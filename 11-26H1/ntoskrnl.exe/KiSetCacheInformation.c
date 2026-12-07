/*
 * XREFs of KiSetCacheInformation
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     KeBugCheck
 *     KiSetCacheInformationAmd
 *     KiSetStandardizedCacheInformation
 */

char KiSetCacheInformation()
{
  KPCR *Pcr; // rsi
  struct _KPRCB *CurrentPrcb; // rdi
  struct _KPRCB *v2; // r8
  unsigned int Size; // eax
  unsigned int v9; // r11d
  _CACHE_DESCRIPTOR *Cache; // rbx
  int v11; // r9d
  unsigned __int8 Associativity; // r8

  Pcr = KeGetPcr();
  CurrentPrcb = KeGetCurrentPrcb();
  if ( CurrentPrcb->CpuVendor == 1 )
  {
    LOBYTE(Size) = KiSetCacheInformationAmd();
  }
  else
  {
    if ( (unsigned int)CurrentPrcb->CpuVendor - 2 >= 2 )
    {
      KeBugCheck(0x5Du);
    }
    v2 = KeGetCurrentPrcb();
    _RAX = 0LL;
    __asm { cpuid }
    Size = _RAX - 3;
    v2->CacheCount = 0;
    if ( Size <= 0x7FFFFFFC )
    {
      LOBYTE(Size) = KiSetStandardizedCacheInformation((__int64)v2, 4u);
    }
  }
  v9 = 0;
  Cache = CurrentPrcb->Cache;
  v11 = 0;
  Pcr->SecondLevelCacheSize = 0;
  if ( CurrentPrcb->CacheCount )
  {
    while ( Cache->Level < 2u || (Cache->Type & 0xFFFFFFFD) != 0 )
    {
LABEL_19:
      ++Cache;
      if ( ++v11 >= CurrentPrcb->CacheCount )
      {
        return Size;
      }
    }
    Associativity = Cache->Associativity;
    if ( Associativity == 0xFF )
    {
      Associativity = 16;
    }
    else if ( !Associativity )
    {
LABEL_15:
      if ( Cache->LineSize > (unsigned int)KeLargestCacheLine )
      {
        KeLargestCacheLine = Cache->LineSize;
      }
      Size = Cache->Size;
      if ( Size > KiLargestCacheSize )
      {
        KiLargestCacheSize = Cache->Size;
      }
      goto LABEL_19;
    }
    if ( Cache->Size / Associativity > v9 )
    {
      v9 = Cache->Size / Associativity;
      Pcr->SecondLevelCacheSize = Cache->Size;
      Pcr->SecondLevelCacheAssociativity = Associativity;
    }
    goto LABEL_15;
  }
  return Size;
}
