/*
 * XREFs of FsRtlTruncateSmallMcb
 * Callers:
 *     $$1
 *     $$2
 *     $$3
 *     $$4
 *     $$5
 *     $$6
 *     $$7
 *     $$8
 *     $$9
 *     $$a
 *     $$b
 *     $$c
 *     $$d
 *     $$e
 *     $$f
 *     KiInterruptThunk
 * Callees:
 *     KeExitRetpoline
 *     KiCustomAccessRoutine0
 *     RtlpComputeEpilogueOffset
 */

__int64 __fastcall FsRtlTruncateSmallMcb(__int64 a1, unsigned int *a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 result; // rax

  KeExitRetpoline();
  result = ((__int64)a2 >> 47) + 1;
  if ( (__int64)a2 >> 47 != -1 && result != 1 )
  {
    *(_BYTE *)a1 = 0;
    *(_QWORD *)(a1 + 32) = a4 >> 8;
    *(_QWORD *)(a1 + 40) ^= a4;
    *(_QWORD *)(a1 + 48) ^= a3;
    KiCustomAccessRoutine0(a2, v8, v9, v10);
    return 7LL;
  }
  return result;
}
