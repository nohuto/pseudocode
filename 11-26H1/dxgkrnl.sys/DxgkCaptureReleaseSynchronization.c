/*
 * XREFs of ?DxgkCaptureReleaseSynchronization@@YAJPEBU_DEVICE_OBJECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ReleaseCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     ?ReleaseDeviceLockForAllDevices@DXGPROCESS@@QEAAXPEAVDXGADAPTER@@@Z
 *     DpiGetDxgAdapterFromChild
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkCaptureReleaseSynchronization(struct _DEVICE_OBJECT *a1)
{
  int DxgAdapterFromChild; // eax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdi
  struct DXGPROCESS *Current; // rdi
  struct DXGADAPTER *v7; // rbx
  DXGADAPTER *v8; // [rsp+68h] [rbp+10h] BYREF

  v8 = 0LL;
  DxgAdapterFromChild = DpiGetDxgAdapterFromChild(a1, &v8);
  v4 = DxgAdapterFromChild;
  if ( DxgAdapterFromChild >= 0 )
  {
    Current = DXGPROCESS::GetCurrent(v3, v2);
    if ( Current )
    {
      v7 = v8;
      DXGADAPTER::ReleaseDdiSync(v8);
      DXGADAPTER::ReleaseCoreSync((__int64)v7, 1);
      DXGPROCESS::ReleaseDeviceLockForAllDevices((struct _KTHREAD **)Current, v7);
      *((_QWORD *)Current + 28) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 27, 0);
      KeLeaveCriticalRegion();
      return 0LL;
    }
    else
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 127;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid process context, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, DxgAdapterFromChild);
    WdLogGlobalForLineNumber = 117;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DpiGetDxgAdapterFromChild failed in DxgkCaptureReleaseSynchronization, returning 0x%I64x",
      v4,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v4;
  }
}
