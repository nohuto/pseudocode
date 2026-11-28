/*
 * XREFs of ?get_Tooltip@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18030B720
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetString@CUICommandObject@@AEAAJPEBGKPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x180308740 (-_GetString@CUICommandObject@@AEAAJPEBGKPEAPEAGKHW4SHSTOCKICONID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUICommandObject::get_Tooltip(
        CUICommandObject *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  char *v3; // rdi
  __int64 v4; // rax
  __int64 result; // rax
  unsigned int v7; // ebx
  const unsigned __int16 *v8; // rax
  CUICommandObject *v9; // rcx
  unsigned int v10; // [rsp+40h] [rbp-28h] BYREF

  v3 = (char *)this - 16;
  *a3 = 0LL;
  v4 = *((_QWORD *)this - 2);
  v10 = 0;
  result = (*(__int64 (__fastcall **)(char *, struct IShellItemArray *, unsigned int *))(v4 + 72))(
             (char *)this - 16,
             a2,
             &v10);
  if ( (int)result >= 0 )
  {
    v7 = v10;
    v8 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(char *, __int64))(*(_QWORD *)v3 + 48LL))(v3, 2LL);
    return CUICommandObject::_GetString(v9, v8, v7, a3, 0x400u, 0, SIID_DOCNOASSOC);
  }
  return result;
}
