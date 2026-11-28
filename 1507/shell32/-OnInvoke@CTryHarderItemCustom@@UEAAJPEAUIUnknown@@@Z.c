/*
 * XREFs of ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z @ 0x18022B5C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ReplaceSearchIDListScope @ 0x18020D5FC (ReplaceSearchIDListScope.c)
 *     ?_NewScopeFromScopeDialog@CTryHarderItemCustom@@AEAAJPEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x18022D214 (-_NewScopeFromScopeDialog@CTryHarderItemCustom@@AEAAJPEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z.c)
 *     SHDisplayNameFromScopeAndSubQueries @ 0x1804F75F8 (SHDisplayNameFromScopeAndSubQueries.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x1804FDE08 (-GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CTryHarderItemCustom::OnInvoke(CTryHarderItemCustom *this, struct IUnknown *a2)
{
  int v4; // esi
  int v5; // r8d
  int v6; // r9d
  __int64 v7; // r8
  CTryHarderItem *v8; // rcx
  __int64 v9; // rbx
  unsigned int BrowserFlags; // eax
  int v11; // eax
  int SecuritySet; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  struct IShellItemArray *v16; // [rsp+50h] [rbp-B0h] BYREF
  BOOL v17[2]; // [rsp+58h] [rbp-A8h] BYREF
  LPWSTR ppwsz; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v20[520]; // [rsp+280h] [rbp+180h] BYREF

  v4 = 0;
  if ( (unsigned int)CTryHarderItemCustom::_NewScopeFromScopeDialog(this, (struct IScope **)v17, &v16) )
    goto LABEL_10;
  v4 = SHDisplayNameFromScopeAndSubQueries(v17[0], (int)v16, v5, v6, SecuritySet, &ppwsz);
  if ( v4 >= 0 )
  {
    LoadStringW(g_hinst, 0x8554u, Buffer, 260);
    v4 = StringCchPrintfW(v20, 520LL, Buffer, ppwsz);
    if ( v4 >= 0 )
    {
      v4 = ReplaceSearchIDListScope(
             *((struct _ITEMIDLIST_RELATIVE **)this + 4),
             0,
             v7,
             v20,
             *(_QWORD **)v17,
             (__int64 *)v16,
             &pv);
      if ( v4 >= 0 )
      {
        v4 = IUnknown_QueryService(
               *((IUnknown **)this + 2),
               (const GUID *const)&SID_STopLevelBrowser,
               &GUID_000214e2_0000_0000_c000_000000000046,
               &ppvOut);
        if ( v4 >= 0 )
        {
          v9 = *(_QWORD *)ppvOut;
          BrowserFlags = CTryHarderItem::GetBrowserFlags(v8, a2);
          v4 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(v9 + 88))(ppvOut, pv, BrowserFlags);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
        CoTaskMemFree(pv);
      }
    }
    CoTaskMemFree(ppwsz);
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)v17);
  SafeRelease<IShellItemArray>((__int64 *)&v16);
  v11 = 4;
  if ( !v4 )
LABEL_10:
    v11 = 5;
  *((_DWORD *)this + 6) = v11;
  return (unsigned int)v4;
}
