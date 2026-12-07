/*
 * XREFs of EtwSetProcessTelemetryCoverage
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     EtwpCoverageCheckCP
 *     EtwpCoverageEnsureContext
 *     EtwpCoverageEnsureUserModeView
 *     EtwpCoverageRecord
 *     EtwpCoverageRecordAtHighIrql
 *     EtwpCoverageReset
 *     EtwpCoverageResetCP
 *     PspIsContextAdmin
 */

__int64 __fastcall EtwSetProcessTelemetryCoverage(_KPROCESS *a1, __int64 a2)
{
  unsigned int v3; // eax
  __int64 v4; // rdi
  __int64 result; // rax
  int v6; // eax
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9

  if ( a1 != KeGetCurrentThread()->ApcState.Process )
  {
    return 3221225659LL;
  }
  if ( EtwpCoverageContext || (result = EtwpCoverageEnsureContext(), (int)result >= 0) )
  {
    if ( (*(_DWORD *)(a2 + 16) & 1) != 0 )
    {
      *(_DWORD *)(a2 + 12) = -1;
    }
    else
    {
      v3 = *(_DWORD *)(a2 + 12);
      v4 = EtwpCoverageContext;
      if ( v3 < 0xFFFFFF00 )
      {
        EtwpCoverageRecord((int **)EtwpCoverageContext, a2);
        result = EtwpCoverageEnsureUserModeView(v4);
        if ( (int)result < 0 )
        {
          return result;
        }
        return 0LL;
      }
      switch ( v3 )
      {
        case 0xFFFFFFFE:
          v6 = EtwpCoverageCheckCP(EtwpCoverageContext, a2);
          goto LABEL_16;
        case 0xFFFFFFFD:
          v6 = EtwpCoverageResetCP(EtwpCoverageContext, a2);
LABEL_16:
          if ( !v6 )
          {
            return 3221226021LL;
          }
          return 0LL;
        case 0xFFFFFFFC:
          if ( !PspIsContextAdmin() )
          {
            return 3221225506LL;
          }
          EtwpCoverageReset(v4, 1, v7, v8);
          *(_DWORD *)(a2 + 12) = *(_DWORD *)(*(_QWORD *)(v4 + 16) + 24LL);
          return 0LL;
        case 0xFFFFFFFB:
          EtwpCoverageRecordAtHighIrql(a2);
          return 0LL;
      }
    }
    return 3221225485LL;
  }
  return result;
}
