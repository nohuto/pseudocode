/*
 * XREFs of PpmParkSetLpiCap
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     PpmAcquireLock
 *     PpmCheckCustomRun
 *     PpmCheckReInit
 *     PpmParkApplyPolicy
 *     PpmReleaseLock
 */

__int64 __fastcall PpmParkSetLpiCap(int a1, int a2, unsigned int *a3)
{
  unsigned int v7; // ebx
  unsigned int v8; // edx
  unsigned int v9; // r8d
  int v10; // r10d
  unsigned int v11; // r8d
  unsigned int v12; // edx
  unsigned int v13; // r9d
  int v14; // eax
  char v15; // al

  if ( KeGetCurrentPrcb()->PowerState.Hypervisor >= ProcHypervisorPower && (HvlEnlightenments & 0x40000) == 0 )
  {
    return 3221225473LL;
  }
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  v7 = (unsigned __int16)PpmParkGranularity
     + a1
     - 1
     - ((unsigned int)(unsigned __int16)PpmParkGranularity + a1 - 1) % (unsigned __int16)PpmParkGranularity;
  if ( v7 )
  {
    v8 = 0;
    v9 = 0;
    if ( !PpmParkNumNodes )
    {
      goto LABEL_10;
    }
    do
    {
      v10 = *(unsigned __int16 *)(1264LL * v9 + PpmParkNodes + 8);
      if ( (unsigned __int16)v10 > (unsigned __int16)PpmParkGranularity )
      {
        v8 += v10 - (unsigned __int16)PpmParkGranularity;
      }
      ++v9;
    }
    while ( v9 < PpmParkNumNodes );
    if ( v7 > v8 )
    {
LABEL_10:
      v7 = v8;
    }
  }
  v11 = (unsigned __int16)PpmParkGranularity
      + a2
      - 1
      - ((unsigned int)(unsigned __int16)PpmParkGranularity + a2 - 1) % (unsigned __int16)PpmParkGranularity;
  if ( v11 )
  {
    v12 = 0;
    v13 = 0;
    if ( !PpmParkNumNodes )
    {
      goto LABEL_17;
    }
    do
    {
      v14 = *(unsigned __int16 *)(1264LL * v13 + PpmParkNodes + 8);
      if ( (unsigned __int16)v14 > (unsigned __int16)PpmParkGranularity )
      {
        v12 += v14 - (unsigned __int16)PpmParkGranularity;
      }
      ++v13;
    }
    while ( v13 < PpmParkNumNodes );
    if ( v11 > v12 )
    {
LABEL_17:
      v11 = v12;
    }
  }
  v15 = 0;
  if ( v7 != PpmParkLpiCap )
  {
    PpmParkLpiCap = v7;
    v15 = 1;
    PpmParkLpiCapChanged = 1;
  }
  if ( v11 == PpmParkThermalCap )
  {
    if ( !v15 )
    {
      PpmReleaseLock(&PpmPerfPolicyLock);
      goto LABEL_25;
    }
  }
  else
  {
    PpmParkThermalCap = v11;
  }
  PpmParkApplyPolicy();
  PpmCheckReInit();
  PpmCheckCustomRun(4);
LABEL_25:
  *a3 = v7;
  return 0LL;
}
