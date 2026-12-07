/*
 * XREFs of PopPepGetMinimumDevicePowerState
 * Callers:
 *     PoFxSetTargetDripsDevicePowerState
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 */

char __fastcall PopPepGetMinimumDevicePowerState(__int64 a1, char a2, char a3, _DWORD *a4, _DWORD *a5)
{
  char v9; // di
  unsigned __int8 CurrentIrql; // r10
  int v11; // r8d
  __int64 v12; // rdx
  __int64 v13; // rdx

  v9 = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( a3 )
  {
    CurrentIrql = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + 64));
  }
  if ( *(_DWORD *)(a1 + 172) == 2 )
  {
    v9 = 1;
    v11 = 1 << a2;
    v12 = 0LL;
    do
    {
      if ( (v11 & *(_DWORD *)(a1 + 4 * v12 + 144)) == 0 )
      {
        break;
      }
      v12 = (unsigned int)(v12 + 1);
    }
    while ( (unsigned int)v12 < 3 );
    *a4 = v12 + 1;
    if ( a5 )
    {
      v13 = 0LL;
      do
      {
        if ( (v11 & *(_DWORD *)(a1 + 4 * v13 + 156)) == 0 )
        {
          break;
        }
        v13 = (unsigned int)(v13 + 1);
      }
      while ( (unsigned int)v13 < 3 );
      *a5 = v13 + 1;
    }
  }
  if ( a3 )
  {
    ExReleaseSpinLockShared((PEX_SPIN_LOCK)(a1 + 64), CurrentIrql);
  }
  return v9;
}
