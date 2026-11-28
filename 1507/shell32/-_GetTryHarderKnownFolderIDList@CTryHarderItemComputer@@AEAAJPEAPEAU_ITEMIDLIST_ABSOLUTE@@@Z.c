/*
 * XREFs of ?_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18022CFE8
 * Callers:
 *     ?OnInvoke@CTryHarderItemComputer@@UEAAJPEAUIUnknown@@@Z @ 0x18022B4F0 (-OnInvoke@CTryHarderItemComputer@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ReplaceSearchIDListScope @ 0x18020D5FC (ReplaceSearchIDListScope.c)
 *     GetNameAndScopeFromFolderWithSearchRoot @ 0x18022D970 (GetNameAndScopeFromFolderWithSearchRoot.c)
 */

__int64 __fastcall CTryHarderItemComputer::_GetTryHarderKnownFolderIDList(
        CTryHarderItemComputer *this,
        struct _ITEMIDLIST_ABSOLUTE **a2)
{
  int Instance; // esi
  int v5; // r8d
  int v6; // r9d
  __int64 v7; // r8
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  int v10[2]; // [rsp+48h] [rbp-38h] BYREF
  IUnknown *v11; // [rsp+50h] [rbp-30h] BYREF
  BOOL SecuritySet[2]; // [rsp+58h] [rbp-28h] BYREF
  BOOL v13[2]; // [rsp+60h] [rbp-20h] BYREF
  void *ppv; // [rsp+68h] [rbp-18h] BYREF

  *a2 = 0LL;
  Instance = SHGetKnownFolderItem(
               (const KNOWNFOLDERID *const)((char *)this + 72),
               KF_FLAG_DONT_VERIFY,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &ppv);
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(
                 &CLSID_ScopeFactory,
                 0LL,
                 1u,
                 &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                 (LPVOID *)SecuritySet);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, int *))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   0LL,
                   &BHID_SFViewObject,
                   &GUID_dc0ac42a_141e_4876_9c43_824829440de0,
                   v10);
      if ( Instance >= 0 )
      {
        Instance = GetNameAndScopeFromFolderWithSearchRoot(
                     SecuritySet[0],
                     v10[0],
                     v5,
                     v6,
                     (__int64)&pv,
                     (IUnknown **)v13,
                     &v11);
        if ( Instance >= 0 )
        {
          Instance = ReplaceSearchIDListScope(
                       *((struct _ITEMIDLIST_RELATIVE **)this + 4),
                       0,
                       v7,
                       (const WCHAR *)pv,
                       *(_QWORD **)v13,
                       (__int64 *)v11,
                       a2);
          SafeRelease<IUpdatableItemSet>((__int64 *)v13);
          SafeRelease<IShellItemArray>((__int64 *)&v11);
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 16LL))(*(_QWORD *)v10);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)Instance;
}
