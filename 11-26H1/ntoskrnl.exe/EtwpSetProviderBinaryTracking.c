/*
 * XREFs of EtwpSetProviderBinaryTracking
 * Callers:
 *     NtTraceControl
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpGetNextGuidEntry
 *     EtwpReleaseLoggerContext
 *     EtwpTrackGuidEntryRegistrations
 */

__int64 __fastcall EtwpSetProviderBinaryTracking(__int64 a1, unsigned int a2, char a3)
{
  unsigned int *v5; // rax
  struct _KLOCK_ENTRIES *v6; // r9
  unsigned int *v7; // rbx
  unsigned int v8; // edi
  _DWORD *i; // rdx
  _QWORD *NextGuidEntry; // rax
  struct _KLOCK_ENTRIES *v12; // r9
  _DWORD *v13; // rbp
  _DWORD *j; // rdx
  _QWORD *v15; // rax
  struct _KLOCK_ENTRIES *v16; // r9
  _DWORD *v17; // rbp

  v5 = EtwpAcquireLoggerContextByLoggerId(a1, a2, 0);
  v7 = v5;
  if ( v5 )
  {
    v8 = 0;
    if ( a3 )
    {
      _InterlockedOr((volatile signed __int32 *)v5 + 204, 0x2000000u);
      for ( i = 0LL; ; i = v13 )
      {
        NextGuidEntry = EtwpGetNextGuidEntry(a1, i, 0, v6);
        v13 = NextGuidEntry;
        if ( !NextGuidEntry )
        {
          break;
        }
        EtwpTrackGuidEntryRegistrations(v7, NextGuidEntry, 0, v12);
      }
      for ( j = 0LL; ; j = v17 )
      {
        v15 = EtwpGetNextGuidEntry(a1, j, 2u, v12);
        v17 = v15;
        if ( !v15 )
        {
          break;
        }
        EtwpTrackGuidEntryRegistrations(v7, v15, 2, v16);
      }
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)v5 + 204, 0xFDFFFFFF);
    }
    EtwpReleaseLoggerContext(v7, 0);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v8;
}
