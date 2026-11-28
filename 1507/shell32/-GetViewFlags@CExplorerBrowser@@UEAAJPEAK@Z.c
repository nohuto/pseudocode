/*
 * XREFs of ?GetViewFlags@CExplorerBrowser@@UEAAJPEAK@Z @ 0x1800F5F80
 * Callers:
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x180084BBC (-_GetCommonDialogViewFlags@CDefView@@AEAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::GetViewFlags(IUnknown **this, unsigned int *a2)
{
  HRESULT v4; // esi
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0;
  v4 = IUnknown_QueryService(this[10], &IID_ICommDlgBrowser, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( v4 )
  {
    if ( (*((_DWORD *)this + 139) & 0x40000) == 0 )
      *a2 |= 8u;
    return 0;
  }
  return (unsigned int)v4;
}
