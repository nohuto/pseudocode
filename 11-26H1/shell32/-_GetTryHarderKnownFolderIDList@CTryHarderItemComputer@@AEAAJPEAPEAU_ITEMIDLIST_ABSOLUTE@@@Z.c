/*
 * XREFs of ?_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802F26FC
 * Callers:
 *     ?OnInvoke@CTryHarderItemComputer@@UEAAJPEAUIUnknown@@@Z @ 0x1802F03A0 (-OnInvoke@CTryHarderItemComputer@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     GetNameAndScopeFromFolderWithSearchRoot @ 0x1802F30FC (GetNameAndScopeFromFolderWithSearchRoot.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTryHarderItemComputer::_GetTryHarderKnownFolderIDList(
        CTryHarderItemComputer *this,
        struct _ITEMIDLIST_ABSOLUTE **a2)
{
  HRESULT NameAndScopeFromFolderWithSearchRoot; // ebx
  int v5; // r8d
  int v6; // r9d
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *v9; // [rsp+48h] [rbp-38h] BYREF
  IUnknown *v10; // [rsp+50h] [rbp-30h] BYREF
  int v11[2]; // [rsp+58h] [rbp-28h] BYREF
  LPVOID v12; // [rsp+60h] [rbp-20h] BYREF
  void *ppv; // [rsp+68h] [rbp-18h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  NameAndScopeFromFolderWithSearchRoot = SHGetKnownFolderItem(
                                           (const KNOWNFOLDERID *const)((char *)this + 72),
                                           KF_FLAG_DONT_VERIFY,
                                           0LL,
                                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                           &ppv);
  if ( NameAndScopeFromFolderWithSearchRoot >= 0 )
  {
    v12 = 0LL;
    NameAndScopeFromFolderWithSearchRoot = CoCreateInstance(
                                             &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
                                             0LL,
                                             1u,
                                             &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                                             &v12);
    if ( NameAndScopeFromFolderWithSearchRoot >= 0 )
    {
      *(_QWORD *)v11 = 0LL;
      NameAndScopeFromFolderWithSearchRoot = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, int *))(*(_QWORD *)ppv + 24LL))(
                                               ppv,
                                               0LL,
                                               &BHID_SFViewObject,
                                               &GUID_dc0ac42a_141e_4876_9c43_824829440de0,
                                               v11);
      if ( NameAndScopeFromFolderWithSearchRoot >= 0 )
      {
        v9 = 0LL;
        v10 = 0LL;
        pv = 0LL;
        NameAndScopeFromFolderWithSearchRoot = GetNameAndScopeFromFolderWithSearchRoot(
                                                 (int)v12,
                                                 v11[0],
                                                 v5,
                                                 v6,
                                                 (unsigned __int16 **)&pv,
                                                 &v9,
                                                 &v10);
        if ( NameAndScopeFromFolderWithSearchRoot >= 0 )
        {
          NameAndScopeFromFolderWithSearchRoot = ReplaceSearchIDListScope(
                                                   *((_QWORD *)this + 4),
                                                   0LL,
                                                   1LL,
                                                   pv,
                                                   v9,
                                                   v10,
                                                   a2);
          SafeRelease<IUpdatableItemSet>((__int64 *)&v9);
          SafeRelease<IUpdatableItemSet>((__int64 *)&v10);
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)NameAndScopeFromFolderWithSearchRoot;
}
