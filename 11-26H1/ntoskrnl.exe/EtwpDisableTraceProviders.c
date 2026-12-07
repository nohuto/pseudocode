/*
 * XREFs of EtwpDisableTraceProviders
 * Callers:
 *     EtwpStopLoggerInstance
 * Callees:
 *     EtwpClearSessionAndUnreferenceEntry
 *     EtwpDisablePerProcessTracing
 *     EtwpGetNextGuidEntry
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 */

LONG __fastcall EtwpDisableTraceProviders(__int64 a1, int a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v5; // rbx
  __int64 v6; // rdi
  _DWORD *v7; // rdx
  _QWORD *NextGuidEntry; // rax
  struct _KLOCK_ENTRIES *v9; // r9
  _DWORD *v10; // rsi
  _DWORD *i; // rdx
  _QWORD *v12; // rax
  struct _KLOCK_ENTRIES *v13; // r9
  _DWORD *v14; // rsi
  __int64 v15; // rbx

  v5 = a1;
  if ( a1 == EtwpHostSiloState )
  {
    v6 = MmWriteableSharedUserData + 896;
  }
  else
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 1288LL) + 550LL;
  }
  v7 = 0LL;
  while ( 1 )
  {
    NextGuidEntry = EtwpGetNextGuidEntry(a1, v7, 0, a4);
    v10 = NextGuidEntry;
    if ( !NextGuidEntry )
    {
      break;
    }
    EtwpClearSessionAndUnreferenceEntry(a2, (__int64)NextGuidEntry, 0, v9);
    v7 = v10;
    a1 = v5;
  }
  for ( i = 0LL; ; i = v14 )
  {
    v12 = EtwpGetNextGuidEntry(v5, i, 2u, v9);
    v14 = v12;
    if ( !v12 )
    {
      break;
    }
    EtwpClearSessionAndUnreferenceEntry(a2, (__int64)v12, 2, v13);
  }
  KeWaitForSingleObject(&EtwpGlobalMutex, Executive, 0, 0, 0LL);
  v15 = 0LL;
  do
  {
    if ( *(_BYTE *)(v6 + 2 * v15) == (_BYTE)a2 )
    {
      if ( (unsigned int)v15 <= 1 )
      {
        EtwpDisablePerProcessTracing(v15);
      }
      *(_WORD *)(v6 + 2 * v15) = 0;
    }
    v15 = (unsigned int)(v15 + 1);
  }
  while ( (unsigned int)v15 < 9 );
  return KeReleaseMutex(&EtwpGlobalMutex, 0);
}
