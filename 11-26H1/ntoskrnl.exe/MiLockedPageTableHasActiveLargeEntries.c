/*
 * XREFs of MiLockedPageTableHasActiveLargeEntries
 * Callers:
 *     MiWsleFlush
 * Callees:
 *     MiReadPteShadow
 */

__int64 __fastcall MiLockedPageTableHasActiveLargeEntries(unsigned __int64 a1)
{
  unsigned __int64 v1; // r9
  int v2; // ecx
  unsigned __int64 v3; // rdx
  unsigned int v5; // r11d
  unsigned int i; // r10d
  __int64 PteShadow; // rax

  v1 = a1;
  v2 = 0;
  v3 = (__int64)(v1 << 25) >> 16;
  if ( v3 >= 0xFFFFF68000000000uLL )
  {
    v5 = 1;
    do
    {
      if ( v3 > 0xFFFFF6FFFFFFFFFFuLL )
      {
        break;
      }
      ++v2;
      v3 = (__int64)(v3 << 25) >> 16;
    }
    while ( v3 >= 0xFFFFF68000000000uLL );
    if ( (unsigned int)(v2 - 1) <= 1 )
    {
      for ( i = 0; i < 0x200; i += v5 )
      {
        PteShadow = *(_QWORD *)v1;
        if ( v1 >= 0xFFFFF6FB7DBED000uLL && v1 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          PteShadow = MiReadPteShadow(v1, *(_QWORD *)v1);
        }
        if ( (PteShadow & 0x1000000000000081LL) == 0x1000000000000081LL )
        {
          return v5;
        }
        v1 += 8LL;
      }
    }
  }
  return 0LL;
}
