/*
 * XREFs of ?vAddRFONTRef@PFFOBJ@@QEAAXXZ
 * Callers:
 *     ?GrepGetKerningPairs@@YAKAEAVDCOBJ@@KPEAUtagKERNINGPAIR@@@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 * Callees:
 *     <none>
 */

void __fastcall PFFOBJ::vAddRFONTRef(PFFOBJ *this, __int64 a2)
{
  W32GetSessionState(this, a2);
  ++*(_DWORD *)(*(_QWORD *)this + 68LL);
}
