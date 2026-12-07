/*
 * XREFs of MiInitializeLargeMdlLeafPfnsWorker
 * Callers:
 *     <none>
 * Callees:
 *     MiInitializeLargeMdlLeafPfns
 */

void __fastcall MiInitializeLargeMdlLeafPfnsWorker(__int64 a1)
{
  MiInitializeLargeMdlLeafPfns(
    a1,
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 496LL) + 56LL),
    (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 496LL) + 148LL) >> 5) & 1,
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 496LL) + 72LL));
}
