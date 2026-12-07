/*
 * XREFs of NdkpiInitializeFastRegisterMr
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pqqp_EtwWriteTransfer
 *     ndkpiRequestCompletionCore
 *     PplAllocateFromLookasideList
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
  unsigned int v14; // edi
  GUID v15; // [rsp+40h] [rbp-48h] BYREF

  v7 = a3;
  v9 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  v11 = v9;
  if ( !v9 )
  {
    return 3221225626LL;
  }
  *v9 = a4;
  v9[1] = a5;
  if ( dword_14022C424 && (unk_140236827 & 0x20) != 0 )
  {
    *(_QWORD *)v15.Data4 = 0LL;
    *(_QWORD *)&v15.Data1 = a5;
    McTemplateK0pqqp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_INITIALIZE_FAST_REGISTER_MR,
      &v15,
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
  v14 = v13;
  if ( v13 != 259 )
  {
    ndkpiRequestCompletionCore(v11, v13, 1);
  }
  return v14;
}
