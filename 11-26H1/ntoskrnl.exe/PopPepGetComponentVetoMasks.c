/*
 * XREFs of PopPepGetComponentVetoMasks
 * Callers:
 *     PopFxTraceDeviceRegistration
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 */

char __fastcall PopPepGetComponentVetoMasks(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // r15
  char i; // bp
  KIRQL v7; // al
  int v8; // ebx
  __int64 v10; // r9
  __int64 v11; // r10

  v4 = a2;
  i = 0;
  v7 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + 64));
  v8 = *(_DWORD *)(a1 + 172);
  ExReleaseSpinLockShared((PEX_SPIN_LOCK)(a1 + 64), v7);
  if ( v8 == 2 )
  {
    v10 = 0LL;
    v11 = 208 * v4;
    for ( i = 1; (unsigned int)v10 < *(_DWORD *)(v11 + a1 + 380); v10 = (unsigned int)(v10 + 1) )
    {
      *(_DWORD *)(a3 + 4 * v10) = *(_DWORD *)(*(_QWORD *)(v11 + a1 + 392) + 24 * v10 + 16);
    }
  }
  return i;
}
