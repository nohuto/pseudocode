/*
 * XREFs of ?QueryContextMenu@CSFToolbar@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18053D7B0
 * Callers:
 *     <none>
 * Callees:
 *     Shell_MergeMenus @ 0x1800ACD80 (Shell_MergeMenus.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSFToolbar::QueryContextMenu(CSFToolbar *this, HMENU a2, UINT a3, UINT a4, UINT uIDAdjustMax)
{
  HMENU v9; // rax
  HMENU v10; // rbx
  UINT v11; // ebp
  _QWORD *v12; // rdi
  __int64 v13; // r14
  __int64 MenuItemCount; // rbx
  int v15; // eax

  v9 = (HMENU)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 19) + 256LL))((char *)this - 152);
  v10 = v9;
  v11 = a4;
  if ( v9 )
  {
    v11 = Shell_MergeMenus(a2, v9, a3, a4, uIDAdjustMax, 0);
    DestroyMenu(v10);
  }
  v12 = (_QWORD *)((char *)this + 144);
  if ( *((_QWORD *)this + 18) )
    goto LABEL_8;
  if ( (*((_DWORD *)this + 52) & 0x100) != 0 )
  {
    v13 = *((_QWORD *)this + 7);
    if ( v13 )
      (*(void (__fastcall **)(_QWORD, _QWORD, GUID *, char *))(*(_QWORD *)v13 + 64LL))(
        *((_QWORD *)this + 7),
        *((_QWORD *)this + 10),
        &GUID_000214e4_0000_0000_c000_000000000046,
        (char *)this + 144);
  }
  if ( *v12 )
  {
LABEL_8:
    *((_DWORD *)this + 45) = v11 - a4;
    MenuItemCount = (unsigned int)GetMenuItemCount(a2);
    v15 = (*(__int64 (__fastcall **)(_QWORD, HMENU, __int64, _QWORD, UINT, int))(*(_QWORD *)*v12 + 24LL))(
            *v12,
            a2,
            MenuItemCount,
            v11,
            uIDAdjustMax,
            0x20000);
    if ( v15 >= 0 )
      LOWORD(v11) = v15 + v11;
  }
  return (unsigned __int16)(v11 - a4);
}
