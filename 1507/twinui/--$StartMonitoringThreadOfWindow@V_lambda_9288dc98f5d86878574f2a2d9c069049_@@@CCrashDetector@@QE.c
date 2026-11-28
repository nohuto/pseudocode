/*
 * XREFs of ??$StartMonitoringThreadOfWindow@V_lambda_9288dc98f5d86878574f2a2d9c069049_@@@CCrashDetector@@QEAAJPEAUHWND__@@AEBV_lambda_9288dc98f5d86878574f2a2d9c069049_@@@Z @ 0x1804861A4
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1804873D0 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCrashDetector::StartMonitoringThreadOfWindow<_lambda_9288dc98f5d86878574f2a2d9c069049_>(
        PVOID pv,
        HWND hWnd,
        _QWORD *a3)
{
  struct CCrashDetector::CHandler *v6; // rax

  v6 = (struct CCrashDetector::CHandler *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    *(_QWORD *)v6 = &CCrashDetector::CLambdaHandler<_lambda_9288dc98f5d86878574f2a2d9c069049_>::`vftable';
    *((_QWORD *)v6 + 1) = *a3;
  }
  return CCrashDetector::_StartMonitoringThreadOfWindow(pv, hWnd, v6);
}
