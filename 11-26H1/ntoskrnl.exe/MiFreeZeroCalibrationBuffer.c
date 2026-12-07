/*
 * XREFs of MiFreeZeroCalibrationBuffer
 * Callers:
 *     MiAllocateZeroCalibrationBuffer
 *     MiZeroPageCalibrate
 * Callees:
 *     ExFreePoolWithTag
 *     MiFreePagesFromMdl
 *     MiReleasePtes
 */

void __fastcall MiFreeZeroCalibrationBuffer(_QWORD *a1)
{
  unsigned __int64 v1; // rdx
  _QWORD *v3; // rsi
  _QWORD *v4; // rbx

  v1 = a1[34];
  if ( v1 )
  {
    MiReleasePtes(
      (__int64)&qword_140E369E8,
      ((v1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
      ((a1[35] & 0xFFFLL) != 0) + (unsigned int)(a1[35] >> 12));
  }
  v3 = (_QWORD *)a1[36];
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      MiFreePagesFromMdl((ULONG_PTR)v3, 0, 0, 0LL);
      ExFreePoolWithTag(v3, 0);
      v3 = v4;
    }
    while ( v4 );
  }
  a1[34] = 0LL;
  a1[36] = 0LL;
}
