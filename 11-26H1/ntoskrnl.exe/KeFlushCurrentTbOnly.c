/*
 * XREFs of KeFlushCurrentTbOnly
 * Callers:
 *     MI_FLUSH_ENTIRE_TB
 *     MiFlushTbList
 *     MiIssueFlushTbEntire
 * Callees:
 *     __security_check_cookie
 *     HvlpFastFlushAddressSpaceTb
 *     HvlpFastFlushAddressSpaceTbEx
 *     HvlpSlowFlushAddressSpaceTb
 *     HvlpSlowFlushAddressSpaceTbEx
 *     HvlpUseExtendedProcessorSetHypercalls
 *     KiFlushCurrentTbOnly
 *     KiIsFlushEntire
 *     KiPrepareFlushCurrentAffinity
 *     memset_0
 */

void __fastcall KeFlushCurrentTbOnly(int a1)
{
  char v2; // bl
  unsigned __int64 v3; // rdi
  _KAFFINITY_EX v4; // [rsp+20h] [rbp-128h] BYREF

  memset_0(&v4, 0, sizeof(v4));
  if ( (HvlEnlightenments & 0x800000) == 0 || (HvlEnlightenments & 2) == 0 && !KiIsFlushEntire(a1) )
  {
    KiFlushCurrentTbOnly(a1);
    return;
  }
  if ( KiKvaShadow )
  {
    if ( !a1 )
    {
      v2 = 0;
      goto LABEL_7;
    }
LABEL_6:
    v2 = 1;
LABEL_7:
    v3 = 0LL;
    goto LABEL_8;
  }
  if ( a1 != 1 )
  {
    goto LABEL_6;
  }
  v3 = KeGetCurrentThread()->ApcState.Process->DirectoryTableBase & 0xFFFFFFFFFFFFF000uLL;
  v2 = 0;
LABEL_8:
  KiPrepareFlushCurrentAffinity((__int64)&v4);
  if ( HvlpUseExtendedProcessorSetHypercalls() )
  {
    if ( ((HvlpFlags >> 8) & 0xF) + 5 <= 0xE && (HvlEnlightenments & 0x80u) != 0 )
    {
      HvlpFastFlushAddressSpaceTbEx(v3, (__int64)&v4, v2);
    }
    else
    {
      HvlpSlowFlushAddressSpaceTbEx(v3, (__int64)&v4, v2);
    }
  }
  else if ( (HvlEnlightenments & 0x80u) == 0 )
  {
    HvlpSlowFlushAddressSpaceTb(v3, (unsigned __int64)&v4, v2);
  }
  else
  {
    HvlpFastFlushAddressSpaceTb(v3, &v4, v2);
  }
}
