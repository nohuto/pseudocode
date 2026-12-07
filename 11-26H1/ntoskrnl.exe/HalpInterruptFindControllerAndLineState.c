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
  int *LinesForGsiRange; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r11
  ULONG_PTR v10; // rax
  int v11; // r9d
  __int64 v12; // rdx
  __int64 **v13; // rax
  __int64 *i; // rcx
  int v15; // r10d
  unsigned int v16; // r8d
  __int64 v17; // r9
  __int64 result; // rax

  LinesForGsiRange = (int *)HalpInterruptFindLinesForGsiRange(a1, a1 + 1);
  v9 = 0LL;
  if ( LinesForGsiRange )
  {
    v10 = HalpInterruptLookupController(LinesForGsiRange[4], v7, v8, a1 + LinesForGsiRange[5] - LinesForGsiRange[7]);
    v12 = v10;
    if ( v10 )
    {
      v13 = (__int64 **)(v10 + 264);
      for ( i = *v13; i != (__int64 *)v13; i = (__int64 *)*i )
      {
        v15 = *((_DWORD *)i + 5);
        if ( v15 <= v11 && *((_DWORD *)i + 6) > v11 )
        {
          if ( i )
          {
            v16 = v9;
            v17 = i[5] + 56LL * (unsigned int)(v11 - v15);
            goto LABEL_10;
          }
          break;
        }
      }
      HalpInterruptLastProblemController = v12;
      HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
      HalpInterruptLastProblemLine = 657;
      HalpInterruptLastProblem = 18;
      HalpInterruptLastProblemStatus = v9;
      *(_QWORD *)(v12 + 316) = 18LL;
      *(_QWORD *)(v12 + 328) = "minkernel\\hals\\lib\\interrupts\\common\\connect.c";
      *(_DWORD *)(v12 + 336) = 657;
    }
    else
    {
      HalpInterruptLastProblemController = v9;
      HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
      HalpInterruptLastProblem = 17;
      HalpInterruptLastProblemStatus = v9;
      HalpInterruptLastProblemLine = 641;
    }
    v16 = -1073741275;
  }
  else
  {
    HalpInterruptLastProblemController = 0LL;
    HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
    v16 = -1073741811;
    HalpInterruptLastProblem = 18;
    HalpInterruptLastProblemStatus = 0;
    HalpInterruptLastProblemLine = 628;
  }
  v17 = v9;
  v12 = v9;
LABEL_10:
  *a2 = v12;
  result = v16;
  *a3 = v17;
  return result;
}
