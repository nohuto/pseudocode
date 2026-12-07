/*
 * XREFs of PopSleepPowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopApplyPolicy
 *     PopReleasePolicyLock
 *     PopUpdateSystemIdleContext
 */

__int64 __fastcall PopSleepPowerSettingCallback(__int64 *a1, int *a2, int a3)
{
  int v6; // esi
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
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // edx
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int128 v29[3]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v30; // [rsp+50h] [rbp-B0h]
  __int128 v31; // [rsp+60h] [rbp-A0h]
  __int128 v32; // [rsp+70h] [rbp-90h]
  __int128 v33; // [rsp+80h] [rbp-80h]
  __int128 v34; // [rsp+90h] [rbp-70h]
  __int128 v35; // [rsp+A0h] [rbp-60h]
  __int128 v36; // [rsp+B0h] [rbp-50h]
  __int128 v37; // [rsp+C0h] [rbp-40h]
  __int128 v38; // [rsp+D0h] [rbp-30h]
  __int128 v39; // [rsp+E0h] [rbp-20h]
  __int128 v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+100h] [rbp+0h]

  v6 = -1073741811;
  PopAcquirePolicyLock();
  v7 = *((_OWORD *)PopPolicy + 1);
  v29[0] = *(_OWORD *)PopPolicy;
  v8 = *((_OWORD *)PopPolicy + 2);
  v29[1] = v7;
  v9 = *((_OWORD *)PopPolicy + 3);
  v29[2] = v8;
  v10 = *((_OWORD *)PopPolicy + 4);
  v30 = v9;
  v11 = *((_OWORD *)PopPolicy + 5);
  v31 = v10;
  v12 = *((_OWORD *)PopPolicy + 6);
  v32 = v11;
  v13 = *((_OWORD *)PopPolicy + 7);
  v33 = v12;
  v14 = *((_OWORD *)PopPolicy + 8);
  v34 = v13;
  v15 = *((_OWORD *)PopPolicy + 9);
  v35 = v14;
  v16 = *((_OWORD *)PopPolicy + 10);
  v36 = v15;
  v17 = *((_OWORD *)PopPolicy + 11);
  v37 = v16;
  v18 = *((_OWORD *)PopPolicy + 12);
  v38 = v17;
  v19 = *((_OWORD *)PopPolicy + 13);
  v41 = *((_QWORD *)PopPolicy + 28);
  v20 = *a1;
  v39 = v18;
  v40 = v19;
  v21 = *(_QWORD *)&GUID_STANDBY_TIMEOUT.Data1 - v20;
  if ( *(_QWORD *)&GUID_STANDBY_TIMEOUT.Data1 == v20 )
  {
    v21 = *(_QWORD *)GUID_STANDBY_TIMEOUT.Data4 - a1[1];
  }
  if ( !v21 && a3 == 4 && a2 )
  {
    v22 = *a2;
    HIDWORD(v30) = *a2;
    if ( byte_140F11F63 || __PAIR16__(word_140F11F64, 0) != HIBYTE(word_140F11F64) )
    {
      LODWORD(v30) = 2;
    }
    v6 = 0;
  }
  else
  {
    v22 = HIDWORD(v30);
  }
  v23 = *(_QWORD *)&GUID_HIBERNATE_TIMEOUT.Data1 - v20;
  if ( *(_QWORD *)&GUID_HIBERNATE_TIMEOUT.Data1 == v20 )
  {
    v23 = *(_QWORD *)GUID_HIBERNATE_TIMEOUT.Data4 - a1[1];
  }
  if ( !v23 && a3 == 4 && a2 )
  {
    v24 = *a2;
    DWORD2(v32) = *a2;
    if ( !v22 && v24 && byte_140F11F66 && byte_140F11F67 )
    {
      LODWORD(v30) = 3;
    }
  }
  else if ( v6 < 0 )
  {
    goto LABEL_23;
  }
  v6 = PopApplyPolicy(1, 0, v29, 0xE8u);
LABEL_23:
  v25 = *(_QWORD *)&GUID_HIBERNATE_FASTS4_POLICY.Data1 - *a1;
  if ( *(_QWORD *)&GUID_HIBERNATE_FASTS4_POLICY.Data1 == *a1 )
  {
    v25 = *(_QWORD *)GUID_HIBERNATE_FASTS4_POLICY.Data4 - a1[1];
  }
  if ( !v25 && a3 == 4 && a2 )
  {
    byte_140F11E3C = *a2 == 0;
    v6 = 0;
  }
  v26 = *(_QWORD *)&GUID_ALLOW_STANDBY_STATES.Data1 - *a1;
  if ( *(_QWORD *)&GUID_ALLOW_STANDBY_STATES.Data1 == *a1 )
  {
    v26 = *(_QWORD *)GUID_ALLOW_STANDBY_STATES.Data4 - a1[1];
  }
  if ( !v26 && a3 == 4 && a2 )
  {
    byte_140F11E3D = *a2 == 0;
    PopUpdateSystemIdleContext(3);
    v6 = 0;
  }
  v27 = *(_QWORD *)&GUID_UNATTEND_SLEEP_TIMEOUT.Data1 - *a1;
  if ( *(_QWORD *)&GUID_UNATTEND_SLEEP_TIMEOUT.Data1 == *a1 )
  {
    v27 = *(_QWORD *)GUID_UNATTEND_SLEEP_TIMEOUT.Data4 - a1[1];
  }
  if ( !v27 && a3 == 4 && a2 )
  {
    dword_140F11E40 = *a2;
    PopUpdateSystemIdleContext(3);
    v6 = 0;
  }
  PopReleasePolicyLock();
  return (unsigned int)v6;
}
