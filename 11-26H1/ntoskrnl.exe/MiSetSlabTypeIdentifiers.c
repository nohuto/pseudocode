/*
 * XREFs of MiSetSlabTypeIdentifiers
 * Callers:
 *     MiChangeSlabEntryIdentity
 *     MiCreateBootSlabEntries
 *     MiCreateSlabEntry
 *     MiDemoteSlabEntry
 *     MiFreeSlabEntry
 *     MmUpdateSlabRangeType
 * Callees:
 *     <none>
 */

char __fastcall MiSetSlabTypeIdentifiers(unsigned __int64 a1, __int64 a2, int a3, char a4, int a5)
{
  char v5; // r11
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbx
  _BYTE *i; // r8

  v5 = 0;
  if ( a3 != 9 )
  {
    v5 = a3 + 1;
  }
  v6 = (a1 + a2 - 1) >> 9;
  v7 = qword_140E3D480 + 2 * v6;
  for ( i = (_BYTE *)(qword_140E3D480 + 2 * (a1 >> 9)); (unsigned __int64)i <= v7; i += 2 )
  {
    LOBYTE(v6) = i[1];
    *i = v5;
    i[1] = (a5 != 0 ? 0x80 : 0) | a4 & 0x7F;
  }
  return v6;
}
