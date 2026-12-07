/*
 * XREFs of ApiSetEditionGetInputDelegate
 * Callers:
 *     ?EndQFrameNodeDeferment@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@PEAUCPointerInfoNode@@PEAUCPointerInputFrame@@_K@Z
 *     ?PopulatePointerInfoNode@CTouchProcessor@@QEAAHPEAUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callees:
 *     _guard_dispatch_icall
 *     EditionGetInputDelegate
 */

__int64 (__fastcall *__fastcall ApiSetEditionGetInputDelegate(_OWORD *a1))(_OWORD *)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 (*v4)(void); // rax
  int v5; // eax
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  _OWORD v12[7]; // [rsp+20h] [rbp-78h] BYREF

  v2 = 0LL;
  v3 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48);
  v4 = *(__int64 (**)(void))(v3 + 5728);
  if ( v4 )
  {
    v5 = v4();
  }
  else
  {
    v5 = -1073741637;
  }
  if ( v5 >= 0 )
  {
    v6 = a1[1];
    v12[0] = *a1;
    v12[2] = a1[2];
    v7 = a1[4];
    v12[1] = v6;
    v8 = a1[3];
    v12[4] = v7;
    v9 = a1[6];
    v12[3] = v8;
    v10 = a1[5];
    v12[6] = v9;
    v12[5] = v10;
    return EditionGetInputDelegate(v12, v3);
  }
  return (__int64 (__fastcall *)(_OWORD *))v2;
}
