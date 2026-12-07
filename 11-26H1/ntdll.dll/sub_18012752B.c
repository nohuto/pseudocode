/*
 * XREFs of sub_18012752B
 * Callers:
 *     RtlRestoreContext
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18012752B(
        _DWORD *a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        int a25,
        int a26,
        int a27,
        int a28,
        int a29,
        int a30,
        __int64 a31)
{
  _QWORD v32[154]; // [rsp+0h] [rbp-520h] BYREF
  _DWORD v33[8]; // [rsp+4D0h] [rbp-50h] BYREF
  _QWORD v34[6]; // [rsp+4F0h] [rbp-30h] BYREF

  qmemcpy(v32, a1, sizeof(v32));
  if ( (v32[6] & 0x100040) == 0x100040 )
  {
    v33[4] = (_DWORD)a1 + 1232 - (unsigned int)v33 + a1[312];
    v33[5] = a1[313];
    v33[2] = a1[310];
    v33[3] = a1[311];
    v33[0] = -1232;
    v33[1] = (_DWORD)a1 + 1232 - (unsigned int)v33 + a1[309];
  }
  v34[3] = v32[19];
  v34[0] = v32[31];
  return RcFrameConsolidation(
           a2,
           (unsigned int)RcFrameConsolidation,
           (unsigned int)v34,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23,
           a24,
           a25,
           a26,
           a27,
           a28,
           a29,
           a30,
           a31);
}
