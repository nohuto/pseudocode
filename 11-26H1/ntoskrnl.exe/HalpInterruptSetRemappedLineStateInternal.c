/*
 * XREFs of HalpInterruptSetRemappedLineStateInternal
 * Callers:
 *     HalpInterruptEnableNmi
 *     HalpInterruptRemap
 *     HalpTimerInitializeHypervisorTimer
 * Callees:
 *     HalpInterruptFindLines
 *     HalpInterruptGetPriority
 *     HalpInterruptSetProblemEx
 */

__int64 __fastcall HalpInterruptSetRemappedLineStateInternal(__int64 a1, int *a2, __int64 a3)
{
  __int64 *Lines; // rax
  __int64 v7; // rax
  __int64 v8; // r9
  int Priority; // eax
  __int64 v10; // r11
  __int64 v11; // r9
  __int64 v12; // r10
  unsigned int v13; // [rsp+58h] [rbp+20h] BYREF

  v13 = 0;
  Lines = HalpInterruptFindLines(a2, (__int64)&v13, a3);
  if ( Lines )
  {
    v7 = Lines[5];
    v8 = 56LL * v13;
    *(_OWORD *)(v8 + v7) = *(_OWORD *)a3;
    *(_OWORD *)(v8 + v7 + 16) = *(_OWORD *)(a3 + 16);
    *(_OWORD *)(v8 + v7 + 32) = *(_OWORD *)(a3 + 32);
    *(_QWORD *)(v8 + v7 + 48) = *(_QWORD *)(a3 + 48);
    Priority = HalpInterruptGetPriority(a1, *(_DWORD *)(a3 + 48));
    *(_DWORD *)(v11 + *(_QWORD *)(v10 + 40) + 52) = Priority;
    *(_BYTE *)(*(_QWORD *)(v10 + 48) + 16 * v12 + 12) = 1;
    return 0LL;
  }
  else
  {
    HalpInterruptSetProblemEx(a1, 18, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0xCFBu);
    return 3221225485LL;
  }
}
