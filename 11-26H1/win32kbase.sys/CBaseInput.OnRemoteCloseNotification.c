/*
 * XREFs of ?OnRemoteCloseNotification@CBaseInput@@AEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     RIMDirectPnpRemoveDevicesOfType
 *     RimInputTypeToDeviceInputType
 */

__int64 __fastcall CBaseInput::OnRemoteCloseNotification(CBaseInput *this)
{
  unsigned int v2; // eax
  __int64 v3; // rdx
  void **v5; // [rsp+30h] [rbp+8h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v5, "OnRemoteCloseNotification", 0LL);
  v2 = RimInputTypeToDeviceInputType(*((_DWORD *)this + 36));
  LODWORD(this) = RIMDirectPnpRemoveDevicesOfType(*((char **)this + 1), v2);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v5, v3);
  return (unsigned int)this;
}
