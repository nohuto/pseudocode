/*
 * XREFs of NtfsTrackRestartTable @ 0x1400206C0
 * Callers:
 *     NtfsFreeAttributeEntry @ 0x140020250 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x140020540 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1400213E0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x14003CD24 (NtfsAllocateRestartTableFromIndex.c)
 * Callees:
 *     <none>
 */

unsigned int *__fastcall NtfsTrackRestartTable(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // r9
  unsigned int *result; // rax
  ULONG_PTR v5; // rdx

  v3 = *(_QWORD *)(a2 + 208);
  result = (unsigned int *)(*(_QWORD *)(a1 + 104) + 1064LL);
  if ( (unsigned int *)a2 == result )
  {
    result = *(unsigned int **)(a1 + 520);
    if ( !result )
    {
      result = (unsigned int *)(a1 + 528);
      *(_QWORD *)(a1 + 520) = a1 + 528;
    }
    if ( result != (unsigned int *)1 )
    {
      if ( a3 )
      {
        if ( *(_WORD *)(v3 + 4) == 0xFFFF )
          KeBugCheckEx(0x24u, 0x242001616D7uLL, 0xFFFFuLL, *(unsigned __int16 *)(v3 + 10), 0LL);
        ++*result;
        ++result[2];
      }
      else
      {
        v5 = *result;
        if ( result[1] >= (unsigned int)v5 )
          KeBugCheckEx(0x24u, 0x241001616C5uLL, v5, result[1], result[2]);
        if ( !*(_WORD *)(v3 + 4) )
          KeBugCheckEx(0x24u, 0x243001616E8uLL, 0LL, *(unsigned __int16 *)(v3 + 10), 0LL);
        ++result[1];
        ++result[2];
      }
    }
  }
  return result;
}
