/*
 * XREFs of PspGetJobAssignmentDisposition
 * Callers:
 *     PsAssignProcessToJobObject
 *     PspAssignProcessToJob
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     PsIsJobParentImmutable
 *     PspIsJobMovable
 *     PspIsProcessInJob
 */

__int64 __fastcall PspGetJobAssignmentDisposition(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  _EX_RUNDOWN_REF *v7; // rbp
  unsigned int v9; // ebx
  __int64 i; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  _DWORD *v14; // r9

  if ( a2 )
  {
    v7 = (_EX_RUNDOWN_REF *)(a2 + 488);
    if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a2 + 488)) )
    {
      return 3221225738LL;
    }
    if ( (*(_DWORD *)(a2 + 500) & 8) != 0 )
    {
      v9 = -1073741558;
    }
    else
    {
      if ( *(_QWORD *)(a2 + 672) )
      {
        if ( (unsigned int)PspIsProcessInJob(a2, a1) == 292 )
        {
          *a4 = 2;
        }
        else
        {
          for ( i = a1; i; i = *(_QWORD *)(i + 1304) )
          {
            if ( i == *(_QWORD *)(a2 + 672) )
            {
              *a4 = 3;
              goto LABEL_20;
            }
          }
          if ( PsIsJobParentImmutable(a1) || *(_DWORD *)(a1 + 212) )
          {
            if ( !PspIsJobMovable(v11) )
            {
              v9 = -1073741637;
              goto LABEL_22;
            }
            *a4 = 5;
          }
          else
          {
            *a4 = 4;
          }
        }
      }
      else
      {
        *a4 = 1;
      }
LABEL_20:
      v9 = 0;
    }
LABEL_22:
    ExReleaseRundownProtection_0(v7);
    return v9;
  }
  if ( PsIsJobParentImmutable(a1) || *(_DWORD *)(v12 + 212) || *(_QWORD *)(v12 + 1792) == -1LL )
  {
    return 3221225659LL;
  }
  *v14 = (v13 != 0) + 6;
  return 0LL;
}
