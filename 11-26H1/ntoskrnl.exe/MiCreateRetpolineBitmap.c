/*
 * XREFs of MiCreateRetpolineBitmap
 * Callers:
 *     MiInitializeRetpoline
 * Callees:
 *     MiInitializeDynamicBitmap
 *     MiReleasePtes
 *     MiReservePtes
 */

__int64 __fastcall MiCreateRetpolineBitmap(__int64 *a1)
{
  unsigned __int64 v2; // rdi

  v2 = MiReservePtes((__int64)&qword_140E369E8, 0x10000u);
  if ( !v2 )
  {
    return 3221225495LL;
  }
  if ( !(unsigned int)MiInitializeDynamicBitmap(
                        (__int64)&stru_140E2D510.WaitBlock[2].WaitListEntry.Blink,
                        (__int64)(v2 << 25) >> 16,
                        0x80000000LL,
                        7) )
  {
    MiReleasePtes((__int64)&qword_140E369E8, v2, 0x10000u);
    return 3221225495LL;
  }
  *a1 = (__int64)(v2 << 25) >> 16;
  return 0LL;
}
