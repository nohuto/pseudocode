/*
 * XREFs of KiKernelIstMceExitMceTailMceBegin
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
void __fastcall KiKernelIstMceExitMceTailMceBegin(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        __int16 a7)
{
  __asm
  {
    verw    [rsp-18h+arg_30]
    iretq
  }
}
