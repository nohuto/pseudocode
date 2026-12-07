/*
 * XREFs of PpmUpdatePlatformIdleVeto
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeAcquireSpinLockRaiseToDpc
 *     KeCheckProcessorAffinityEx
 *     KeFindFirstSetLeftAffinityEx
 *     KeReleaseSpinLock
 *     memset_0
 *     PopDeepSleepClearDisengageReason
 *     PopDeepSleepSetDisengageReason
 *     PopExecuteOnTargetProcessors
 *     PpmEventPlatformVetoRequest
 *     PpmUpdateIdleVeto
 */

__int64 __fastcall PpmUpdatePlatformIdleVeto(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rax
  __int64 v4; // r12
  KIRQL v5; // r15
  int updated; // edi
  unsigned int v8; // r8d
  __int64 v9; // rcx
  _BYTE v10[16]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v12[33]; // [rsp+38h] [rbp-C8h] BYREF

  v10[0] = 0;
  memset_0(&v11, 0, 0x108uLL);
  v2 = PpmPlatformStates;
  if ( !PpmPlatformStates )
  {
    return (unsigned int)-1073741637;
  }
  v3 = *(unsigned int *)(a1 + 4);
  if ( (unsigned int)v3 >= *(_DWORD *)PpmPlatformStates )
  {
    return (unsigned int)-1073741811;
  }
  v4 = 448 * v3;
  v5 = KeAcquireSpinLockRaiseToDpc(&PpmIdleVetoLock);
  updated = PpmUpdateIdleVeto(*(_BYTE *)(a1 + 12), *(_DWORD *)(a1 + 8), v4 + v2 + 80, v10);
  if ( updated < 0 )
  {
    goto LABEL_7;
  }
  PpmEventPlatformVetoRequest(*(_DWORD *)(a1 + 4), *(_DWORD *)(a1 + 8), *(_BYTE *)(a1 + 12));
  if ( *(_DWORD *)(a1 + 4) != *(_DWORD *)PpmPlatformStates - 1 )
  {
LABEL_5:
    if ( !v10[0]
      || (unsigned int)KeCheckProcessorAffinityEx((unsigned __int16 *)(v4 + v2 + 128), KeGetCurrentPrcb()->Number) )
    {
      goto LABEL_7;
    }
    KeReleaseSpinLock(&PpmIdleVetoLock, v5);
    v11 = 2097153LL;
    memset_0(v12, 0, 0x100uLL);
    v8 = *((_DWORD *)KiGlobalState + (unsigned int)KeFindFirstSetLeftAffinityEx((__int16 *)(v4 + v2 + 128)));
    v9 = v8 >> 6;
    if ( (unsigned __int16)v11 <= (unsigned int)v9 )
    {
      if ( WORD1(v11) <= (unsigned int)v9 )
      {
        goto LABEL_15;
      }
      LOWORD(v11) = v9 + 1;
    }
    v12[(unsigned int)v9] = v12[v9] | (1LL << (v8 & 0x3F));
LABEL_15:
    PopExecuteOnTargetProcessors((__int64)&v11, (__int64)HalSystemVectorDispatchEntry, 0LL, 0LL);
    return (unsigned int)updated;
  }
  if ( v10[0] )
  {
    if ( *(_BYTE *)(a1 + 12) )
    {
      PopDeepSleepSetDisengageReason(9);
    }
    else
    {
      PopDeepSleepClearDisengageReason(9);
    }
    goto LABEL_5;
  }
LABEL_7:
  KeReleaseSpinLock(&PpmIdleVetoLock, v5);
  return (unsigned int)updated;
}
