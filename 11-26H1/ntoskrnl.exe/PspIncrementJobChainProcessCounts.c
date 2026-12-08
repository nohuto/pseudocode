/*
 * XREFs of PspIncrementJobChainProcessCounts
 * Callers:
 *     PspAssignProcessToJob
 *     PspImplicitAssignProcessToJob
 * Callees:
 *     PspSendJobNotification
 */

void __fastcall PspIncrementJobChainProcessCounts(PESILO a1, __int64 a2, __int64 a3, __int16 a4)
{
  PESILO v6; // rbx
  int v7; // r9d
  unsigned int TotalProcesses; // eax

  if ( a1 != (PESILO)a2 )
  {
    v6 = a1;
    v7 = a4 & 0x8000;
    do
    {
      TotalProcesses = a1->TotalProcesses;
      if ( TotalProcesses != -1 )
      {
        a1->TotalProcesses = TotalProcesses + 1;
      }
      ++a1->ActiveProcesses;
      ++a1->ShadowActiveProcessCount;
      if ( v7 || (*(_DWORD *)(a3 + 1532) & 0x20) != 0 )
      {
        ++a1->ActiveAuxiliaryProcessCount;
      }
      a1 = a1->ParentJob;
    }
    while ( a1 != (PESILO)a2 );
    do
    {
      _InterlockedAnd((volatile signed __int32 *)&v6->1552, 0xFFDFFFFF);
      if ( v6->CompletionPort )
      {
        if ( (v6->CompletionFilter & 0x40) != 0 )
        {
          PspSendJobNotification((__int64)v6, 6LL, *(_QWORD *)(a3 + 464), 0);
        }
      }
      v6 = v6->ParentJob;
    }
    while ( v6 != (PESILO)a2 );
  }
}
