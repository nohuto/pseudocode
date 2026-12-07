/*
 * XREFs of ApiSetEditionPointerWindowHitTest
 * Callers:
 *     ?DeterminePointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEAUCPointerInfoNode@@PEAUtagQ@@HPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EditionPointerWindowHitTest
 *     memset
 */

_OWORD *__fastcall ApiSetEditionPointerWindowHitTest(
        _OWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v16; // rcx
  __int64 (*v17)(void); // rax
  int v18; // eax
  _OWORD *v19; // rax
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  _OWORD v27[7]; // [rsp+60h] [rbp-88h] BYREF

  memset(a1, 0, 0x70uLL);
  v17 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v16) + 48) + 5664LL);
  if ( v17 )
  {
    v18 = v17();
  }
  else
  {
    v18 = -1073741637;
  }
  if ( v18 >= 0 )
  {
    v19 = EditionPointerWindowHitTest(v27, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
    v20 = v19[1];
    *a1 = *v19;
    v21 = v19[2];
    a1[1] = v20;
    v22 = v19[3];
    a1[2] = v21;
    v23 = v19[4];
    a1[3] = v22;
    v24 = v19[5];
    a1[4] = v23;
    v25 = v19[6];
    a1[5] = v24;
    a1[6] = v25;
  }
  return a1;
}
