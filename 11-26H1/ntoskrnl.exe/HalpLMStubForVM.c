/*
 * XREFs of HalpLMStubForVM
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
unsigned __int64 __fastcall HalpLMStubForVM(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        char a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        unsigned __int64 a22,
        unsigned __int64 a23,
        unsigned __int64 a24,
        unsigned __int64 a25,
        unsigned __int64 a26,
        unsigned __int64 a27,
        unsigned __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        unsigned __int64 a39,
        unsigned __int64 a40,
        unsigned __int64 a41,
        unsigned __int64 a42,
        unsigned __int64 a43,
        unsigned __int64 a44,
        unsigned __int64 a45,
        __int64 a46,
        unsigned __int64 a47,
        unsigned __int64 a48,
        unsigned __int64 a49,
        unsigned __int64 a50,
        unsigned __int64 a51,
        unsigned __int64 a52,
        __int64 a53,
        __int64 a54,
        __int64 a55,
        __int64 a56,
        __int64 a57,
        __int64 a58,
        __int64 a59,
        __int64 a60,
        __int128 a61)
{
  unsigned __int64 v61; // rax
  unsigned __int64 v62; // rax
  unsigned __int64 result; // rax

  if ( (a15 & 4) == 0 )
  {
    if ( HalpInterruptProcessorRestarting )
    {
      __writecr8(a39);
      __writecr4(a22);
      __writemsr(0xC0000101, a40);
      __writemsr(0xC0000102, a41);
      __writemsr(0xC0000081, a42);
      __writemsr(0xC0000082, a43);
      __writemsr(0xC0000083, a44);
      __writemsr(0xC0000084, a45);
      __writemsr(0xC0000100, a47);
    }
    if ( (a22 & 0x100000000LL) != 0 )
    {
      __writemsr(0x1D4u, a48);
      __writemsr(0x1D0u, a49);
      __writemsr(0x1CCu, a50);
      __writemsr(0x1CDu, a51);
      __writemsr(0x1CEu, a52);
      v61 = __readcr4();
      __writecr4(v61 | 0x100000000LL);
    }
  }
  if ( (a15 & 0x20) != 0 )
  {
    v62 = __readcr4();
    __writecr4(v62 | 0x40000);
    __asm { xgetbv }
    __asm { xsetbv }
  }
  __writedr(7u, 0LL);
  __writedr(0, a23);
  __writedr(1u, a24);
  __writedr(2u, a25);
  __writedr(3u, a26);
  __writedr(6u, a27);
  __writedr(7u, a28);
  __writeeflags(*(unsigned __int64 *)((char *)&a61 + 4));
  result = STACK[0x220];
  _fxrstor(&STACK[0x2A8]);
  if ( (a15 & 0x20) != 0 )
  {
    JUMPOUT(0x1407391ACLL);
  }
  return result;
}
