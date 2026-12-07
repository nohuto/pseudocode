/*
 * XREFs of DbgkpCloseObject
 * Callers:
 *     <none>
 * Callees:
 *     DbgkpMarkProcessPeb
 *     DbgkpWakeTarget
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     KeSetEvent
 *     ObfDereferenceObject
 *     PsGetNextProcess
 *     PsTerminateProcess
 */

void __fastcall DbgkpCloseObject(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  char *v5; // rdi
  char v6; // bl
  _KPROCESS *i; // rcx
  __int64 *NextProcess; // rax
  _KPROCESS *v9; // rsi
  char *v10; // rax
  char *v11; // rcx

  if ( a4 <= 1 )
  {
    ExAcquireFastMutex((PKGUARDED_MUTEX)(a2 + 24));
    *(_DWORD *)(a2 + 96) |= 1u;
    v5 = *(char **)(a2 + 80);
    *(_QWORD *)(a2 + 88) = a2 + 80;
    *(_QWORD *)(a2 + 80) = a2 + 80;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 24));
    KeSetEvent((PRKEVENT)a2, 0, 0);
    v6 = (*(_DWORD *)(a2 + 96) & 2) != 0 ? 2 : 0;
    for ( i = 0LL; ; i = v9 )
    {
      NextProcess = PsGetNextProcess(i);
      v9 = (_KPROCESS *)NextProcess;
      if ( !NextProcess )
      {
        break;
      }
      if ( NextProcess[97] == a2 )
      {
        v6 &= ~1u;
        ExAcquireFastMutex(&DbgkpProcessDebugPortMutex);
        if ( v9[1].UserTime == a2 )
        {
          v9[1].UserTime = 0LL;
          v6 |= 1u;
        }
        KeReleaseGuardedMutex(&DbgkpProcessDebugPortMutex);
        if ( (v6 & 1) != 0 )
        {
          DbgkpMarkProcessPeb(v9);
          if ( (v6 & 2) != 0 )
          {
            PsTerminateProcess(v9, 0xC0000354);
          }
          ObfDereferenceObject((PVOID)a2);
        }
      }
    }
    while ( v5 != (char *)(a2 + 80) )
    {
      v10 = v5;
      v11 = v5;
      v5 = *(char **)v5;
      *((_DWORD *)v10 + 18) = -1073740972;
      DbgkpWakeTarget(v11);
    }
  }
}
