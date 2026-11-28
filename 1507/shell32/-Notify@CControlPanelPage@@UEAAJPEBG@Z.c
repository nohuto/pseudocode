/*
 * XREFs of ?Notify@CControlPanelPage@@UEAAJPEBG@Z @ 0x18057AF80
 * Callers:
 *     <none>
 * Callees:
 *     SHParseDisplayName @ 0x180049230 (SHParseDisplayName.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelPage::Notify(IUnknown **this, const unsigned __int16 *a2)
{
  int Str; // esi
  void *ppvOut; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  void *v7; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v8[80]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszName[48]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR value[264]; // [rsp+100h] [rbp+0h] BYREF

  if ( *(this - 1) )
  {
    Str = 0;
    if ( !StrCmpCW(a2, L"SearchText") && !(unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
    {
      Str = IUnknown_QueryService(*(this - 1), &IID_IFrameManager, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut);
      if ( Str >= 0 )
      {
        Str = PSPropertyBag_ReadStr((IPropertyBag *)ppvOut, L"SearchText", value, 260);
        if ( Str >= 0 )
        {
          if ( value[0] )
          {
            Str = SHStringFromGUIDW(&CLSID_ControlPanelCategory, v8, 39LL);
            if ( Str >= 0 )
            {
              Str = StringCchPrintfW(pszName, 41LL, L"::%s", v8);
              if ( Str >= 0 )
              {
                Str = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
                if ( Str >= 0 )
                {
                  Str = IUnknown_QueryService(
                          *(this - 1),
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
                  CoTaskMemFree(ppidl);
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
