/*
 * XREFs of NdkpiModifySrq @ 0x1401B86A0
 * Callers:
 *     <none>
 * Callees:
 *     PplAllocateFromLookasideList @ 0x140014C90 (PplAllocateFromLookasideList.c)
 *     McTemplateK0pqqp_EtwWriteTransfer @ 0x1401B59CC (McTemplateK0pqqp_EtwWriteTransfer.c)
 *     ndkpiRequestCompletionCore @ 0x1401B8F54 (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiModifySrq(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, __int64 a5)
{
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  unsigned int v12; // eax
  __int64 v13; // r8
  unsigned int v14; // edi
  GUID v15; // [rsp+40h] [rbp-48h] BYREF

  v9 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  v10 = v9;
  if ( !v9 )
    return 3221225626LL;
  *v9 = a4;
  v9[1] = a5;
  if ( dword_14022C424 && (byte_140236827 & 0x20) != 0 )
  {
    *(_QWORD *)v15.Data4 = 0LL;
    *(_QWORD *)&v15.Data1 = a5;
    McTemplateK0pqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_MODIFY_SRQ, &v15, a1, a2, a3, a5);
  }
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 (__fastcall *)(), _QWORD *))(*(_QWORD *)(a1 + 16)
                                                                                               + 16LL))(
          a1,
          a2,
          a3,
          NdkpiRequestCompletion,
          v10);
  v14 = v12;
  if ( v12 != 259 )
  {
    LOBYTE(v13) = 1;
    ndkpiRequestCompletionCore(v10, v12, v13);
  }
  return v14;
}
