/*
 * XREFs of PopConsoleLockPowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopApplyPolicy
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopConsoleLockPowerSettingCallback(_QWORD *a1, _DWORD *a2, int a3)
{
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int64 v19; // rax
  __int64 v20; // rcx
  unsigned int v21; // ebx
  __int128 v23[5]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v24; // [rsp+70h] [rbp-90h]
  __int128 v25; // [rsp+80h] [rbp-80h]
  __int128 v26; // [rsp+90h] [rbp-70h]
  __int128 v27; // [rsp+A0h] [rbp-60h]
  __int128 v28; // [rsp+B0h] [rbp-50h]
  __int128 v29; // [rsp+C0h] [rbp-40h]
  __int128 v30; // [rsp+D0h] [rbp-30h]
  __int128 v31; // [rsp+E0h] [rbp-20h]
  __int128 v32; // [rsp+F0h] [rbp-10h]
  __int64 v33; // [rsp+100h] [rbp+0h]

  PopAcquirePolicyLock();
  v6 = *((_OWORD *)PopPolicy + 1);
  v23[0] = *(_OWORD *)PopPolicy;
  v7 = *((_OWORD *)PopPolicy + 2);
  v23[1] = v6;
  v8 = *((_OWORD *)PopPolicy + 3);
  v23[2] = v7;
  v9 = *((_OWORD *)PopPolicy + 4);
  v23[3] = v8;
  v10 = *((_OWORD *)PopPolicy + 5);
  v23[4] = v9;
  v11 = *((_OWORD *)PopPolicy + 6);
  v24 = v10;
  v12 = *((_OWORD *)PopPolicy + 7);
  v25 = v11;
  v13 = *((_OWORD *)PopPolicy + 8);
  v26 = v12;
  v14 = *((_OWORD *)PopPolicy + 9);
  v27 = v13;
  v15 = *((_OWORD *)PopPolicy + 10);
  v28 = v14;
  v16 = *((_OWORD *)PopPolicy + 11);
  v29 = v15;
  v17 = *((_OWORD *)PopPolicy + 12);
  v30 = v16;
  v18 = *((_OWORD *)PopPolicy + 13);
  v19 = *((_QWORD *)PopPolicy + 28);
  v31 = v17;
  v33 = v19;
  v32 = v18;
  v20 = *(_QWORD *)&GUID_LOCK_CONSOLE_ON_WAKE.Data1 - *a1;
  if ( *(_QWORD *)&GUID_LOCK_CONSOLE_ON_WAKE.Data1 == *a1 )
  {
    v20 = *(_QWORD *)GUID_LOCK_CONSOLE_ON_WAKE.Data4 - a1[1];
  }
  if ( !v20 && a3 == 4 && a2 )
  {
    LODWORD(v24) = *a2;
    v21 = PopApplyPolicy(1, 0, v23, 0xE8u);
  }
  else
  {
    v21 = -1073741811;
  }
  PopReleasePolicyLock();
  return v21;
}
