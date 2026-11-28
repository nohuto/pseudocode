/*
 * XREFs of ?get_State@CUICommandObject@@UEAAJPEAUIShellItemArray@@HPEAH@Z @ 0x18023E840
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetSelectionState@CUICommandObject@@AEAA?AW4SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x18023C504 (-_GetSelectionState@CUICommandObject@@AEAA-AW4SELECTED_STATE@@PEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CUICommandObject::get_State(
        CUICommandObject *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        int *a4)
{
  CUICommandObject *v4; // r15
  int v7; // ebx
  int v9; // [rsp+30h] [rbp-48h] BYREF

  v4 = (CUICommandObject *)((char *)this - 16);
  *a4 = 2;
  v7 = (*(__int64 (__fastcall **)(char *, _QWORD, struct IShellItemArray *, _QWORD, int *))(*((_QWORD *)this - 2) + 88LL))(
         (char *)this - 16,
         *((_QWORD *)this - 1),
         a2,
         a3,
         &v9);
  if ( v7 >= 0 && (unsigned int)CUICommandObject::_GetSelectionState(v4, a2) != 1 )
    *a4 = v9;
  return (unsigned int)v7;
}
