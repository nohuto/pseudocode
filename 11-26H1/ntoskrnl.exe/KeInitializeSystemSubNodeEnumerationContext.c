/*
 * XREFs of KeInitializeSystemSubNodeEnumerationContext
 * Callers:
 *     KeConfigureHeteroProcessors
 *     KiConfigureAllSchedulingInformation
 *     KiConfigureCooperativeIdleSearchContextTargets
 *     KiGetNextClockOwner
 *     PoAllProcessorsDeepIdle
 * Callees:
 *     KeEnumerateNextNodeInSystem
 */

__int64 __fastcall KeInitializeSystemSubNodeEnumerationContext(__int64 a1, __int16 a2)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)a1 = 0LL;
  *(_WORD *)a1 = a2;
  v4 = 0LL;
  KeEnumerateNextNodeInSystem((unsigned __int16 *)a1, &v4);
  result = v4;
  *(_QWORD *)(v3 + 8) = v4;
  *(_QWORD *)(v3 + 16) = 0LL;
  return result;
}
