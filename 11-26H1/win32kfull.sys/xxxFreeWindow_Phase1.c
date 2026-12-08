/*
 * XREFs of ?xxxFreeWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?xxxFreeWindow@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 * Callees:
 *     ?CleanupShellRelatedData@@YA_NPEAUtagWND@@@Z
 *     ?ClearTransforms@InputTransform@@YAXPEAUtagWND@@@Z
 *     ?xxxDeferredDesktopRotation@@YA_KXZ
 *     ?xxxFW_DestroyIMEWindowIfRequired@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     FreeWindowGCData
 *     FreeWindowMessageFilter
 *     IsMotherDesktopWindow
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall xxxFreeWindow_Phase1(struct tagWND *a1, struct tagTHREADINFO *a2)
{
  BOOL v4; // esi
  struct tagWND *v5; // rdx
  struct tagWND *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9

  v4 = 0;
  if ( *(char *)(*((_QWORD *)a1 + 5) + 20LL) >= 0 && !(unsigned int)IsMotherDesktopWindow((__int64)a1, (__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4709);
  }
  xxxFW_DestroyIMEWindowIfRequired(a1, a2);
  if ( *((_QWORD *)a1 + 3) )
  {
    v4 = CleanupShellRelatedData(a1, (__int64)v5, v6);
  }
  if ( *((_DWORD *)a1 + 65) )
  {
    CleanupInputDelegation((__int64)a1);
  }
  InputTransform::ClearTransforms(a1, v5);
  FreeWindowMessageFilter(a1, v7, v8, v9);
  FreeWindowGCData(a1, v10, v11, v12);
  if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 && a2 != *((struct tagTHREADINFO **)a1 + 2) )
  {
    HMChangeOwnerThread((__int64)a1, (__int64)a2);
  }
  if ( v4 )
  {
    xxxDeferredDesktopRotation();
  }
}
