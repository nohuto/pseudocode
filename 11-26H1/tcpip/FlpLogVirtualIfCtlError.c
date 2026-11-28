/*
 * XREFs of FlpLogVirtualIfCtlError @ 0x1401AEBEC
 * Callers:
 *     FlGetAllVirtualInterfaceParameters @ 0x1401AC640 (FlGetAllVirtualInterfaceParameters.c)
 *     FlSetAllVirtualInterfaceParameters @ 0x1401AE720 (FlSetAllVirtualInterfaceParameters.c)
 * Callees:
 *     McTemplateK0qqxjqqqq_EtwWriteTransfer @ 0x1401AEFA8 (McTemplateK0qqxjqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall FlpLogVirtualIfCtlError(int a1, char a2, __int64 a3, char a4, char a5, char a6)
{
  __int64 result; // rax
  int v8; // r9d
  int v9; // r10d
  __int128 v10; // [rsp+60h] [rbp-28h] BYREF

  if ( a3 )
  {
    result = *(_QWORD *)a3;
    v8 = *(_DWORD *)(a3 + 24);
    v9 = *(_DWORD *)(a3 + 28);
    v10 = *(_OWORD *)(a3 + 8);
  }
  else
  {
    result = 0LL;
    v10 = 0LL;
    LOBYTE(v8) = -1;
    LOBYTE(v9) = 0;
  }
  if ( a6 )
  {
    if ( byte_14023682E < 0 )
      return McTemplateK0qqxjqqqq_EtwWriteTransfer(
               (unsigned int)&v10,
               (unsigned int)&FL_VIRTUAL_INTERFACE_SET_ERROR,
               a3,
               a1,
               a2,
               result,
               (__int64)&v10,
               v8,
               v9,
               a4,
               a5);
  }
  else if ( byte_14023682E < 0 )
  {
    return McTemplateK0qqxjqqqq_EtwWriteTransfer(
             (unsigned int)&v10,
             (unsigned int)&FL_VIRTUAL_INTERFACE_GET_ERROR,
             a3,
             a1,
             a2,
             result,
             (__int64)&v10,
             v8,
             v9,
             a4,
             a5);
  }
  return result;
}
