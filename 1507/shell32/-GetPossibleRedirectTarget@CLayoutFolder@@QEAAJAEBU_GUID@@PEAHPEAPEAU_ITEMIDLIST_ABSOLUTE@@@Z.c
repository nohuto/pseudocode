/*
 * XREFs of ?GetPossibleRedirectTarget@CLayoutFolder@@QEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D0E40
 * Callers:
 *     ?GetPossibleRedirectTarget@CLayoutDefinition@@UEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D0E30 (-GetPossibleRedirectTarget@CLayoutDefinition@@UEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800B7874 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x1802D2884 (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 *     ?_ShouldRedirect@CLayoutFolder@@AEAAJAEBU_GUID@@PEAH@Z @ 0x1802D3658 (-_ShouldRedirect@CLayoutFolder@@AEAAJAEBU_GUID@@PEAH@Z.c)
 */

__int64 __fastcall CLayoutFolder::GetPossibleRedirectTarget(
        LPCITEMIDLIST *this,
        const struct _GUID *a2,
        int *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  int ShouldRedirect; // esi
  LPVOID pv; // [rsp+40h] [rbp-58h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-50h] BYREF

  *a4 = 0LL;
  ShouldRedirect = CLayoutFolder::_EnsureOwnProperties((CLayoutFolder *)this);
  if ( ShouldRedirect >= 0 )
  {
    ShouldRedirect = CLayoutFolder::_ShouldRedirect((CLayoutFolder *)this, a2, a3);
    if ( ShouldRedirect >= 0 )
    {
      if ( *a3 )
      {
        if ( *((_WORD *)this + 365) )
        {
          ShouldRedirect = SHBindToObject(
                             0LL,
                             this[357],
                             0LL,
                             &GUID_000214e6_0000_0000_c000_000000000046,
                             (void **)SecuritySet);
          if ( ShouldRedirect >= 0 )
          {
            ShouldRedirect = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, _QWORD, LPVOID *, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
                               *(_QWORD *)SecuritySet,
                               0LL,
                               0LL,
                               (char *)this + 730,
                               0LL,
                               &pv,
                               0LL);
            if ( ShouldRedirect >= 0 )
            {
              ShouldRedirect = SHILCombine(this[357], (const ITEMIDLIST *)pv, a4);
              CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
          }
        }
        else
        {
          return (unsigned int)SHILClone((const struct _ITEMIDLIST_RELATIVE *)this[357], a4);
        }
      }
    }
  }
  return (unsigned int)ShouldRedirect;
}
