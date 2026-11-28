/*
 * XREFs of NtfsCheckViewIndexEntries @ 0x1400C6954
 * Callers:
 *     NtfsCheckIndexBuffer @ 0x1401332A0 (NtfsCheckIndexBuffer.c)
 *     NtfsCheckIndexRoot @ 0x140294D90 (NtfsCheckIndexRoot.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckViewIndexEntries(unsigned int *a1, _DWORD *a2)
{
  unsigned __int16 *i; // r8
  __int64 v3; // r10
  unsigned __int16 v4; // r9

  for ( i = (unsigned __int16 *)((char *)a1 + *a1); ; i = (unsigned __int16 *)((char *)i + i[4]) )
  {
    v4 = i[6];
    if ( (v4 & 2) != 0 )
      return 1;
    v3 = *i;
    if ( (unsigned int)v3 < 0x10
      || (_WORD)v3 != ((i[5] + 3) & 0xFFFC) + 16
      || v3 + (unsigned __int64)i[1] > i[4] - 8 * (unsigned __int64)(v4 & 1) )
    {
      break;
    }
  }
  if ( a2 )
    *a2 = (_DWORD)i - (_DWORD)a1;
  return 0;
}
