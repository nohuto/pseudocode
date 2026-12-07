/*
 * XREFs of ?GetLastInputType@CInputGlobals@@QEBA?AW4_LINP_SOURCE@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputGlobals::GetLastInputType(__int64 a1)
{
  unsigned int v2; // ebx

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)a1, 0);
  v2 = *(_DWORD *)(a1 + 136);
  ExReleasePushLockSharedEx((PULONG_PTR)a1, 0);
  KeLeaveCriticalRegion();
  return v2;
}
