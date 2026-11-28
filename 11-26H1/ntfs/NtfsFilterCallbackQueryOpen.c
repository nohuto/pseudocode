/*
 * XREFs of NtfsFilterCallbackQueryOpen @ 0x1401A4350
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonQueryOpen @ 0x1401A43D0 (NtfsCommonQueryOpen.c)
 */

__int64 __fastcall NtfsFilterCallbackQueryOpen(__int64 a1)
{
  unsigned int *v2; // rcx
  unsigned int *v3; // rbx

  v2 = *(unsigned int **)(a1 + 24);
  v3 = v2 + 12;
  *(_QWORD *)(*((_QWORD *)v2 + 23) + 40LL) = *(_QWORD *)(a1 + 8);
  if ( !(unsigned __int8)NtfsCommonQueryOpen((PIRP)v2) )
    *v3 = -1071906812;
  return *v3;
}
