/*
 * XREFs of PsQueryCpuQuotaInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ProbeForWrite
 *     PsGetNextSession
 *     PsGetSessionIdEx
 *     PsGetSessionSchedulingGroupByProcess
 *     PsQuitNextSession
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall PsQueryCpuQuotaInformation(char *Address, SIZE_T Length, KPROCESSOR_MODE PreviousMode, _DWORD *a4)
{
  SIZE_T v6; // rdi
  unsigned int v9; // esi
  __int64 v10; // rdi
  __int64 *i; // rcx
  __int64 *NextSession; // rax
  __int64 *v13; // r14
  __int64 v14; // rcx
  unsigned __int16 *SessionSchedulingGroupByProcess; // r12
  __int64 v16; // rbx

  v6 = (unsigned int)Length;
  if ( !PsCpuFairShareEnabled )
  {
    return 3221225897LL;
  }
  if ( PreviousMode && !SeSinglePrivilegeCheck(SeIncreaseQuotaPrivilege, PreviousMode) )
  {
    return 3221225569LL;
  }
  if ( (_DWORD)v6 )
  {
    if ( (((_BYTE)v6 - 4) & 7) != 0 || (unsigned int)v6 < 4 )
    {
      return 3221225476LL;
    }
    if ( PreviousMode == 1 )
    {
      ProbeForWrite(Address, v6, 4u);
    }
    v9 = (unsigned int)(v6 - 4) >> 3;
  }
  else
  {
    v9 = 0;
    Address = 0LL;
  }
  v10 = 0LL;
  for ( i = 0LL; ; i = v13 )
  {
    NextSession = PsGetNextSession(i);
    v13 = NextSession;
    if ( !NextSession )
    {
      break;
    }
    SessionSchedulingGroupByProcess = (unsigned __int16 *)PsGetSessionSchedulingGroupByProcess((__int64)NextSession);
    if ( SessionSchedulingGroupByProcess )
    {
      if ( (unsigned int)v10 < v9 )
      {
        v16 = 8 * v10;
        *(_DWORD *)&Address[v16 | 4] = PsGetSessionIdEx(v14);
        *(_DWORD *)&Address[v16 + 8] = *SessionSchedulingGroupByProcess;
      }
      v10 = (unsigned int)(v10 + 1);
    }
  }
  if ( Address )
  {
    *(_DWORD *)Address = v10;
  }
  *a4 = (8 * v10) | 4;
  return v9 < (unsigned int)v10 ? 0xC0000023 : 0;
}
