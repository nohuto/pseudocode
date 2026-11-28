/*
 * XREFs of ?_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXHPEBUtagRECT@@@Z @ 0x180374B58
 * Callers:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x180372740 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18006BCC0 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIShutdownFlyoutUIEntryPoint@@@?$ComPtr@UIShutdownFlyout@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShutdownFlyoutUIEntryPoint@@@WRL@Microsoft@@@Details@12@@Z @ 0x18029D960 (--$As@UIShutdownFlyoutUIEntryPoint@@@-$ComPtr@UIShutdownFlyout@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     AdjustShutdownChoiceBasedOnModifierKeys @ 0x1803721E4 (AdjustShutdownChoiceBasedOnModifierKeys.c)
 *     ?Instance@TwinUISwitcherLogging@@KAPEAV1@XZ @ 0x18037224C (-Instance@TwinUISwitcherLogging@@KAPEAV1@XZ.c)
 *     ?StartActivity@LauncherTipContextMenuExecuteShutdownCommand@CLauncherTelemetry@@QEAAXXZ @ 0x180372B84 (-StartActivity@LauncherTipContextMenuExecuteShutdownCommand@CLauncherTelemetry@@QEAAXXZ.c)
 */

void __fastcall CLauncherTipContextMenu::_ExecuteShutdownCommand(
        CLauncherTipContextMenu *this,
        int a2,
        const struct tagRECT *a3)
{
  __int64 v4; // rbx
  struct CLauncherTelemetry *v6; // rax
  unsigned int *v7; // rdi
  const struct _TlgProvider_t *v8; // rcx
  const struct _TlgProvider_t *v9; // rcx
  unsigned int v10; // eax
  unsigned int *v11; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v13[40]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE pData[32]; // [rsp+180h] [rbp+80h] BYREF

  v4 = a2;
  v6 = CLauncherTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v13,
    *((_QWORD *)v6 + 1),
    (__int64)"LauncherTipContextMenuExecuteShutdownCommand");
  v13[0] = (volatile signed __int32 *)&CLauncherTelemetry::LauncherTipContextMenuExecuteShutdownCommand::`vftable';
  CLauncherTelemetry::LauncherTipContextMenuExecuteShutdownCommand::StartActivity((CLauncherTelemetry::LauncherTipContextMenuExecuteShutdownCommand *)v13);
  v11 = *(unsigned int **)(*((_QWORD *)this + 22) + 8 * v4);
  v7 = v11;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v11);
  if ( v7[2] == 1 )
  {
    v8 = (const struct _TlgProvider_t *)*((_QWORD *)TwinUISwitcherLogging::Instance() + 1);
    if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(v8, 0x200000000000uLL) )
      TlgWrite(v9, &unk_1806243E9, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    LogoffWindowsDialog(0LL);
  }
  else
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_AuthUIShutdownFlyout, 0LL, 1u, &GUID_36b1143f_d1db_4590_a855_b637d07e5d6b, &ppv) >= 0 )
    {
      v11 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IShutdownFlyout>::As<IShutdownFlyoutUIEntryPoint>(&ppv, (__int64 *)&v11) >= 0 )
        (*(void (__fastcall **)(unsigned int *, __int64))(*(_QWORD *)v11 + 24LL))(v11, 6LL);
      v10 = AdjustShutdownChoiceBasedOnModifierKeys(v7[2]);
      (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD, const struct tagRECT *))(*(_QWORD *)ppv + 40LL))(
        ppv,
        v10,
        *((_QWORD *)this + 12),
        a3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v13, 0);
  (*(void (__fastcall **)(unsigned int *))(*(_QWORD *)v7 + 16LL))(v7);
  v13[0] = (volatile signed __int32 *)&CLauncherTelemetry::LauncherTipContextMenuExecuteShutdownCommand::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v13);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v13);
}
