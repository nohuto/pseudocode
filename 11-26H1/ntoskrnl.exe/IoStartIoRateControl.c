/*
 * XREFs of IoStartIoRateControl
 * Callers:
 *     PspIoRateEntryActivate
 * Callees:
 *     __security_check_cookie
 *     IopIoRateStartRateControl
 */

__int64 __fastcall IoStartIoRateControl(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  __int64 v7; // rdx
  int v9; // eax
  unsigned int v10; // r8d
  _QWORD v12[16]; // [rsp+40h] [rbp-41h] BYREF

  v7 = *(unsigned int *)(a1 + 36);
  v12[0] = *(_QWORD *)a1;
  v12[3] = *(_QWORD *)(a1 + 16);
  v12[6] = *(_QWORD *)(a1 + 48);
  v12[9] = *(_QWORD *)(a1 + 96);
  v12[12] = *(_QWORD *)(a1 + 120);
  v12[1] = *(_QWORD *)(a1 + 8);
  v12[4] = *(_QWORD *)(a1 + 56);
  v12[7] = *(_QWORD *)(a1 + 64);
  v12[10] = *(_QWORD *)(a1 + 104);
  v12[13] = *(_QWORD *)(a1 + 128);
  v12[2] = *(_QWORD *)(a1 + 72);
  v12[5] = *(_QWORD *)(a1 + 80);
  v12[8] = *(_QWORD *)(a1 + 88);
  v12[11] = *(_QWORD *)(a1 + 112);
  v12[14] = *(_QWORD *)(a1 + 136);
  v9 = (v7 & 2) != 0;
  if ( (v7 & 4) != 0 )
  {
    v9 = ((v7 & 2) != 0) + 2;
  }
  v10 = v9 | 4;
  if ( (v7 & 8) == 0 )
  {
    v10 = v9;
  }
  return IopIoRateStartRateControl((__int64)v12, v7, v10, a2, a3, a4, a5);
}
