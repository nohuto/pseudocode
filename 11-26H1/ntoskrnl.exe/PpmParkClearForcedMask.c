/*
 * XREFs of PpmParkClearForcedMask
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     PpmAcquireLock
 *     PpmCheckApplyParkConstraints
 *     PpmParkApplyPolicy
 *     PpmParkParkingAvailable
 *     PpmReleaseLock
 */

__int64 __fastcall PpmParkClearForcedMask(unsigned __int16 *a1)
{
  unsigned __int16 v2; // dx
  unsigned int v3; // ebx
  unsigned int v4; // r11d
  char v5; // r10
  unsigned __int16 v6; // r9
  __int64 v7; // r8
  char v8; // al

  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  v2 = *a1;
  if ( *a1 < 0x20u )
  {
    v4 = PpmParkNumNodes;
    v5 = 0;
    if ( PpmParkNumNodes )
    {
      v6 = 0;
      do
      {
        v7 = PpmParkNodes + 1264LL * v6;
        if ( v2 < *(_WORD *)(v7 + 16) )
        {
          if ( *(_QWORD *)(v7 + 8LL * v2 + 24) )
          {
            v8 = *(_BYTE *)(v7 + 1152);
            if ( (v8 & 1) != 0 )
            {
              v5 = 1;
              *(_BYTE *)(v7 + 1152) = v8 & 0xFE;
              v2 = *a1;
            }
          }
        }
        ++v6;
      }
      while ( v6 < v4 );
    }
    v3 = 0;
    if ( v5 )
    {
      PpmParkApplyPolicy();
      PpmParkParkingAvailable();
      PpmCheckApplyParkConstraints();
      PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
    }
  }
  else
  {
    v3 = -1073741811;
  }
  PpmReleaseLock(&PpmPerfPolicyLock);
  return v3;
}
