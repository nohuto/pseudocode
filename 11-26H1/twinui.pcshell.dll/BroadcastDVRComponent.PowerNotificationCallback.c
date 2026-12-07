/*
 * XREFs of ?PowerNotificationCallback@BroadcastDVRComponent@@AEAAXK@Z
 * Callers:
 *     ?StaticPowerNotificationCallback@BroadcastDVRComponent@@CAKPEAXK0@Z
 * Callees:
 *     ?BroadcastDVRComponent_PowerNotificationCallback@GameDVRTraceProvider@@SAXK@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d10fea719efe163af90bfed8ecd7e768___
 */

// Hidden C++ exception states: #wind=1
void __fastcall BroadcastDVRComponent::PowerNotificationCallback(BroadcastDVRComponent *this, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  BroadcastDVRComponent *v6; // [rsp+40h] [rbp+18h] BYREF

  GameDVRTraceProvider::BroadcastDVRComponent_PowerNotificationCallback(a2);
  if ( a2 )
  {
    _InterlockedCompareExchange((volatile signed __int32 *)this + 109, 1, 0);
  }
  else if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 109, 0, 1) == 1 )
  {
    v6 = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v6);
    v6 = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v6);
    Windows::Internal::ComTaskPool::QueueTask__lambda_d10fea719efe163af90bfed8ecd7e768___(
      v5,
      v4,
      *((_DWORD *)this + 60),
      &v6);
    if ( v6 )
    {
      (*(void (__fastcall **)(BroadcastDVRComponent *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(BroadcastDVRComponent *))(*(_QWORD *)this + 16LL))(this);
  }
}
