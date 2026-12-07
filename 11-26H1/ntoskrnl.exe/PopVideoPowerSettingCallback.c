/*
 * XREFs of PopVideoPowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopAdaptivePowerSettingCallback
 *     PopApplyPolicy
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopVideoPowerSettingCallback(_QWORD *Buf2, int *a2, int a3)
{
  unsigned int v5; // edi
  __int64 v6; // r10
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  int v20; // eax
  __int128 v22[12]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v23; // [rsp+E0h] [rbp-20h]
  __int128 v24; // [rsp+F0h] [rbp-10h]
  __int64 v25; // [rsp+100h] [rbp+0h]

  v5 = -1073741811;
  v6 = *(_QWORD *)&GUID_VIDEO_POWERDOWN_TIMEOUT.Data1 - *Buf2;
  if ( *(_QWORD *)&GUID_VIDEO_POWERDOWN_TIMEOUT.Data1 == *Buf2 )
  {
    v6 = *(_QWORD *)GUID_VIDEO_POWERDOWN_TIMEOUT.Data4 - Buf2[1];
  }
  if ( !v6 && a3 == 4 && a2 )
  {
    PopAcquirePolicyLock();
    v7 = *((_OWORD *)PopPolicy + 1);
    v22[0] = *(_OWORD *)PopPolicy;
    v8 = *((_OWORD *)PopPolicy + 2);
    v22[1] = v7;
    v9 = *((_OWORD *)PopPolicy + 3);
    v22[2] = v8;
    v10 = *((_OWORD *)PopPolicy + 4);
    v22[3] = v9;
    v11 = *((_OWORD *)PopPolicy + 5);
    v22[4] = v10;
    v12 = *((_OWORD *)PopPolicy + 6);
    v22[5] = v11;
    v13 = *((_OWORD *)PopPolicy + 7);
    v22[6] = v12;
    v14 = *((_OWORD *)PopPolicy + 8);
    v22[7] = v13;
    v15 = *((_OWORD *)PopPolicy + 9);
    v22[8] = v14;
    v16 = *((_OWORD *)PopPolicy + 10);
    v22[9] = v15;
    v17 = *((_OWORD *)PopPolicy + 11);
    v22[10] = v16;
    v18 = *((_OWORD *)PopPolicy + 12);
    v22[11] = v17;
    v19 = *((_OWORD *)PopPolicy + 13);
    v25 = *((_QWORD *)PopPolicy + 28);
    v20 = *a2;
    v23 = v18;
    LODWORD(v23) = v20;
    v24 = v19;
    v5 = PopApplyPolicy(1, 0, v22, 0xE8u);
    PopReleasePolicyLock();
    PopAdaptivePowerSettingCallback(Buf2, a2, 4);
  }
  return v5;
}
