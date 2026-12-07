/*
 * XREFs of sub_14055BDB8
 * Callers:
 *     RtlRestoreContext
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14055BDB8(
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
  int v33; // [rsp+4D0h] [rbp-50h] BYREF
  unsigned int v34; // [rsp+4D4h] [rbp-4Ch]
  int v35; // [rsp+4D8h] [rbp-48h]
  int v36; // [rsp+4DCh] [rbp-44h]
  unsigned int v37; // [rsp+4E0h] [rbp-40h]
  int v38; // [rsp+4E4h] [rbp-3Ch]
  unsigned int v39; // [rsp+4E8h] [rbp-38h]
  int v40; // [rsp+4ECh] [rbp-34h]
  _QWORD v41[6]; // [rsp+4F0h] [rbp-30h] BYREF

  qmemcpy(v32, a1, sizeof(v32));
  if ( (v32[6] & 0x100040) == 0x100040 )
  {
    v37 = (_DWORD)a1 + 1232 - (unsigned int)&v33 + a1[312];
    v38 = a1[313];
    v35 = a1[310];
    v36 = a1[311];
    v33 = -1232;
    v34 = (_DWORD)a1 + 1232 - (unsigned int)&v33 + a1[309];
  }
  if ( (v32[6] & 0x100080) == 0x100080 )
  {
    v39 = (_DWORD)a1 + 1232 - (unsigned int)&v33 + a1[314];
    v40 = a1[315];
    v35 = a1[310];
    v36 = a1[311];
    v33 = -1232;
    v34 = (_DWORD)a1 + 1232 - (unsigned int)&v33 + a1[309];
  }
  v41[3] = v32[19];
  v41[0] = v32[31];
  return RcFrameConsolidation(
           a2,
           (unsigned int)RcFrameConsolidation,
           (unsigned int)v41,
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
