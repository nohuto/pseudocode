/*
 * XREFs of ?StringCbCatNW@@YAJPEAG_KPEBG1@Z @ 0x1801FDE80
 * Callers:
 *     SHTranslateSIDToName @ 0x1801FE39C (SHTranslateSIDToName.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x18002D050 (StringCopyWorkerW_0.c)
 */

__int64 __fastcall StringCbCatNW(unsigned __int16 *a1, unsigned __int64 a2, size_t *a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rdx
  int v5; // r10d
  unsigned __int64 v7; // rcx
  unsigned __int16 *v8; // rax
  unsigned __int64 v9; // rax
  size_t cchToCopy; // r9

  v4 = a2 >> 1;
  v5 = 0;
  if ( v4 - 1 > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 >= 0 )
  {
    v7 = v4;
    v8 = a1;
    v5 = 0;
    if ( v4 )
    {
      do
      {
        if ( !*v8 )
          break;
        ++v8;
        --v7;
      }
      while ( v7 );
      if ( v7 )
      {
        v9 = v4 - v7;
        goto LABEL_11;
      }
    }
    v5 = -2147024809;
  }
  v9 = 0LL;
LABEL_11:
  if ( v5 >= 0 )
  {
    cchToCopy = a4 >> 1;
    if ( cchToCopy <= 0x7FFFFFFE )
      return (unsigned int)StringCopyWorkerW_0(&a1[v9], v4 - v9, a3, (STRSAFE_PCNZWCH)a3, cchToCopy);
    else
      return (unsigned int)-2147024809;
  }
  return (unsigned int)v5;
}
