/*
 * XREFs of ?IsPrimary@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x1800AEE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::IsPrimary(CImmersiveMonitor *this, int *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rdx

  AcquireSRWLockShared(&SRWLock);
  *a2 = 0;
  v4 = -2147023435;
  v5 = *((_QWORD *)this + 10);
  if ( v5 )
  {
    v4 = 0;
    *a2 = *(_BYTE *)(v5 + 44) != 0;
  }
  ReleaseSRWLockShared(&SRWLock);
  return v4;
}
