/*
 * XREFs of MiCopyFromDirectMapExtent
 * Callers:
 *     MiReadImageHeaders
 * Callees:
 *     MiFillPageWithImageExtentContents
 */

__int64 __fastcall MiCopyFromDirectMapExtent(_DWORD *BugCheckParameter3, __int64 a2, ULONG_PTR *a3, __int64 a4)
{
  __int64 *v4; // rdi
  unsigned __int64 v5; // r11
  unsigned __int64 v7; // rsi

  v4 = (__int64 *)(a2 + 48);
  v5 = (*(_DWORD *)(a2 + 24) & 0xFFF) + *(unsigned int *)(a2 + 40) + 4095LL;
  v7 = v5 >> 12;
  *(_QWORD *)(a4 + 8) = v5 & 0xFFFFFFFFFFFFF000uLL;
  if ( v5 >= 0x1000 )
  {
    do
    {
      MiFillPageWithImageExtentContents(BugCheckParameter3, *v4, *a3, 0x1000u);
      *a3 += 4096LL;
      ++v4;
      --v7;
    }
    while ( v7 );
  }
  return 0LL;
}
