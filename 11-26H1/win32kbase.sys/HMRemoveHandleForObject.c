/*
 * XREFs of HMRemoveHandleForObject
 * Callers:
 *     ?OnRIMDeviceDestroyed@CHidInput@@EEAA_NPEAURawInputManagerDeviceObject@@PEAUDEVICEINFO@@@Z
 *     ?RemoveInjectionDevicesForSessionUninitialize@CBaseInput@@SAXXZ
 *     ?RIMDeviceCallback_Created@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?RIMDeviceCallback_Destroyed@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     ?GetEtwUserHandleType@@YA?AW4EtwUserHandleType@@E@Z
 *     ?RemoveHandle@Win32JobObject@@YAXPEAXPEAU_HANDLEENTRY@@@Z
 *     _HMPheFromObject
 *     _HMPkheFromObjectWorker
 *     EtwTraceUserDestroyHandle
 *     HMRemoveHandleForObjectWorker
 *     HMUnlockObject
 */

__int64 __fastcall HMRemoveHandleForObject(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  _BYTE *v6; // rdi
  __int64 v7; // r8
  char v8; // al
  __int64 **v9; // rsi
  int EtwUserHandleType; // eax
  struct _HANDLEENTRY *v11; // r8
  char v12; // al
  __int64 *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8

  v4 = 0LL;
  v6 = (_BYTE *)HMPheFromObject(a1, a2, a3);
  v8 = v6[24];
  if ( v8 == 19 || v8 == 22 )
  {
    v9 = (__int64 **)HMPkheFromObjectWorker(a1, v5, v7);
    EtwUserHandleType = GetEtwUserHandleType(v6[24]);
    EtwTraceUserDestroyHandle(**v9, EtwUserHandleType, 0);
    Win32JobObject::RemoveHandle((Win32JobObject *)**v9, v6, v11);
    v12 = v6[24];
    if ( v12 == 19 )
    {
      v13 = *v9;
      ObfDereferenceObject((PVOID)(*v9)[4]);
      *((_DWORD *)v13 + 20) |= 4u;
      v4 = 0LL;
    }
    else if ( v12 == 22 )
    {
      v4 = (*v9)[2];
      ObfDereferenceObject(*(PVOID *)(v4 + 32));
    }
  }
  HMRemoveHandleForObjectWorker((__int64)v6);
  if ( !*(_DWORD *)(W32GetUserSessionState(v15, v14, v16) + 20928) && v4 )
  {
    HMUnlockObject(v4, v17, v18);
  }
  return 1LL;
}
