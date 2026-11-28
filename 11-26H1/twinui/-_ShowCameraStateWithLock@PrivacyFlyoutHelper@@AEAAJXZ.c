/*
 * XREFs of ?_ShowCameraStateWithLock@PrivacyFlyoutHelper@@AEAAJXZ @ 0x180365718
 * Callers:
 *     _lambda_2472a1123398615d77aa3ce1504174b5_::_lambda_invoker_cdecl_ @ 0x1803646E0 (_lambda_2472a1123398615d77aa3ce1504174b5_--_lambda_invoker_cdecl_.c)
 *     _lambda_2974b12f3e1f75c484c19f610d89a6a7_::operator() @ 0x180364ED0 (_lambda_2974b12f3e1f75c484c19f610d89a6a7_--operator().c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ @ 0x1803657C0 (-_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PrivacyFlyoutHelper::_ShowCameraStateWithLock(PrivacyFlyoutHelper *this)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( *((_BYTE *)this + 108) )
    v2 = 2;
  else
    v2 = *((_BYTE *)this + 96) != 0;
  (*((void (__fastcall **)(int *, _QWORD))this + 26))(&v2, *((_QWORD *)this + 27));
  return 0LL;
}
