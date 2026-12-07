/*
 * XREFs of SmpSetCoreProcessIds
 * Callers:
 *     SmpExecPgm
 *     SmpTerminateCSR
 * Callees:
 *     SmpDereferenceKnownSubSys
 *     SmpLogFailure
 *     SmpSessionIdToInitialSessionIndex
 */

void __fastcall SmpSetCoreProcessIds(int a1, volatile signed __int32 **a2)
{
  __int64 v3; // rbx
  char v4; // r8
  volatile signed __int32 *v5; // rax
  int v6; // ebp
  __int64 i; // rdx
  volatile signed __int32 *v8; // rcx

  v3 = SmpCoreProcessIds + 40LL * (unsigned int)SmpSessionIdToInitialSessionIndex(a1);
  if ( v4 )
  {
    *(_DWORD *)v3 = -1;
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v3 + 8));
  v5 = *a2;
  if ( *a2 )
  {
    if ( (v5[2] & 4) != 0 )
    {
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v3 + 8));
      SmpLogFailure("SmpSetCoreProcessIds", 1103, -1073741823);
      return;
    }
    _InterlockedIncrement(v5);
  }
  v6 = 0;
  for ( i = 0LL; i != 2; ++i )
  {
    v8 = *(volatile signed __int32 **)(v3 + 8 * i + 24);
    *(_QWORD *)(v3 + 8 * i + 24) = a2[i];
    a2[i] = v8;
  }
  if ( !*(_DWORD *)(v3 + 4) && *(_QWORD *)(v3 + 32) )
  {
    v6 = 1;
    *(_DWORD *)(v3 + 4) = 1;
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v3 + 8));
  if ( v6 == 1 )
  {
    RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)(v3 + 16));
  }
  if ( *a2 )
  {
    SmpDereferenceKnownSubSys(*a2);
  }
}
