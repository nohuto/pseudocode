/*
 * XREFs of PopHardDiskPowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopApplyPolicy
 *     PopReleasePolicyLock
 *     PopUpdateDiskIdleTimeoutSetting
 */

__int64 __fastcall PopHardDiskPowerSettingCallback(__int64 *a1, int *a2, int a3)
{
  __int64 v4; // rax
  __int64 v6; // r9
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
  int v21; // ebx
  int v22; // eax
  __int64 v24; // rcx
  __int128 v25[13]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v26; // [rsp+F0h] [rbp-10h]
  __int64 v27; // [rsp+100h] [rbp+0h]

  v4 = *a1;
  v6 = *(_QWORD *)&GUID_DISK_POWERDOWN_TIMEOUT.Data1 - *a1;
  if ( *(_QWORD *)&GUID_DISK_POWERDOWN_TIMEOUT.Data1 == *a1 )
  {
    v6 = *(_QWORD *)GUID_DISK_POWERDOWN_TIMEOUT.Data4 - a1[1];
  }
  if ( v6 )
  {
    v24 = *(_QWORD *)&GUID_DISK_BURST_IGNORE_THRESHOLD.Data1 - v4;
    if ( *(_QWORD *)&GUID_DISK_BURST_IGNORE_THRESHOLD.Data1 == v4 )
    {
      v24 = *(_QWORD *)GUID_DISK_BURST_IGNORE_THRESHOLD.Data4 - a1[1];
    }
    if ( !v24 && a3 == 4 && a2 )
    {
      dword_140F11E44 = *a2;
      return 0;
    }
    return (unsigned int)-1073741811;
  }
  if ( a3 != 4 || !a2 )
  {
    return (unsigned int)-1073741811;
  }
  PopAcquirePolicyLock();
  v7 = *((_OWORD *)PopPolicy + 1);
  v25[0] = *(_OWORD *)PopPolicy;
  v8 = *((_OWORD *)PopPolicy + 2);
  v25[1] = v7;
  v9 = *((_OWORD *)PopPolicy + 3);
  v25[2] = v8;
  v10 = *((_OWORD *)PopPolicy + 4);
  v25[3] = v9;
  v11 = *((_OWORD *)PopPolicy + 5);
  v25[4] = v10;
  v12 = *((_OWORD *)PopPolicy + 6);
  v25[5] = v11;
  v13 = *((_OWORD *)PopPolicy + 7);
  v25[6] = v12;
  v14 = *((_OWORD *)PopPolicy + 8);
  v25[7] = v13;
  v15 = *((_OWORD *)PopPolicy + 9);
  v25[8] = v14;
  v16 = *((_OWORD *)PopPolicy + 10);
  v25[9] = v15;
  v17 = *((_OWORD *)PopPolicy + 11);
  v25[10] = v16;
  v18 = *((_OWORD *)PopPolicy + 12);
  v25[11] = v17;
  v19 = *((_OWORD *)PopPolicy + 13);
  v27 = *((_QWORD *)PopPolicy + 28);
  v20 = *a2;
  v26 = v19;
  DWORD1(v26) = v20;
  v25[12] = v18;
  v21 = PopApplyPolicy(1, 0, v25, 0xE8u);
  v22 = 1000 * *a2;
  if ( !v22 )
  {
    v22 = -1;
  }
  if ( v22 != PopDiskIdleTimeout )
  {
    PopDiskIdleTimeout = v22;
    PopUpdateDiskIdleTimeoutSetting();
  }
  PopReleasePolicyLock();
  if ( v21 >= 0 )
  {
    return 0;
  }
  return (unsigned int)v21;
}
