/*
 * XREFs of ?get_State@CUICommandObject@@UEAAJPEAUIShellItemArray@@HPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSelectionState@CUICommandObject@@AEAA?AW4SELECTED_STATE@@PEAUIShellItemArray@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CUICommandObject::get_State(
        CUICommandObject *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        int *a4)
{
  CUICommandObject *v4; // rsi
  __int64 v5; // rax
  int v8; // ebx
  int v10; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 2;
  v4 = (CUICommandObject *)((char *)this - 16);
  v5 = *((_QWORD *)this - 2);
  v10 = 0;
  v8 = (*(__int64 (__fastcall **)(char *, _QWORD, struct IShellItemArray *, _QWORD, int *))(v5 + 88))(
         (char *)this - 16,
         *((_QWORD *)this - 1),
         a2,
         a3,
         &v10);
  if ( v8 >= 0 && (unsigned int)CUICommandObject::_GetSelectionState(v4, a2) != 1 )
  {
    *a4 = v10;
  }
  return (unsigned int)v8;
}
