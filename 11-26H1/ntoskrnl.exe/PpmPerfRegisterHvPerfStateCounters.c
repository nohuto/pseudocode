/*
 * XREFs of PpmPerfRegisterHvPerfStateCounters
 * Callers:
 *     <none>
 * Callees:
 *     HvlGetLpIndexFromProcessorIndex
 *     HvlRegisterPerfFeedbackCounters
 *     KeGetPrcb
 *     PpmAcquireLock
 *     PpmRegisterPerfStates
 *     PpmReleaseLock
 */

__int64 __fastcall PpmPerfRegisterHvPerfStateCounters(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // r13
  unsigned int v3; // ebx
  unsigned int i; // edi
  __int64 v5; // rcx
  int v6; // edx
  int LpIndexFromProcessorIndex; // ebp
  __int64 v8; // r14
  __int64 v9; // r15
  unsigned int v10; // ebx
  __int64 Prcb; // rax
  int v12; // ebx
  unsigned int v14; // [rsp+78h] [rbp+10h]

  if ( (HvlEnlightenments & 0x400) == 0 )
  {
    return (unsigned int)-1073741637;
  }
  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_DWORD *)(v1 + 16);
  v14 = v3;
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  for ( i = 0; i < v3; ++i )
  {
    v5 = *(_QWORD *)(v1 + 576);
    v6 = *(_DWORD *)(v5 + 32LL * i + 28);
    if ( v6 == 1 )
    {
      LpIndexFromProcessorIndex = *(_DWORD *)(v5 + 32LL * i);
      v8 = 0LL;
      v9 = 240LL;
    }
    else
    {
      if ( v6 == 2 )
      {
        continue;
      }
      v10 = *(_DWORD *)(v5 + 32LL * i);
      if ( v10 == -1 )
      {
        v12 = -1073741811;
LABEL_16:
        PpmReleaseLock(&PpmPerfPolicyLock);
        return (unsigned int)v12;
      }
      LpIndexFromProcessorIndex = HvlGetLpIndexFromProcessorIndex(v10);
      Prcb = KeGetPrcb(v10);
      v8 = Prcb + 35008;
      v9 = Prcb + 35248;
    }
    if ( v2 )
    {
      if ( LpIndexFromProcessorIndex != -1 )
      {
        v12 = HvlRegisterPerfFeedbackCounters(LpIndexFromProcessorIndex, v2 + 104LL * i);
        if ( v12 < 0 )
        {
          goto LABEL_16;
        }
      }
    }
    v3 = v14;
    if ( v8 )
    {
      *(_DWORD *)v9 = 3;
    }
  }
  return (unsigned int)PpmRegisterPerfStates(v1, 1);
}
