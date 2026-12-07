/*
 * XREFs of PpmUpdateIdleStates
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeGetProcessorIndexFromNumber
 *     memset_0
 *     PopAcquireRwLockExclusive
 *     PopExecuteOnTargetProcessors
 *     PopReleaseRwLock
 *     PpmHvUseNativeAlgorithms
 *     PpmUpdateIdleContext
 */

__int64 __fastcall PpmUpdateIdleStates(__int64 a1)
{
  ULONG ProcessorIndexFromNumber; // eax
  __int64 v3; // rdi
  unsigned int v4; // r8d
  __int64 v5; // rcx
  __int64 v6; // r9
  void *v7; // rdx
  __int64 v8; // r8
  unsigned int updated; // eax
  unsigned int v10; // ebx
  __int64 v12; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v13[33]; // [rsp+28h] [rbp-D8h] BYREF

  memset_0(&v12, 0, 0x108uLL);
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PpmIdlePolicyLock);
  if ( !a1
    || (ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)(a1 + 4)),
        v3 = ProcessorIndexFromNumber,
        ProcessorIndexFromNumber == -1) )
  {
    v10 = -1073741811;
    goto LABEL_14;
  }
  if ( !PpmHvUseNativeAlgorithms() )
  {
    if ( (HvlEnlightenments & 0x10000000) == 0 )
    {
      updated = PpmUpdateIdleContext(v3, a1);
      goto LABEL_13;
    }
    *(_QWORD *)(a1 + 48) = PpmIdleGuestPreExecute;
    *(_QWORD *)(a1 + 72) = PpmIdleGuestComplete;
  }
  v12 = 2097153LL;
  memset_0(v13, 0, 0x100uLL);
  v4 = *((_DWORD *)KiGlobalState + v3);
  v5 = v4 >> 6;
  if ( (unsigned __int16)v12 > (unsigned int)v5 )
  {
    goto LABEL_7;
  }
  if ( WORD1(v12) > (unsigned int)v5 )
  {
    LOWORD(v12) = v5 + 1;
LABEL_7:
    v13[(unsigned int)v5] = v13[v5] | (1LL << (v4 & 0x3F));
  }
  if ( *(_BYTE *)(a1 + 17) )
  {
    v6 = 0LL;
    v7 = PpmUpdateIdleStatesInplace;
  }
  else
  {
    if ( !*(_DWORD *)(a1 + 96) )
    {
      v6 = 0LL;
      v7 = PpmRemoveIdleStates;
      v8 = 0LL;
      goto LABEL_12;
    }
    v6 = 3LL;
    v7 = PpmInstallNewIdleStates;
  }
  v8 = a1;
LABEL_12:
  updated = PopExecuteOnTargetProcessors((__int64)&v12, (__int64)v7, v8, v6);
LABEL_13:
  v10 = updated;
LABEL_14:
  PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
  return v10;
}
