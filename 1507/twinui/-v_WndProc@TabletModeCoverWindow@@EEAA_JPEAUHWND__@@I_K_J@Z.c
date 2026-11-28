/*
 * XREFs of ?v_WndProc@TabletModeCoverWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004AFF0
 * Callers:
 *     ?s_WndProcBase@?$CWRLImpWndProc@VTabletModeCoverWindow@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x18004AE40 (-s_WndProcBase@-$CWRLImpWndProc@VTabletModeCoverWindow@@@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitializeInstance@TabletModeCoverWindow@@AEAAJXZ @ 0x1800EE5BC (-InitializeInstance@TabletModeCoverWindow@@AEAAJXZ.c)
 *     ?OnPointerUp@TabletModeCoverWindow@@AEAAXXZ @ 0x1804D190C (-OnPointerUp@TabletModeCoverWindow@@AEAAXXZ.c)
 *     ?ScaleFactorChanged@TabletModeCoverWindow@@AEAAXXZ @ 0x1804D19E4 (-ScaleFactorChanged@TabletModeCoverWindow@@AEAAXXZ.c)
 *     ?CoverWindowAcc_CreateInstance@@YAJPEAUHWND__@@PEBGPEAUIRawElementProviderFragment@@AEBU_GUID@@PEAPEAX@Z @ 0x1804DECD8 (-CoverWindowAcc_CreateInstance@@YAJPEAUHWND__@@PEBGPEAUIRawElementProviderFragment@@AEBU_GUID@@P.c)
 */

LRESULT __fastcall TabletModeCoverWindow::v_WndProc(HWND *this, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rdi
  IRawElementProviderSimple **v12; // rsi
  const struct _GUID *v13; // r9
  int Instance; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = 0LL;
  if ( a3 != 16 )
  {
    if ( a3 == 33 )
      return 3LL;
    if ( a3 == 61 )
    {
      if ( lParam == -25 )
      {
        v12 = (IRawElementProviderSimple **)(this + 11);
        if ( this[11] )
          return UiaReturnRawElementProvider(this[1], a4, -25LL, *v12);
        Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(this + 11);
        Instance = CoverWindowAcc_CreateInstance(this[1], L"TabletModeCoverWindow", 0LL, v13, (void **)v12);
        if ( Instance < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xCE,
            (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
            (const char *)(unsigned int)Instance);
        if ( *v12 )
          return UiaReturnRawElementProvider(this[1], a4, -25LL, *v12);
      }
      return DefWindowProcW(a2, a3, a4, lParam);
    }
    if ( a3 != 513 )
    {
      if ( a3 == 514 )
        goto LABEL_16;
      if ( a3 != 582 )
      {
        if ( a3 != 583 )
        {
          if ( a3 == 1025 )
          {
            TabletModeCoverWindow::InitializeInstance((TabletModeCoverWindow *)(this - 10));
            return v5;
          }
          if ( a3 == 32769 && (a4 & 1) != 0 )
            TabletModeCoverWindow::ScaleFactorChanged((TabletModeCoverWindow *)(this - 10));
          return DefWindowProcW(a2, a3, a4, lParam);
        }
LABEL_16:
        TabletModeCoverWindow::OnPointerUp((TabletModeCoverWindow *)(this - 10));
        return v5;
      }
    }
    *((_BYTE *)this + 124) = 1;
  }
  return v5;
}
