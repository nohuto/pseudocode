/*
 * XREFs of ??$TakeOwnershipOfHandleAndStartMonitoring@V_lambda_4bf3ef0f22765f0c92df4dd95cd4ce27_@@@CCrashDetector@@QEAAJPEAXAEBV_lambda_4bf3ef0f22765f0c92df4dd95cd4ce27_@@@Z @ 0x1804B943C
 * Callers:
 *     ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1804B9628 (-_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring<_lambda_4bf3ef0f22765f0c92df4dd95cd4ce27_>(
        char *pv,
        void *a2,
        _QWORD *a3)
{
  struct CCrashDetector::CHandler *v6; // rax
  struct CCrashDetector::CHandler *v7; // r8

  v6 = (struct CCrashDetector::CHandler *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = &CCrashDetector::CLambdaHandler<_lambda_4bf3ef0f22765f0c92df4dd95cd4ce27_>::`vftable';
    *((_QWORD *)v6 + 1) = *a3;
  }
  else
  {
    v7 = 0LL;
  }
  return CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(pv, a2, v7);
}
