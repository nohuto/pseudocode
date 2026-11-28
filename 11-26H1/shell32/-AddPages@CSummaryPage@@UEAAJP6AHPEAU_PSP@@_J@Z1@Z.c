/*
 * XREFs of ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x180431270
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     CreatePropertySheetPageW @ 0x1801E4ACC (CreatePropertySheetPageW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?CreateInstance@CLicensePage@@SAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z @ 0x180431918 (-CreateInstance@CLicensePage@@SAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OpenFirstItem@CSummaryPage@@AEAAJXZ @ 0x1804333A8 (-_OpenFirstItem@CSummaryPage@@AEAAJXZ.c)
 *     DestroyPropertySheetPage @ 0x18057B3F8 (DestroyPropertySheetPage.c)
 *     InitCommonControlsEx @ 0x18057B5E4 (InitCommonControlsEx.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSummaryPage::AddPages(
        CSummaryPage *this,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  __int64 v6; // rcx
  int Item; // edi
  __int64 v8; // r8
  HPROPSHEETPAGE v9; // rax
  const struct _GUID *v10; // rdx
  struct _PSP *v11; // rsi
  struct IShellItemArray *v12; // rcx
  void *v14; // [rsp+30h] [rbp-69h] BYREF
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+40h] [rbp-59h] BYREF
  INITCOMMONCONTROLSEX picce; // [rsp+B0h] [rbp+17h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &DetailsPropertyPage_AddPages_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&picce);
  *((_DWORD *)this + 9) = 1;
  Item = CSummaryPage::_OpenFirstItem((CSummaryPage *)((char *)this - 8));
  if ( Item >= 0 )
  {
    picce.dwSize = 8;
    picce.dwICC = 49152;
    InitCommonControlsEx(&picce);
    memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
    constPropSheetPagePointer.hInstance = g_hinst;
    constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CSummaryPage::s_PropSheetDlgProc;
    constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)CSummaryPage::s_PageCallback;
    constPropSheetPagePointer.dwSize = 104;
    constPropSheetPagePointer.dwFlags = 128;
    constPropSheetPagePointer.pszTemplate = (LPCWSTR)16816;
    constPropSheetPagePointer.lParam = (LPARAM)this - 8;
    v9 = CreatePropertySheetPageW(&constPropSheetPagePointer);
    v11 = v9;
    if ( v9 )
    {
      if ( a2(v9, a3) )
        Item = 0;
      else
        DestroyPropertySheetPage(v11);
    }
    if ( *((_DWORD *)this + 23) )
    {
      if ( *((_DWORD *)this + 16) == 1 )
      {
        v12 = (struct IShellItemArray *)*((_QWORD *)this + 7);
        v14 = 0LL;
        if ( CLicensePage::CreateInstance(v12, v10, &v14) >= 0 )
        {
          (*(void (__fastcall **)(void *, unsigned int (__fastcall *)(HPROPSHEETPAGE, __int64), __int64))(*(_QWORD *)v14 + 24LL))(
            v14,
            a2,
            a3);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      &DetailsPropertyPage_AddPages_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&picce);
  return (unsigned int)Item;
}
