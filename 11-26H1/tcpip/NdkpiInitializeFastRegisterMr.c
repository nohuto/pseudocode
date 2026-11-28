/*
 * XREFs of NdkpiInitializeFastRegisterMr @ 0x1401B8480
 * Callers:
 *     <none>
 * Callees:
 *     PplAllocateFromLookasideList @ 0x140014C90 (PplAllocateFromLookasideList.c)
 *     McTemplateK0pqqp_EtwWriteTransfer @ 0x1401B59CC (McTemplateK0pqqp_EtwWriteTransfer.c)
 *     ndkpiRequestCompletionCore @ 0x1401B8F54 (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiInitializeFastRegisterMr(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 a3,
        __int64 a4,
        __int64 a5)
{
  int v7; // r14d
  _QWORD *v9; // rax
  __int64 v10; // r8
  _QWORD *v11; // rbx
  unsigned int v13; // eax
  __int64 v14; // r8
  unsigned int v15; // edi
  GUID v16; // [rsp+40h] [rbp-48h] BYREF

  v7 = a3;
  v9 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  v11 = v9;
  if ( !v9 )
    return 3221225626LL;
  *v9 = a4;
  v9[1] = a5;
  if ( dword_14022C424 && (byte_140236827 & 0x20) != 0 )
  {
    *(_QWORD *)v16.Data4 = 0LL;
    *(_QWORD *)&v16.Data1 = a5;
    McTemplateK0pqqp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_INITIALIZE_FAST_REGISTER_MR,
      &v16,
      a1,
      a2,
      v7,
      a5);
  }
  LOBYTE(v10) = v7;
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 (__fastcall *)(), _QWORD *))(*(_QWORD *)(a1 + 16)
                                                                                                + 32LL))(
          a1,
          a2,
          v10,
          NdkpiRequestCompletion,
          v11);
  v15 = v13;
  if ( v13 != 259 )
  {
    LOBYTE(v14) = 1;
    ndkpiRequestCompletionCore(v11, v13, v14);
  }
  return v15;
}
