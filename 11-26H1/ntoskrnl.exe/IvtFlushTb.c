/*
 * XREFs of IvtFlushTb
 * Callers:
 *     <none>
 * Callees:
 *     IvtFlushTbInternal
 */

void __fastcall IvtFlushTb(
        __int64 a1,
        int a2,
        __int64 a3,
        _EX_RUNDOWN_REF *a4,
        _QWORD *a5,
        unsigned int a6,
        __int64 a7)
{
  IvtFlushTbInternal(a1, 0LL, a2, a3, 0, a4, a5, a6, a7);
}
