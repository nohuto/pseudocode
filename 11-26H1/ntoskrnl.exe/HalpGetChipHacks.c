/*
 * XREFs of HalpGetChipHacks
 * Callers:
 *     HalpPiix4Detect
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpGetChipHacks(__int16 a1, __int16 a2, unsigned __int8 a3, unsigned int *a4)
{
  __int64 i; // rax
  unsigned int v5; // edx

  if ( !HalpErrataChipHacksInitialized )
  {
    KeBugCheckEx(
      0x5Cu,
      0x8000uLL,
      (ULONG_PTR)"HalpGetChipHacks",
      (ULONG_PTR)"minkernel\\hals\\lib\\errata\\chiphacks.c",
      0x127uLL);
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= HalpChipHackCount )
    {
      return 3221226021LL;
    }
    if ( *(_WORD *)(HalpChipHacksTable + 8 * i) == a1 && *(_WORD *)(HalpChipHacksTable + 8 * i + 2) == a2 )
    {
      break;
    }
  }
  v5 = *(_DWORD *)(HalpChipHacksTable + 8 * i + 4);
  if ( a3 && v5 >= 0x1000000 && a3 >= HIBYTE(v5) )
  {
    v5 >>= 12;
  }
  *a4 = v5 & 0xFFF;
  if ( (HalpWAETDeviceFlags & 2) != 0 )
  {
    *a4 = v5 & 0xFFE;
  }
  return 0LL;
}
