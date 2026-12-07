/*
 * XREFs of PopBatteryUpdateAlarms
 * Callers:
 *     PopBatteryAlarmPowerSettingCallback
 *     PopBatteryApplyCompositeState
 * Callees:
 *     __security_check_cookie
 *     PopApplyPolicy
 *     PopGetPowerSettingValue
 */

__int64 __fastcall PopBatteryUpdateAlarms(char a1, __int64 a2)
{
  __int64 v2; // rbx
  signed int v3; // r12d
  char v4; // r15
  unsigned int v5; // edi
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
  __int64 v19; // rdx
  __int64 v20; // rdx
  unsigned int v22; // eax
  int v23; // eax
  unsigned int v25; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v26; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v27[6]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v28; // [rsp+A0h] [rbp-60h]
  _OWORD v29[7]; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+120h] [rbp+20h]

  v2 = (unsigned int)a2;
  v3 = dword_140F11E2C;
  v4 = a1;
  v5 = a2 + 1;
  v26 = 0;
  v25 = 0;
  v6 = *((_OWORD *)PopPolicy + 1);
  v27[0] = *(_OWORD *)PopPolicy;
  v7 = *((_OWORD *)PopPolicy + 2);
  v27[1] = v6;
  v8 = *((_OWORD *)PopPolicy + 3);
  v27[2] = v7;
  v9 = *((_OWORD *)PopPolicy + 4);
  v27[3] = v8;
  v10 = *((_OWORD *)PopPolicy + 5);
  v27[4] = v9;
  v11 = *((_OWORD *)PopPolicy + 6);
  v27[5] = v10;
  v12 = *((_OWORD *)PopPolicy + 7);
  v28 = v11;
  v13 = *((_OWORD *)PopPolicy + 8);
  v29[0] = v12;
  v14 = *((_OWORD *)PopPolicy + 9);
  v29[1] = v13;
  v15 = *((_OWORD *)PopPolicy + 10);
  v29[2] = v14;
  v16 = *((_OWORD *)PopPolicy + 11);
  v29[3] = v15;
  v17 = *((_OWORD *)PopPolicy + 12);
  v29[4] = v16;
  v18 = *((_OWORD *)PopPolicy + 13);
  v30 = *((_QWORD *)PopPolicy + 28);
  v29[5] = v17;
  v29[6] = v18;
  if ( a1 )
  {
    v5 = 4;
    v2 = 0LL;
  }
  if ( (unsigned int)v2 < v5 )
  {
    do
    {
      if ( (int)PopGetPowerSettingValue(*(&GUIDS_BATTERY_DISCHARGE_ACTION + v2), a2, v3, &v25, 4u, &v26) >= 0 )
      {
        v22 = v25;
        if ( v25 <= 6 )
        {
          *((_DWORD *)&v28 + 6 * v2 + 2) = v25;
          *((_BYTE *)&v29[-1] + 24 * v2) = v22 != 0;
        }
      }
      if ( (int)PopGetPowerSettingValue(*(&GUIDS_BATTERY_DISCHARGE_LEVEL + v2), v19, v3, &v25, 4u, &v26) >= 0 )
      {
        v23 = v25;
        if ( v25 > 0x64 )
        {
          v23 = 100;
        }
        *((_DWORD *)&v28 + 6 * v2 + 1) = v23;
      }
      if ( (int)PopGetPowerSettingValue(*(&GUIDS_BATTERY_DISCHARGE_FLAGS + v2), v20, v3, &v25, 4u, &v26) >= 0 )
      {
        *((_DWORD *)v29 + 6 * v2) = v25 & 7;
      }
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < v5 );
    v4 = a1;
  }
  return PopApplyPolicy(1, v4, v27, 0xE8u);
}
