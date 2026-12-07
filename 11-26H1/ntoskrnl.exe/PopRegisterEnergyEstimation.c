/*
 * XREFs of PopRegisterEnergyEstimation
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     PopDetermineBucketFrequencies
 */

char __fastcall PopRegisterEnergyEstimation(__int64 a1, __int64 a2, char a3)
{
  _DWORD *Pool2; // rax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rcx

  PopComputeEnergy = a1;
  LOBYTE(Pool2) = -a3;
  PopSnapEnergyCounters = a2;
  v4 = 2 - (a3 != 0);
  if ( !PpmComputeEnergyData )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFC8uLL) + 120, 'pMPP');
    PpmComputeEnergyData = (__int64)Pool2;
    if ( Pool2 )
    {
      *Pool2 = v4;
      v5 = 0;
      do
      {
        v6 = PpmComputeEnergyData + 56LL * v5;
        v7 = 0LL;
        do
        {
          v8 = (unsigned int)v7;
          *(_DWORD *)(v6 + 4 * v7 + 32) = 25 * v7 + 25;
          v7 = (unsigned int)(v7 + 1);
          *(_DWORD *)(v6 + 4 * v8 + 48) = v7;
        }
        while ( (unsigned int)v7 < 4 );
        ++v5;
      }
      while ( v5 < v4 );
      LOBYTE(Pool2) = PopDetermineBucketFrequencies();
    }
  }
  return (char)Pool2;
}
