/*
 * XREFs of HidpWppRundown @ 0x180022F38
 * Callers:
 *     HidClassEtwEnableCallback @ 0x180015F14 (HidClassEtwEnableCallback.c)
 *     HidClassWppEnableCallback @ 0x1800229FC (HidClassWppEnableCallback.c)
 * Callees:
 *     HidpWppDumpFdo @ 0x18001AEE8 (HidpWppDumpFdo.c)
 *     WPP_RECORDER_AND_TRACE_SF_d @ 0x18001F80C (WPP_RECORDER_AND_TRACE_SF_d.c)
 *     WPP_RECORDER_AND_TRACE_SF_ @ 0x1800235E0 (WPP_RECORDER_AND_TRACE_SF_.c)
 */

void HidpWppRundown()
{
  bool v0; // dl
  KIRQL v1; // al
  __int64 v2; // rbx
  char v3; // di
  KIRQL v4; // si
  int v5; // edx
  int v6; // r8d

  v0 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  if ( v0 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->AttachedDevice,
      v0,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      g_RecorderLog);
  v1 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
  v2 = allFdoExtensions;
  v3 = 0;
  v4 = v1;
  while ( v2 )
  {
    HidpWppDumpFdo(v2);
    v2 = *(_QWORD *)(v2 + 496);
    ++v3;
  }
  KeReleaseSpinLock(&allFdoExtensionsSpinLock, v4);
  LOBYTE(v5) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  if ( (_BYTE)v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->AttachedDevice,
      v5,
      v6,
      g_RecorderLog,
      4,
      1,
      79,
      (__int64)&WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
      v3);
  }
}
