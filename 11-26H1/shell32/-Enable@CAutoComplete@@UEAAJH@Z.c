/*
 * XREFs of ?Enable@CAutoComplete@@UEAAJH@Z @ 0x180467030
 * Callers:
 *     <none>
 * Callees:
 *     ?StopSearch@CACJobManager@@QEAAXXZ @ 0x1801E4E38 (-StopSearch@CACJobManager@@QEAAXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x18022DD5C (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 */

_BOOL8 __fastcall CAutoComplete::Enable(CAutoComplete *this, int a2)
{
  int v2; // eax
  CACJobManager *v4; // rcx
  BOOL v5; // edi

  v2 = *((_DWORD *)this + 280);
  v4 = (CACJobManager *)*((_QWORD *)this + 9);
  v5 = (v2 & 4) != 0;
  if ( a2 )
  {
    *((_DWORD *)this + 280) = v2 & 0xFFFFFFFB;
    if ( v4 )
      *((_DWORD *)v4 + 6) = 0;
  }
  else
  {
    *((_DWORD *)this + 280) = v2 | 4;
    if ( v4 )
    {
      *((_DWORD *)v4 + 6) = 1;
      CACJobManager::StopSearch(v4);
      CAutoComplete::_HideDropDown(this);
    }
  }
  return v5;
}
