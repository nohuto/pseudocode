/*
 * XREFs of KiDispatchUserModeEventVector
 * Callers:
 *     KiEnterUserModeEvent
 * Callees:
 *     KiDispatchUserModeEventReflectGPFault
 *     KiDispatchUserModeEventVectorLinkage
 */

void __fastcall KiDispatchUserModeEventVector(
        char a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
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
        __int64 a27)
{
  __int64 v27; // rbp
  __int64 v28; // r8
  int v29; // edx
  int v30; // ecx
  int v31; // r8d
  int v32; // r9d

  v28 = *(_QWORD *)(v27 - 24);
  if ( a1 != 4 )
  {
    v28 = 8LL;
  }
  if ( (v28 & 0x320000000018LL) != 0 )
  {
    KiDispatchUserModeEventVectorLinkage(KiFredVectors[a2]);
    KiDispatchUserModeEventVectorContinue(
      v30,
      v29,
      v31,
      v32,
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
      a27);
  }
  else
  {
    KiDispatchUserModeEventReflectGPFault();
  }
}
