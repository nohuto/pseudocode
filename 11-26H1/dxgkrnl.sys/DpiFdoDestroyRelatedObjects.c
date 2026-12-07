/*
 * XREFs of DpiFdoDestroyRelatedObjects
 * Callers:
 *     DpiFdoStartAdapter
 *     DpiFdoStopAdapter
 * Callees:
 *     ?DmmResetModeState@@YAJQEAXK@Z
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiGdoDestroyGdiObjects
 *     DpiPdoRemovePdoObjects
 *     DpiReleaseCoreSyncAccessSafe
 *     Feature_Dxgkrnl_Fix_GdoCleanupLockOrder__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DpiFdoDestroyRelatedObjects(__int64 a1, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2, char a3)
{
  __int64 v3; // rsi
  __int64 result; // rax
  __int64 v8; // r8

  v3 = *(_QWORD *)(a1 + 64);
  if ( (unsigned int)Feature_Dxgkrnl_Fix_GdoCleanupLockOrder__private_IsEnabledDeviceUsageNoInline() )
  {
    result = DpiGdoDestroyGdiObjects(a1, a3);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  else
  {
    DpiGdoDestroyGdiObjects(a1, 0);
  }
  KeWaitForSingleObject((PVOID)(v3 + 3720), Executive, 0, 0, 0LL);
  KeReleaseMutex((PRKMUTEX)(v3 + 3720), 0);
  if ( (int)DpiAcquireCoreSyncAccessSafe(a1, 1) >= 0 )
  {
    DmmResetModeState(*(PERESOURCE **)(v3 + 4032), -1);
    DpiReleaseCoreSyncAccessSafe(a1, 1, v8);
  }
  return DpiPdoRemovePdoObjects(a1, 0, a2);
}
