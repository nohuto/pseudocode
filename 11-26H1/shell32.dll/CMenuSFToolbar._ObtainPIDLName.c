/*
 * XREFs of ?_ObtainPIDLName@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@PEAGH@Z
 * Callers:
 *     ?_GetKey@CMenuSFToolbar@@IEAAPEAUHKEY__@@PEFBU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     DisplayNameOfW
 */

void __fastcall CMenuSFToolbar::_ObtainPIDLName(
        CMenuSFToolbar *this,
        const ITEMIDLIST *a2,
        unsigned __int16 *a3,
        signed int a4)
{
  UINT v4; // edx

  if ( (unsigned __int64)a2 >= 0x10000 )
  {
    DisplayNameOfW(*((_QWORD *)this + 27), a2, 0, a3, a4);
    return;
  }
  if ( !a2 )
  {
    v4 = 12389;
LABEL_8:
    LoadStringW(g_hinst, v4, a3, a4);
    return;
  }
  if ( a2 == (const ITEMIDLIST *)1 && (*((_DWORD *)this + 106) & 0x1000) != 0 )
  {
    v4 = 12390;
    goto LABEL_8;
  }
  StringCchCopyW(a3, a4, (unsigned __int16 *)&pszStart);
}
