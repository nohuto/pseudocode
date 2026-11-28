/*
 * XREFs of ?Notify@CControlPanelPage@@UEAAJPEBG@Z @ 0x180581EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelPage::Notify(CControlPanelPage *this, const unsigned __int16 *a2)
{
  HRESULT Str; // ebx
  IUnknown *v4; // rcx
  IUnknown *v5; // rcx
  void *v7; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v10[80]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszName[48]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR value[264]; // [rsp+100h] [rbp+0h] BYREF

  if ( *((_QWORD *)this - 1) )
  {
    Str = 0;
    if ( !StrCmpCW(a2, L"SearchText") && !(unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
    {
      v4 = (IUnknown *)*((_QWORD *)this - 1);
      ppvOut = 0LL;
      Str = IUnknown_QueryService(v4, &IID_IFrameManager, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut);
      if ( Str >= 0 )
      {
        Str = PSPropertyBag_ReadStr((IPropertyBag *)ppvOut, L"SearchText", value, 260);
        if ( Str >= 0 )
        {
          if ( value[0] )
          {
            Str = SHStringFromGUIDW(&CLSID_ControlPanelCategory, v10, 39LL);
            if ( Str >= 0 )
            {
              Str = StringCchPrintfW(pszName, 0x29uLL, L"::%s", v10);
              if ( Str >= 0 )
              {
                ppidl = 0LL;
                Str = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
                if ( Str >= 0 )
                {
                  v5 = (IUnknown *)*((_QWORD *)this - 1);
                  v7 = 0LL;
                  Str = IUnknown_QueryService(
                          v5,
                          (const GUID *const)&SID_STopLevelBrowser,
                          &GUID_000214e2_0000_0000_c000_000000000046,
                          &v7);
                  if ( Str >= 0 )
                  {
                    Str = (*(__int64 (__fastcall **)(void *, LPITEMIDLIST, __int64))(*(_QWORD *)v7 + 88LL))(
                            v7,
                            ppidl,
                            1572865LL);
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
                  }
                  ILFree(ppidl);
                }
              }
            }
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Str;
}
