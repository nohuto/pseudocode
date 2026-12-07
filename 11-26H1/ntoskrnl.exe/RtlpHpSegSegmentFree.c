/*
 * XREFs of RtlpHpSegSegmentFree
 * Callers:
 *     RtlpHpSegContextCleanup
 *     RtlpHpSegContextCompact
 *     RtlpHpSegSegmentAllocate
 * Callees:
 *     RtlCSparseBitmapBitsClear
 *     RtlpHpSegMgrRelease
 */

__int64 __fastcall RtlpHpSegSegmentFree(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned __int64 i; // rcx
  __int64 result; // rax

  if ( a4 )
  {
    RtlCSparseBitmapBitsClear(
      (const signed __int64 **)&unk_140E68A50,
      2 * ((unsigned __int64)(a2 - qword_140E68A48) >> 20),
      2 * ((unsigned __int64)(unsigned int)-*(_DWORD *)a1 >> 20));
  }
  if ( a3 == 0x7FFFFFFF )
  {
    a3 = 2;
    for ( i = a2 + 32LL * *(unsigned __int8 *)(a1 + 10); i < a2 + 0x2000; i += 32LL * *(unsigned __int8 *)(i + 31) )
    {
      a3 += (unsigned __int16)~*(_WORD *)(i + 28);
    }
  }
  RtlpHpSegMgrRelease(a1, a2, a3);
  _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 22) + a1 + 8), -(__int64)a3);
  result = *(__int16 *)(a1 + 22);
  _InterlockedAdd64(
    (volatile signed __int64 *)(result + a1),
    -(__int64)((unsigned __int64)(unsigned int)-*(_DWORD *)a1 >> 12));
  return result;
}
