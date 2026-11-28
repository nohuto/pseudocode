/*
 * XREFs of NdkpiCloseCq @ 0x1C0186890
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     Template_pqp @ 0x1C011BB30 (Template_pqp.c)
 *     ndkpiCloseCompletionCore @ 0x1C018AE10 (ndkpiCloseCompletionCore.c)
 */

__int64 __fastcall NdkpiCloseCq(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v4; // rdi
  __int64 v7; // rdx
  unsigned int v8; // ebx
  unsigned __int128 v10; // [rsp+30h] [rbp-38h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x400000) != 0 )
  {
    v10 = a3;
    Template_pqp(a1, &NDKPI_CLOSE_OBJ, (const GUID *)&v10, a1, 3, a3);
  }
  *(_QWORD *)(v4 + 8) = a2;
  *(_QWORD *)(v4 + 16) = a3;
  v8 = (**(__int64 (__fastcall ***)(__int64, __int64 (__fastcall *)(__int64), __int64))(a1 + 16))(
         a1,
         NdkpiCloseCompletion,
         v4);
  if ( v8 != 259 )
  {
    LOBYTE(v7) = 1;
    ndkpiCloseCompletionCore(v4, v7);
  }
  return v8;
}
