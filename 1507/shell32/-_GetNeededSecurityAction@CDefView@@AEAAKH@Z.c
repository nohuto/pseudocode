/*
 * XREFs of ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z @ 0x180283A34
 * Callers:
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x1802896C4 (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x18027F78C (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     ?_GetFileSystemFolderPath@CDefView@@AEAAHPEAGI@Z @ 0x180282FF8 (-_GetFileSystemFolderPath@CDefView@@AEAAHPEAGI@Z.c)
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x180288700 (-_SelectionHasFolderJunction@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::_GetNeededSecurityAction(CDefView *this, int a2)
{
  unsigned int v4; // esi
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v7; // [rsp+20h] [rbp-248h] BYREF
  unsigned __int16 v8[264]; // [rsp+30h] [rbp-238h] BYREF

  v4 = 0;
  if ( (unsigned int)CDefView::_GetFileSystemFolderPath(this, (char *)v8) )
  {
    v5 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 68);
    if ( !v5 || (**v5)(*((_QWORD *)this + 68), &IID_IIsWebBrowserSB, &v7) < 0 )
      goto LABEL_15;
    if ( !a2
      || (CDefView::_AttributesFromSelection(this, 0x20000000u) & 0x20000000) == 0
      || (unsigned int)CDefView::_SelectionHasFolderJunction(this) )
    {
      v4 = 6148;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    if ( !v4 )
    {
LABEL_15:
      if ( a2 && (unsigned int)CDefView::_SelectionHasFolderJunction(this) )
        return 6150;
    }
  }
  return v4;
}
