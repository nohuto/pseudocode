/*
 * XREFs of HsaMarkHiberRegions
 * Callers:
 *     <none>
 * Callees:
 *     HalpIommuExtMarkHiberMemory
 */

void __fastcall HsaMarkHiberRegions(void *a1, __int64 a2)
{
  void **v2; // rdi
  void **i; // rbx
  _BYTE *v4; // r14
  __int64 v5; // rsi

  if ( a1 )
  {
    HalpIommuExtMarkHiberMemory(a1, (void *)(a2 + 152), 8u);
  }
  else
  {
    v2 = (void **)(a2 + 240);
    for ( i = *(void ***)(a2 + 240); i != v2; i = (void **)*i )
    {
      HalpIommuExtMarkHiberMemory(0LL, i, 0x38u);
      HalpIommuExtMarkHiberMemory(0LL, i[6], 0x2000u);
      v4 = i[6];
      v5 = 0LL;
      do
      {
        if ( (v4[8 * v5] & 1) == 0 )
        {
          break;
        }
        HalpIommuExtMarkHiberMemory(0LL, *(void **)&v4[8 * v5 + 4096], 0x1000u);
        v5 = (unsigned int)(v5 + 1);
      }
      while ( (unsigned int)v5 < 0x200 );
    }
  }
}
