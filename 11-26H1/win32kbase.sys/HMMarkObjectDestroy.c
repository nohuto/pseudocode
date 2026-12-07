/*
 * XREFs of HMMarkObjectDestroy
 * Callers:
 *     ?OnRIMDeviceDestroyed@CHidInput@@EEAA_NPEAURawInputManagerDeviceObject@@PEAUDEVICEINFO@@@Z
 *     ?RemoveInjectionDevicesForSessionUninitialize@CBaseInput@@SAXXZ
 *     ?RIMDeviceCallback_Created@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?RIMDeviceCallback_Destroyed@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?xxxInternalUnloadKeyboardLayout@@YA_NPEAUtagWINDOWSTATION@@PEAUtagKL@@I@Z
 *     _lambda_003a05ce5104f89dcc953024da4d9dc6_::operator()
 *     DestroyKF
 *     DestroyMonitor
 *     DestroyUMenuObject
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?HMMarkObjectDestroyWorker@@YAHPEAU_HEAD@@@Z
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 */

__int64 __fastcall HMMarkObjectDestroy(struct _HEAD *a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  if ( !*(_DWORD *)(W32GetUserSessionState(v6, v5, v7) + 20928)
    && (unsigned int)GET_USERCRIT_DISPOSITION() != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION()
     || !tagDomLock::IsLockedExclusive((PERESOURCE *)(UserSessionState + 43504))) )
  {
    __int2c();
  }
  return HMMarkObjectDestroyWorker(a1, v8, v9);
}
