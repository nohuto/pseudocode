/*
 * XREFs of HalpInterruptFindControllerAndLineState
 * Callers:
 *     HalpInterruptGetRemappedLineState
 *     HalpInterruptSetRemappedDestinationHv
 * Callees:
 *     HalpInterruptFindLinesForGsiRange
 *     HalpInterruptLookupController
 */

__int64 __fastcall HalpInterruptFindControllerAndLineState(unsigned int a1, __int64 *a2, __int64 *a3)
{
  ULONG_PTR *LinesForGsiRange; // rax
  __int64 v6; // r11
  ULONG_PTR v7; // rax
  int v8; // r9d
  __int64 v9; // rdx
  __int64 **v10; // rax
  __int64 *i; // rcx
  int v12; // r10d
  unsigned int v13; // r8d
  __int64 v14; // r9
  __int64 result; // rax

  LinesForGsiRange = HalpInterruptFindLinesForGsiRange(a1, a1 + 1);
  v6 = 0LL;
  if ( LinesForGsiRange )
  {
    v7 = HalpInterruptLookupController(*((_DWORD *)LinesForGsiRange + 4));
    v9 = v7;
    if ( v7 )
    {
      v10 = (__int64 **)(v7 + 264);
      for ( i = *v10; i != (__int64 *)v10; i = (__int64 *)*i )
      {
        v12 = *((_DWORD *)i + 5);
        if ( v12 <= v8 && *((_DWORD *)i + 6) > v8 )
        {
          if ( i )
          {
            v13 = v6;
            v14 = i[5] + 56LL * (unsigned int)(v8 - v12);
            goto LABEL_10;
          }
          break;
        }
      }
      HalpInterruptLastProblemController = v9;
      HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
      HalpInterruptLastProblemLine = 657;
      HalpInterruptLastProblem = 18;
      HalpInterruptLastProblemStatus = v6;
      *(_QWORD *)(v9 + 316) = 18LL;
      *(_QWORD *)(v9 + 328) = "minkernel\\hals\\lib\\interrupts\\common\\connect.c";
      *(_DWORD *)(v9 + 336) = 657;
    }
    else
    {
      HalpInterruptLastProblemController = v6;
      HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
      HalpInterruptLastProblem = 17;
      HalpInterruptLastProblemStatus = v6;
      HalpInterruptLastProblemLine = 641;
    }
    v13 = -1073741275;
  }
  else
  {
    HalpInterruptLastProblemController = 0LL;
    HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
    v13 = -1073741811;
    HalpInterruptLastProblem = 18;
    HalpInterruptLastProblemStatus = 0;
    HalpInterruptLastProblemLine = 628;
  }
  v14 = v6;
  v9 = v6;
LABEL_10:
  *a2 = v9;
  result = v13;
  *a3 = v14;
  return result;
}
