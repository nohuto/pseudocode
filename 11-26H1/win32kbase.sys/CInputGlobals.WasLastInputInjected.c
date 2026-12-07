/*
 * XREFs of ?WasLastInputInjected@CInputGlobals@@QEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CInputGlobals::WasLastInputInjected(PULONG_PTR PushLock)
{
  char v2; // bl

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(PushLock, 0);
  v2 = *((_BYTE *)PushLock + 140);
  ExReleasePushLockSharedEx(PushLock, 0);
  KeLeaveCriticalRegion();
  return v2;
}
