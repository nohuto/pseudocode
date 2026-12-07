/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d809bcae088e0d8c26a5f3bb8865dbda___::_CTaskWrapper__lambda_d809bcae088e0d8c26a5f3bb8865dbda___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d809bcae088e0d8c26a5f3bb8865dbda___::_scalar_deleting_destructor_
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIXamlLauncherState@@UIImmersiveLauncherCortana@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d809bcae088e0d8c26a5f3bb8865dbda___::_CTaskWrapper__lambda_d809bcae088e0d8c26a5f3bb8865dbda___(
        __int64 a1,
        volatile int *a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    result = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IXamlLauncherState,IImmersiveLauncherCortana,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::Release(
               v3,
               a2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
