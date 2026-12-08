/*
 * XREFs of ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_NewScopeFromScopeDialog@CTryHarderItemCustom@@AEAAJPEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z
 *     ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTryHarderItemCustom::OnInvoke(CTryHarderItemCustom *this, struct IUnknown *a2)
{
  int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  IUnknown *v8; // rcx
  __int64 (__fastcall *v9)(void *, LPITEMIDLIST, _QWORD); // rbx
  unsigned int BrowserFlags; // eax
  __int64 result; // rax
  enum _SIGDN v12; // [rsp+20h] [rbp-E0h]
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  struct IScope *v14; // [rsp+48h] [rbp-B8h] BYREF
  struct IShellItemArray *v15; // [rsp+50h] [rbp-B0h] BYREF
  LPITEMIDLIST pidl; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v19[520]; // [rsp+280h] [rbp+180h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  v4 = 0;
  if ( !(unsigned int)CTryHarderItemCustom::_NewScopeFromScopeDialog(this, &v14, &v15) )
  {
    pv = 0LL;
    v4 = SHDisplayNameFromScopeAndSubQueries(v14, v15, v5, v6, v12, (unsigned __int16 **)&pv);
    if ( v4 >= 0 )
    {
      LoadStringW(g_hinst, 0x8554u, Buffer, 260);
      v4 = StringCchPrintfW(v19, 0x208uLL, Buffer, pv);
      if ( v4 >= 0 )
      {
        v7 = *((_QWORD *)this + 4);
        pidl = 0LL;
        v4 = ReplaceSearchIDListScope(v7, 0LL, 1LL, (__int64)v19, (__int64)v14, (__int64)v15, (__int64)&pidl);
        if ( v4 >= 0 )
        {
          v8 = (IUnknown *)*((_QWORD *)this + 2);
          ppvOut = 0LL;
          v4 = IUnknown_QueryService(
                 v8,
                 (const GUID *const)&SID_STopLevelBrowser,
                 &GUID_000214e2_0000_0000_c000_000000000046,
                 &ppvOut);
          if ( v4 >= 0 )
          {
            v9 = *(__int64 (__fastcall **)(void *, LPITEMIDLIST, _QWORD))(*(_QWORD *)ppvOut + 88LL);
            BrowserFlags = CTryHarderItem::GetBrowserFlags(*(CTryHarderItem **)ppvOut, a2);
            v4 = v9(ppvOut, pidl, BrowserFlags);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
          ILFree(pidl);
        }
      }
      CoTaskMemFree(pv);
    }
    SafeRelease<IUpdatableItemSet>((IUnknown *)&v14);
    SafeRelease<IUpdatableItemSet>((IUnknown *)&v15);
  }
  result = (unsigned int)v4;
  *((_DWORD *)this + 6) = 5 - (v4 != 0);
  return result;
}
