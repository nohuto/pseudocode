/*
 * XREFs of PciFpbPdoMarkHiberPhase @ 0x1400336D4
 * Callers:
 *     PciMarkHiberPhase @ 0x140028520 (PciMarkHiberPhase.c)
 * Callees:
 *     PciFpbGetNextMemoryRange @ 0x140016E58 (PciFpbGetNextMemoryRange.c)
 */

__int64 __fastcall PciFpbPdoMarkHiberPhase(__int64 a1)
{
  unsigned int i; // edi
  __int64 result; // rax
  void **v4; // rbx
  void *v5; // rsi
  void *v6; // [rsp+48h] [rbp+10h] BYREF

  for ( i = 0; i < 2; ++i )
  {
    result = -i;
    v4 = (void **)(a1 + (i != 0 ? 184LL : 128LL));
    v5 = *v4;
    if ( *v4 != v4 )
    {
      v6 = *v4;
      while ( v5 )
      {
        PoSetHiberRange(0LL, 0x10000u, v5, 0x28uLL, 0x64696350u);
        result = PciFpbGetNextMemoryRange(a1 + (i != 0 ? 184LL : 128LL), (__int64 *)v5, &v6, 0);
        v5 = v6;
      }
    }
  }
  return result;
}
