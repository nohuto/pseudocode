/*
 * XREFs of NdkpiCreateMr @ 0x1401314A0
 * Callers:
 *     <none>
 * Callees:
 *     PplAllocateFromLookasideList @ 0x140014C90 (PplAllocateFromLookasideList.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1401545EC (McTemplateK0pqp_EtwWriteTransfer.c)
 *     ndkpiCreateCompletionCore @ 0x1401B8D98 (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiCreateMr(__int64 a1, char a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rbx
  unsigned int v13; // eax
  __int64 v14; // r9
  unsigned int v15; // edi
  __int64 v16; // [rsp+30h] [rbp-48h] BYREF

  v9 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  v11 = v9;
  if ( !v9 )
    return 3221225626LL;
  *(_DWORD *)v9 = 4;
  v9[1] = a3;
  v9[2] = a4;
  if ( dword_14022C424 && (byte_140236827 & 0x20) != 0 )
    McTemplateK0pqp_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_CREATE_MR,
      (unsigned int)&v16,
      a1,
      a2,
      a4,
      a4,
      0LL);
  LOBYTE(v10) = a2;
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 (__fastcall *)(), _QWORD *, _QWORD *))(*(_QWORD *)(a1 + 16)
                                                                                                  + 16LL))(
          a1,
          v10,
          NdkpiCreateCompletion,
          v11,
          a5);
  v15 = v13;
  if ( v13 != 259 )
  {
    LOBYTE(v14) = 1;
    ndkpiCreateCompletionCore(v11, v13, *a5, v14);
  }
  return v15;
}
