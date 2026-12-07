/*
 * XREFs of RIMAddInputObserver
 * Callers:
 *     <none>
 * Callees:
 *     rimObsAddInputObserver
 */

__int64 __fastcall RIMAddInputObserver(
        __int64 a1,
        __int64 a2,
        void *a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        int a7,
        unsigned int a8,
        WPP_TRACE_CONTROL_BLOCK *a9)
{
  return rimObsAddInputObserver(a1, a2, a3, a4, a5, a6, a7, a8, a9);
}
