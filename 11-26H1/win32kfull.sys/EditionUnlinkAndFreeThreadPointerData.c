/*
 * XREFs of EditionUnlinkAndFreeThreadPointerData
 * Callers:
 *     <none>
 * Callees:
 *     ?UnlinkAndFreeThreadPointerData@@YAXPEAUtagTHREADINPUTPOINTERLIST@@PEAUtagTHREADPOINTERDATA@@@Z
 */

void __fastcall EditionUnlinkAndFreeThreadPointerData(
        struct tagTHREADINPUTPOINTERLIST *a1,
        struct tagTHREADPOINTERDATA *a2,
        __int64 a3)
{
  UnlinkAndFreeThreadPointerData(a1, a2, a3);
}
