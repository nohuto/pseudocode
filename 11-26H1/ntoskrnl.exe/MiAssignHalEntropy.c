/*
 * XREFs of MiAssignHalEntropy
 * Callers:
 *     MiInitializeSystemVa
 * Callees:
 *     __security_check_cookie
 *     ExGenRandom
 *     memset_0
 *     RtlFindClearBitsAndSet
 */

__int64 __fastcall MiAssignHalEntropy(__int64 a1)
{
  _QWORD *v2; // r9
  unsigned int i; // r10d
  __int16 v4; // ax
  ULONG ClearBitsAndSet; // eax
  __int64 result; // rax
  RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v8[64]; // [rsp+30h] [rbp-58h] BYREF

  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 512LL;
  memset_0(v8, 0, sizeof(v8));
  BitMapHeader.Buffer = (unsigned int *)v8;
  if ( (MEMORY[0xFFFFF6FB7DBEDF78] & 1) != 0 )
  {
    v2 = (_QWORD *)0xFFFFF6FB7DBEF000LL;
    for ( i = 0; i < 0x200; ++i )
    {
      if ( *v2 )
      {
        v8[(unsigned __int64)i >> 3] |= 1 << (i & 7);
      }
      ++v2;
    }
  }
  v4 = ExGenRandom(1);
  ClearBitsAndSet = RtlFindClearBitsAndSet(&BitMapHeader, 3u, v4 & 0x1FF);
  qword_140E2DFE0 = 0x80000000LL;
  qword_140E2DFD8 = ((unsigned __int64)ClearBitsAndSet << 30) - 0x88000000000LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 240) + 2960LL) = qword_140E2DFD8;
  result = qword_140E2DFE0;
  *(_QWORD *)(*(_QWORD *)(a1 + 240) + 2968LL) = qword_140E2DFE0;
  return result;
}
