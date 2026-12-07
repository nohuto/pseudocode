/*
 * XREFs of VmAccessFault2
 * Callers:
 *     <none>
 * Callees:
 *     VmpAccessFault
 */

__int64 __fastcall VmAccessFault2(
        unsigned __int64 a1,
        __int64 *a2,
        __int64 *a3,
        unsigned __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8)
{
  return VmpAccessFault(a1, a2, a3, a4, a5, a6, a7, a8);
}
