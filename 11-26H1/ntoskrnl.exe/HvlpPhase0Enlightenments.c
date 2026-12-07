/*
 * XREFs of HvlpPhase0Enlightenments
 * Callers:
 *     HvlPhase0Initialize
 *     HvlRestoreEnlightenment
 * Callees:
 *     HvlpAllocateEarlyPages
 *     HvlpGetRegister64
 *     HvlpMapEarlyPages
 *     HvlpSetRegister64
 *     MmGetPhysicalAddress
 */

__int64 __fastcall HvlpPhase0Enlightenments(void *EarlyPages)
{
  __int64 v2; // rdx
  unsigned __int64 v3; // rbx
  __int16 v4; // si
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  v6 = 0LL;
  if ( (HvlEnlightenments & 0x100) == 0 )
  {
    return 0LL;
  }
  HvlpGetRegister64(589847, &v7);
  v3 = v7 | 1;
  if ( (HvlpFlags & 2) != 0 )
  {
    v6 = v7 & 0xFFFFFFFFFFFFF000uLL;
    EarlyPages = (void *)HvlpMapEarlyPages(v7 & 0xFFFFFFFFFFFFF000uLL, v2, 4LL);
    if ( EarlyPages )
    {
LABEL_5:
      HvlpSetRegister64(589847, v3);
      if ( EarlyPages )
      {
        HvlpReferenceTscPage = EarlyPages;
      }
      return 0LL;
    }
  }
  else
  {
    if ( !EarlyPages )
    {
      v4 = v7 | 1;
      v3 = v4 & 0xFFF | MmGetPhysicalAddress(HvlpReferenceTscPage).QuadPart & 0xFFFFFFFFFFFFF000uLL;
      goto LABEL_5;
    }
    EarlyPages = (void *)HvlpAllocateEarlyPages((__int64)EarlyPages, 1LL, (__int64)&v6, 4LL);
    if ( EarlyPages )
    {
      v3 = v6 & 0xFFFFFFFFFFFFF000uLL | v3 & 0xFFF;
      goto LABEL_5;
    }
  }
  return 3221225626LL;
}
