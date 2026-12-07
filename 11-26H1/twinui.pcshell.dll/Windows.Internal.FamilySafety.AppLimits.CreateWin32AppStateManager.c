/*
 * XREFs of ?CreateWin32AppStateManager@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$com_ptr_t@UIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@XZ
 * Callers:
 *     ??0AppUsageTracker@@QEAA@PEAUIServiceProvider@@PEAUIAppStateChangeNotification@AppLimits@FamilySafety@Internal@Windows@@W4ViewTrackingOption@3456@@Z
 * Callees:
 *     ??$MakeOrThrow@VWin32AppStateManager@@$$V@wil@@YA?AV?$ComPtr@VWin32AppStateManager@@@WRL@Microsoft@@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

volatile int **__fastcall Windows::Internal::FamilySafety::AppLimits::CreateWin32AppStateManager(volatile int **a1)
{
  __int64 *v2; // rax
  volatile int *v3; // rdx
  __int64 v4; // rcx
  volatile int **v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  v2 = wil::MakeOrThrow<Win32AppStateManager,>((__int64 *)&v6);
  v3 = (volatile int *)*v2;
  *v2 = 0LL;
  v4 = (__int64)v6;
  *a1 = v3;
  if ( v4 )
  {
    v6 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::FamilySafety::AppLimits::IAppStateManager,Microsoft::WRL::FtmBase>::Release(
      v4,
      v3);
  }
  return a1;
}
