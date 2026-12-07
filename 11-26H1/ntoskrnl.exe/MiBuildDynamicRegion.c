/*
 * XREFs of MiBuildDynamicRegion
 * Callers:
 *     MiInitializeDynamicRegion
 *     MiInitializeNonPagedPool
 * Callees:
 *     ExGenRandom
 *     MiInitializeDynamicBitmap
 *     MiReservePtes
 */

unsigned __int64 __fastcall MiBuildDynamicRegion(__int64 *a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v5; // rsi
  __int16 v6; // ax
  unsigned __int64 v7; // rdx
  char v8; // r9
  __int64 v9; // rdx
  unsigned __int64 result; // rax
  __int16 v11; // ax

  if ( a1 == &qword_140E2DF00 )
  {
    qword_140E2DD48 = a3;
  }
  a1[4] = a2;
  v5 = a3 >> 21;
  v6 = ExGenRandom(1);
  a1[3] = v6 & 0x7FFF;
  if ( a1 == (__int64 *)&unk_140E2DDE0 )
  {
    a1[3] = v6 & 0xFFF;
  }
  a1[2] = v5;
  if ( a1 == (__int64 *)&unk_140E2DDE0 && (v7 = a1[1]) != 0 )
  {
    v8 = 0;
    v9 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  else
  {
    result = MiReservePtes(
               (__int64)&qword_140E369E8,
               (unsigned int)(((a3 >> 27) + ((a3 & 0x7E00000) != 0)) >> 9)
             + (((8 * ((unsigned __int16)(a3 >> 27) + ((a3 & 0x7E00000) != 0))) & 0xFFF) != 0LL));
    v9 = result;
    if ( !result )
    {
      return result;
    }
    v8 = 1;
  }
  MiInitializeDynamicBitmap((__int64)a1, v9 << 25 >> 16, v5, v8);
  *a1 = 0LL;
  v11 = ExGenRandom(1);
  a1[3] = v11 & 0x7FFF;
  if ( a1 == (__int64 *)&unk_140E2DDE0 )
  {
    a1[3] = v11 & 0xFFF;
  }
  return 1LL;
}
