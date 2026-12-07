/*
 * XREFs of PopWriteChecksumPages
 * Callers:
 *     PopSaveHiberContext
 * Callees:
 *     PopWriteHiberPages
 */

unsigned __int64 __fastcall PopWriteChecksumPages(_QWORD *a1)
{
  __int64 v1; // r11
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r9
  unsigned __int64 result; // rax
  __int64 v5; // r9
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rax

  v1 = a1[56];
  v2 = 2 * v1 + 4095;
  if ( v2 >= 0x1000 )
  {
    v3 = a1[51] + 4095LL;
    result = v2 & 0xFFFFFFFFFFFFF000uLL;
    if ( (v2 & 0xFFFFFFFFFFFFF000uLL) + (v3 & 0xFFFFFFFFFFFFF000uLL) <= qword_140F11330 )
    {
      v5 = v3 >> 12;
      v6 = __rdtsc();
      *(_QWORD *)(a1[27] + 128LL) = v1;
      *(_QWORD *)(a1[27] + 120LL) = v5;
      PopWriteHiberPages((__int64)a1, a1[58], v2 >> 12, v5);
      v7 = __rdtsc();
      result = (((unsigned __int64)HIDWORD(v7) << 32) | (unsigned int)v7) - v6;
      qword_140F117B8 += result;
    }
  }
  return result;
}
