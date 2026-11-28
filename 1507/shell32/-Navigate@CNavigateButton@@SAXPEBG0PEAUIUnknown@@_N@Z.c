/*
 * XREFs of ?Navigate@CNavigateButton@@SAXPEBG0PEAUIUnknown@@_N@Z @ 0x1805791F4
 * Callers:
 *     ?_Navigate@CNavigateButton@@AEAAXXZ @ 0x1805796E4 (-_Navigate@CNavigateButton@@AEAAXXZ.c)
 * Callees:
 *     SHParseDisplayName @ 0x180049230 (SHParseDisplayName.c)
 *     ILCombine @ 0x1800C3710 (ILCombine.c)
 *     ILClone @ 0x1800C9220 (ILClone.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetCplRoot@CNavigateButton@@CAJPEAUIShellBrowser@@PEAPEFAU_ITEMIDLIST@@@Z @ 0x1805790AC (-GetCplRoot@CNavigateButton@@CAJPEAUIShellBrowser@@PEAPEFAU_ITEMIDLIST@@@Z.c)
 *     ?TranslateCplCanonicalName@@YAJPEBGPEAGI@Z @ 0x1805794D0 (-TranslateCplCanonicalName@@YAJPEBGPEAGI@Z.c)
 */

void __fastcall CNavigateButton::Navigate(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct IUnknown *a3,
        char a4)
{
  unsigned int v7; // r8d
  LPITEMIDLIST v8; // r14
  unsigned int v9; // r15d
  char v10; // al
  char v11; // di
  HRESULT CplRoot; // eax
  HRESULT v13; // esi
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pszName[264]; // [rsp+60h] [rbp-A0h] BYREF

  v8 = 0LL;
  if ( IUnknown_QueryService(
         a3,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut) < 0 )
    return;
  ppidl = 0LL;
  v9 = 1;
  if ( !a1 || (v10 = 1, !*a1) )
    v10 = 0;
  if ( !a2 || (v11 = 1, !*a2) )
    v11 = 0;
  if ( !v10 )
  {
    CplRoot = CNavigateButton::GetCplRoot((struct IShellBrowser *)ppvOut, &ppidl);
LABEL_12:
    v13 = CplRoot;
    goto LABEL_13;
  }
  v13 = TranslateCplCanonicalName(a1, pszName, v7);
  if ( v13 >= 0 )
  {
    CplRoot = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
    goto LABEL_12;
  }
LABEL_13:
  if ( v13 >= 0 )
  {
    if ( v11 )
    {
      v13 = SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
      if ( v13 >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, const unsigned __int16 *, _QWORD, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)ppv + 24LL))(
                ppv,
                0LL,
                0LL,
                a2,
                0LL,
                &pidl2,
                0LL);
        if ( v13 >= 0 )
        {
          v8 = ILCombine(ppidl, pidl2);
          v13 = v8 == 0LL ? 0x8007000E : 0;
          CoTaskMemFree((LPVOID)pidl2);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else if ( ppidl )
    {
      v8 = ILClone(ppidl);
      v13 = v8 == 0LL ? 0x8007000E : 0;
    }
    else
    {
      v13 = -2147024809;
    }
  }
  CoTaskMemFree(ppidl);
  if ( v13 >= 0 )
  {
    if ( a4 )
      v9 = 1073741825;
    (*(void (__fastcall **)(void *, LPITEMIDLIST, _QWORD))(*(_QWORD *)ppvOut + 88LL))(ppvOut, v8, v9);
    CoTaskMemFree(v8);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
}
