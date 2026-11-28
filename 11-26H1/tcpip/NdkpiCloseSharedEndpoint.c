/*
 * XREFs of NdkpiCloseSharedEndpoint @ 0x1401B65F0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1401545EC (McTemplateK0pqp_EtwWriteTransfer.c)
 *     ndkpiCloseCompletionCore @ 0x1401B8CF0 (ndkpiCloseCompletionCore.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiCloseSharedEndpoint(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdx
  unsigned int v6; // edi
  int v8; // [rsp+20h] [rbp-38h]
  GUID v9; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(v3 + 8) = a2;
  *(_QWORD *)(v3 + 16) = a3;
  if ( dword_14022C424 && (byte_140236827 & 0x20) != 0 )
  {
    *(_QWORD *)&v9.Data1 = a3;
    *(_QWORD *)v9.Data4 = 0LL;
    v8 = 7;
    McTemplateK0pqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CLOSE_OBJ, &v9, a1, v8, a3);
  }
  v6 = (**(__int64 (__fastcall ***)(__int64, __int64 (__fastcall *)(__int64), __int64))(a1 + 16))(
         a1,
         NdkpiCloseCompletion,
         v3);
  if ( v6 != 259 )
  {
    LOBYTE(v5) = 1;
    ndkpiCloseCompletionCore(v3, v5);
  }
  return v6;
}
