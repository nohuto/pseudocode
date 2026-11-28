/*
 * XREFs of ??$StartMonitoringThreadOfWindow@V_lambda_7968f597f153397f5f4b23d05be4ca42_@@@CCrashDetector@@QEAAJPEAUHWND__@@AEBV_lambda_7968f597f153397f5f4b23d05be4ca42_@@@Z @ 0x1804101E0
 * Callers:
 *     ?v_PrepareForModal@CPickerController@@MEAAJXZ @ 0x180420950 (-v_PrepareForModal@CPickerController@@MEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCrashDetector::StartMonitoringThreadOfWindow<_lambda_7968f597f153397f5f4b23d05be4ca42_>(
        PVOID pv,
        HWND hWnd,
        _QWORD *a3)
{
  struct CCrashDetector::CHandler *v6; // rax
  struct CCrashDetector::CHandler *v7; // r8

  v6 = (struct CCrashDetector::CHandler *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = &CCrashDetector::CLambdaHandler<_lambda_9288dc98f5d86878574f2a2d9c069049_>::`vftable';
    *((_QWORD *)v6 + 1) = *a3;
  }
  else
  {
    v7 = 0LL;
  }
  return CCrashDetector::_StartMonitoringThreadOfWindow(pv, hWnd, v7);
}
