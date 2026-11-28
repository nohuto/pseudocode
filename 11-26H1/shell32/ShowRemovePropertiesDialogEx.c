/*
 * XREFs of ShowRemovePropertiesDialogEx @ 0x18043444C
 * Callers:
 *     ?Drop@CRemovePropertiesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180431B40 (-Drop@CRemovePropertiesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0CSummaryPage@@QEAA@XZ @ 0x180430F94 (--0CSummaryPage@@QEAA@XZ.c)
 *     ?Release@CSummaryPage@@UEAAKXZ @ 0x1804320B0 (-Release@CSummaryPage@@UEAAKXZ.c)
 *     ?_OpenFirstItem@CSummaryPage@@AEAAJXZ @ 0x1804333A8 (-_OpenFirstItem@CSummaryPage@@AEAAJXZ.c)
 *     SHFusionDialogBoxParam @ 0x18057B1F0 (SHFusionDialogBoxParam.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ShowRemovePropertiesDialogEx(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT Item; // ebx
  CSummaryPage *v6; // rax
  CSummaryPage *v7; // rax
  LPARAM v8; // rdi
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  Item = -2147024882;
  v6 = (CSummaryPage *)operator new(0x70uLL);
  if ( v6 )
  {
    v7 = CSummaryPage::CSummaryPage(v6);
    v8 = (LPARAM)v7;
    if ( v7 )
    {
      ppv = 0LL;
      Item = QISearch(v7, &stru_180623D10, &GUID_000214e8_0000_0000_c000_000000000046, &ppv);
      if ( Item >= 0 )
      {
        Item = (*(__int64 (__fastcall **)(void *, __int64, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a2, a3, 0LL);
        if ( Item >= 0 )
        {
          *(_DWORD *)(v8 + 44) = 2;
          IUnknown_Set((IUnknown **)(v8 + 64), 0LL);
          Item = CSummaryPage::_OpenFirstItem((CSummaryPage *)v8);
          if ( Item >= 0 )
          {
            if ( SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x41B1, 0LL, (DLGPROC)CSummaryPage::s_DialogDlgProc, v8) <= 0 )
              Item = ResultFromKnownLastError();
            else
              Item = 0;
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      CSummaryPage::Release((CSummaryPage *)v8);
    }
  }
  return (unsigned int)Item;
}
