/*
 * XREFs of MiAllocateZeroCalibrationBuffer
 * Callers:
 *     MiZeroPageCalibrate
 * Callees:
 *     MiAllocatePagesForMdl
 *     MiFillSystemPtes
 *     MiFreeZeroCalibrationBuffer
 *     MiReservePtes
 *     MiUpdateProtectionMask
 */

void __fastcall MiAllocateZeroCalibrationBuffer(_QWORD *a1, __int64 a2, int a3, unsigned __int64 a4, int a5)
{
  int v8; // edx
  __int64 v9; // r10
  __int16 v10; // r9
  unsigned __int64 v11; // rbp
  __int64 v12; // r12
  _QWORD *v13; // r14
  __int64 v14; // r13
  _QWORD *PagesForMdl; // rax
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rbx
  _QWORD *v18; // rdi
  _QWORD *i; // r8
  _QWORD *v20; // rbp
  unsigned __int64 v21; // rsi
  int v22[18]; // [rsp+50h] [rbp-48h] BYREF
  unsigned int updated; // [rsp+B8h] [rbp+20h]

  v22[0] = 0;
  updated = MiUpdateProtectionMask(4u, a5);
  v11 = ((v10 & 0xFFF) != 0LL) + (a4 >> 12);
  if ( v11 < 0x100000000LL )
  {
    v12 = 0LL;
    v13 = 0LL;
    while ( v12 != v11 )
    {
      v14 = v11 - v12;
      if ( v11 - v12 > 0xFFFFF )
      {
        v14 = 0xFFFFFLL;
      }
      PagesForMdl = MiAllocatePagesForMdl(
                      v9,
                      0LL,
                      0xFFFFFFFFFFFFFFFFuLL,
                      0LL,
                      v14 << 12,
                      v8,
                      a3,
                      7,
                      KeGetCurrentThread()->ApcState.Process,
                      0LL);
      if ( !PagesForMdl )
      {
        goto LABEL_14;
      }
      v8 = a5;
      v12 += v14;
      v9 = a2;
      *PagesForMdl = v13;
      v13 = PagesForMdl;
    }
    v16 = MiReservePtes((__int64)&qword_140E369E8, v11);
    v17 = v16;
    if ( !v16 )
    {
LABEL_14:
      MiFreeZeroCalibrationBuffer(a1);
      return;
    }
    v18 = (_QWORD *)v16;
    for ( i = v13; i; i = v20 )
    {
      v20 = (_QWORD *)*i;
      v21 = (unsigned __int64)*((unsigned int *)i + 10) >> 12;
      if ( (int)MiFillSystemPtes(v18, v21, (__int64)(i + 6), updated, 0, v22) < 0 )
      {
        goto LABEL_14;
      }
      v18 += v21;
    }
    a1[36] = v13;
    a1[34] = (__int64)(v17 << 25) >> 16;
  }
}
