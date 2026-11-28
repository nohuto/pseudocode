/*
 * XREFs of _CActivationErrorPopup::CreateAndShowStoreSACDialog_::_1_::catch$13 @ 0x1803C10E3
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180116490 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$StoreSACDialogFailed@PEBGAEBJAEAY0O@$$CBGJ@ActivationErrorTelemetry@@SAX$$QEAPEBGAEBJAEAY0O@$$CBG$$QEAJ@Z @ 0x18012ADEC (--$StoreSACDialogFailed@PEBGAEBJAEAY0O@$$CBGJ@ActivationErrorTelemetry@@SAX$$QEAPEBGAEBJAEAY0O@$.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x18012C934 (--1-$test_data_control@V-$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@@1@XZ @ 0x18012CBA8 (--C-$tip_test@V-$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@@tip2@@QE.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x18013AB40 (-complete@-$tip_test@V-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ.c)
 */

__int64 __fastcall CActivationErrorPopup::CreateAndShowStoreSACDialog_::_1_::catch_13(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // r8
  int *v6; // rdi
  LPWSTR FileNameW; // rax
  const WCHAR *v8; // rbx

  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 424),
    (void *)0x15BB,
    (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
    a4);
  *(_DWORD *)(a2 + 72) = -2147467259;
  v6 = *(int **)(*(_QWORD *)(a2 + 136) + 24LL);
  FileNameW = 0LL;
  v8 = *(const WCHAR **)(a2 + 120);
  if ( v8 )
  {
    if ( PathIsFileSpecW(*(LPCWSTR *)(a2 + 120)) )
      FileNameW = (LPWSTR)v8;
    else
      FileNameW = PathFindFileNameW(v8);
  }
  *(_QWORD *)(a2 + 120) = FileNameW;
  ActivationErrorTelemetry::StoreSACDialogFailed<unsigned short const *,long const &,unsigned short const (&)[14],long>(
    (const WCHAR **)(a2 + 120),
    v6,
    v5,
    (int *)(a2 + 72));
  *(_QWORD *)(*tip2::tip_test<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>::operator->(
                 a2 + 64,
                 (__int64 *)(a2 + 120))
            + 280) = L"UNKNOWN_ERROR";
  tip2::test_data_control<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>::~test_data_control<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>((void **)(a2 + 120));
  tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::complete((__int64 *)(a2 + 64));
  return 0LL;
}
