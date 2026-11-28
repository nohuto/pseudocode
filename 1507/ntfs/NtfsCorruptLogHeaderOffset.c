/*
 * XREFs of NtfsCorruptLogHeaderOffset @ 0x1C0166DD0
 * Callers:
 *     NtfsFormatCorruptLog @ 0x1C0168254 (NtfsFormatCorruptLog.c)
 *     NtfsUpdateCorruptLogHeader @ 0x1C01688C4 (NtfsUpdateCorruptLogHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsCorruptLogHeaderOffset(__int64 a1, char a2, unsigned int a3)
{
  __int64 v3; // r9
  unsigned int *v4; // rcx
  int v5; // edx
  __int64 v6; // rcx

  if ( a2 )
    v3 = *(_QWORD *)(a1 + 168);
  else
    v3 = *(_QWORD *)(a1 + 176);
  if ( a2 )
    v4 = (unsigned int *)(a1 + 7080);
  else
    v4 = (unsigned int *)(a1 + 7152);
  v5 = *v4;
  if ( (a3 & 1) != 0 )
    v6 = *(_QWORD *)(v3 + 32) - v5 * (v4[1] >> 1);
  else
    v6 = *v4;
  return v6 + v5 * (a3 >> 1);
}
