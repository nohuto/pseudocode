/*
 * XREFs of HvlLogGuestCrashInformation
 * Callers:
 *     KeBugCheck2
 * Callees:
 *     HvlpGetRegister64
 *     HvlpSetRegister64
 */

void __fastcall HvlLogGuestCrashInformation(
        unsigned int a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        int a6)
{
  __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  __int64 v12[9]; // [rsp+20h] [rbp-48h] BYREF

  v12[0] = 0LL;
  if ( (HvlEnlightenments & 0x2000) != 0 )
  {
    HvlpGetRegister64(533, v12);
    v10 = v12[0];
    if ( v12[0] < 0 )
    {
      v11 = 0x8000000000000000uLL;
      HvlpSetRegister64(528, a1);
      __writemsr(0x40000101u, a2);
      __writemsr(0x40000102u, a3);
      __writemsr(0x40000103u, a4);
      __writemsr(0x40000104u, a5);
      if ( (v10 & 0x2000000000000000LL) != 0 )
      {
        v11 = (-(__int64)(a6 != 0) & 0x2000000000000000LL) + 0x8000000000000000uLL;
      }
      HvlpSetRegister64(533, v11);
    }
  }
}
