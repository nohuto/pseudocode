/*
 * XREFs of NdkpiCloseCq
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pqp_EtwWriteTransfer
 *     ndkpiCloseCompletionCore
 */

__int64 __fastcall NdkpiCloseCq(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  unsigned int v7; // edi
  int v9; // [rsp+20h] [rbp-48h]
  GUID v10; // [rsp+30h] [rbp-38h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  if ( dword_14022C424 && (unk_140236827 & 0x20) != 0 )
  {
    *(_QWORD *)&v10.Data1 = a3;
    *(_QWORD *)v10.Data4 = 0LL;
    v9 = 3;
    McTemplateK0pqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CLOSE_OBJ, &v10, a1, v9, a3);
  }
  *(_QWORD *)(v4 + 8) = a2;
  *(_QWORD *)(v4 + 16) = a3;
  v7 = (**(__int64 (__fastcall ***)(__int64, void (__fastcall *)(__int64), __int64))(a1 + 16))(
         a1,
         NdkpiCloseCompletion,
         v4);
  if ( v7 != 259 )
  {
    ndkpiCloseCompletionCore(v4, 1);
  }
  return v7;
}
