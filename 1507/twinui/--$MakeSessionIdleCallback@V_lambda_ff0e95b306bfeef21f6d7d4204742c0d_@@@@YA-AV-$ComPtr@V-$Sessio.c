/*
 * XREFs of ??$MakeSessionIdleCallback@V_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@@YA?AV?$ComPtr@V?$SessionIdleCallback@V_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@@@WRL@Microsoft@@V_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@Z @ 0x1800E2F70
 * Callers:
 *     ?RegisterSessionIdleDetector@CSingleViewShellExperience@@AEAAJPEAK@Z @ 0x1800E1CB0 (-RegisterSessionIdleDetector@CSingleViewShellExperience@@AEAAJPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@V?$SessionIdleCallback@V_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@@AEAV_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$SessionIdleCallback@V_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@@@12@AEAV_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@Z @ 0x1800E2FA4 (--$Make@V-$SessionIdleCallback@V_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@@AEAV_lambda_ff0e95b.c)
 */

__int64 __fastcall MakeSessionIdleCallback<_lambda_ff0e95b306bfeef21f6d7d4204742c0d_>(
        __int64 a1,
        Microsoft::WRL::Details::WeakReferenceImpl **a2)
{
  Microsoft::WRL::Details::Make<SessionIdleCallback<_lambda_ff0e95b306bfeef21f6d7d4204742c0d_>,_lambda_ff0e95b306bfeef21f6d7d4204742c0d_ &>();
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(a2);
  return a1;
}
