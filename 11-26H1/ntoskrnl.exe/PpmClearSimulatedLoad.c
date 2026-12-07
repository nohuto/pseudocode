/*
 * XREFs of PpmClearSimulatedLoad
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     ExFreePoolWithTag
 *     KeGetPrcb
 *     KeGetProcessorIndexFromNumber
 *     PpmAcquireLock
 *     PpmReleaseLock
 */

__int64 __fastcall PpmClearSimulatedLoad(PPROCESSOR_NUMBER ProcNumber)
{
  void *v2; // rdi
  __int64 i; // rcx
  unsigned int j; // edx
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // rax
  unsigned int v8; // ebx
  ULONG ProcessorIndexFromNumber; // eax

  v2 = 0LL;
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  if ( *(_DWORD *)ProcNumber < 0 )
  {
    for ( i = PpmPerfDomainHead; (__int64 *)i != &PpmPerfDomainHead; i = *(_QWORD *)i )
    {
      for ( j = 0; j < *(_DWORD *)(i + 296); ++j )
      {
        v5 = *(_QWORD *)(i + 312);
        v6 = 1224LL * j;
        if ( *(_DWORD *)(v5 + v6 + 16) == 1 && *(_DWORD *)(v5 + v6 + 20) == (*(_DWORD *)ProcNumber & 0x7FFFFFFF) )
        {
          v7 = *(_QWORD *)(v5 + 1224LL * j);
          if ( v7 )
          {
            goto LABEL_15;
          }
          break;
        }
      }
    }
    goto LABEL_11;
  }
  if ( ProcNumber->Reserved
    || (ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(ProcNumber), ProcessorIndexFromNumber == -1) )
  {
LABEL_11:
    v8 = -1073741811;
    goto LABEL_16;
  }
  v7 = KeGetPrcb(ProcessorIndexFromNumber) + 35392;
LABEL_15:
  v2 = *(void **)(v7 + 24);
  v8 = 0;
  *(_QWORD *)(v7 + 24) = 0LL;
LABEL_16:
  PpmReleaseLock(&PpmPerfPolicyLock);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'pMPP');
  }
  return v8;
}
