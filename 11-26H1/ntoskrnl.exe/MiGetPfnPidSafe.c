/*
 * XREFs of MiGetPfnPidSafe
 * Callers:
 *     MiIdentifyAwePage
 *     MiIdentifyPageType
 *     MiLogMdlRangeEvent
 * Callees:
 *     MiGetLeafPfnBuddy
 */

__int64 __fastcall MiGetPfnPidSafe(__int64 a1, char a2)
{
  __int64 v3; // rcx
  unsigned __int64 v4; // rax

  if ( (*(_QWORD *)(a1 + 24) & 0x4000000000000000LL) != 0 )
  {
    return 0LL;
  }
  if ( (a2 & 1) != 0 )
  {
    return *(unsigned int *)(MiGetLeafPfnBuddy((_QWORD *)a1, (a2 & 2) != 0) + 464);
  }
  v3 = *(_QWORD *)a1 >> 1;
  LODWORD(v3) = v3 & 0x7FFFFFFF;
  v4 = v3 | ((unsigned __int64)(*(_DWORD *)(a1 + 36) & 0x3FF0000) << 15);
  if ( !v4 )
  {
    return MEMORY[0x1D0];
  }
  if ( v4 - 0x10000000000LL > 1 )
  {
    v4 = qword_140E37F50 + 16 * (v4 - 1);
    return *(unsigned int *)(v4 + 464);
  }
  if ( v4 != 0x10000000001LL || !PsInitialSystemProcess )
  {
    return *(unsigned int *)(v4 + 464);
  }
  return LODWORD(PsInitialSystemProcess[1].Header.WaitListHead.Flink);
}
