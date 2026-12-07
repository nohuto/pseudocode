/*
 * XREFs of PopApplyPolicy
 * Callers:
 *     NtPowerInformation
 *     PopBatteryUpdateAlarms
 *     PopConsoleLockPowerSettingCallback
 *     PopHardDiskPowerSettingCallback
 *     PopPowerButtonSettingCallback
 *     PopResetCurrentPolicies
 *     PopSleepPowerSettingCallback
 *     PopVideoPowerSettingCallback
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     memset_0
 *     PopOpenPowerKey
 *     PopResetCBTriggers
 *     PopSetNotificationWork
 *     PopUpdateSystemIdleContext
 *     PopVerifySystemPowerPolicy
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwSetValueKey
 */

__int64 __fastcall PopApplyPolicy(char a1, char a2, __int128 *a3, unsigned int a4)
{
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
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int64 result; // rax
  int v23; // ebx
  _QWORD *v24; // rdi
  char v25; // r14
  __int64 i; // r8
  __int64 v27; // rcx
  _OWORD *v28; // rcx
  __int128 v29; // xmm1
  __int64 v30; // rax
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD Buf1[6]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v46; // [rsp+B0h] [rbp-50h]
  _OWORD v47[7]; // [rsp+C0h] [rbp-40h]
  __int64 v48; // [rsp+130h] [rbp+30h]
  _OWORD Data[14]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v50; // [rsp+220h] [rbp+120h]

  memset_0(Buf1, 0, 0xE8uLL);
  KeyHandle = 0LL;
  DestinationString = 0LL;
  if ( a4 < 0xE8 )
  {
    return 3221225507LL;
  }
  if ( a4 > 0xE8 )
  {
    return 2147483653LL;
  }
  v8 = *a3;
  v9 = a3[1];
  v50 = *((_QWORD *)a3 + 28);
  Data[0] = v8;
  v10 = a3[2];
  Data[1] = v9;
  v11 = a3[3];
  Data[2] = v10;
  v12 = a3[4];
  Data[3] = v11;
  v13 = a3[5];
  Data[4] = v12;
  v14 = a3[6];
  Data[5] = v13;
  v15 = a3[7];
  Data[6] = v14;
  v16 = a3[8];
  Data[7] = v15;
  v17 = a3[9];
  Data[8] = v16;
  v18 = a3[10];
  Data[9] = v17;
  v19 = a3[11];
  Data[10] = v18;
  v20 = a3[12];
  Data[11] = v19;
  v21 = a3[13];
  Data[12] = v20;
  Data[13] = v21;
  result = PopVerifySystemPowerPolicy((__int64)Data, (__int64)Buf1);
  v23 = result;
  if ( (int)result >= 0 )
  {
    v24 = PopPolicy;
    if ( !memcmp(Buf1, PopPolicy, 0xE8uLL) && !a1 )
    {
      return 0LL;
    }
    else
    {
      v25 = 0;
      for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
      {
        v27 = *((_QWORD *)&v47[-1] + 3 * i) - v24[3 * i + 12];
        if ( !v27 )
        {
          v27 = *((_QWORD *)&v46 + 3 * i + 1) - v24[3 * i + 13];
          if ( !v27 )
          {
            v27 = *((_QWORD *)v47 + 3 * i) - v24[3 * i + 14];
          }
        }
        if ( v27 )
        {
          v25 = 1;
          break;
        }
      }
      v28 = PopPolicy;
      v29 = Buf1[1];
      v30 = v48;
      *(_OWORD *)PopPolicy = Buf1[0];
      v31 = Buf1[2];
      v28[1] = v29;
      v32 = Buf1[3];
      v28[2] = v31;
      v33 = Buf1[4];
      v28[3] = v32;
      v34 = Buf1[5];
      v28[4] = v33;
      v35 = v46;
      v28[5] = v34;
      v36 = v47[0];
      v28[6] = v35;
      v37 = v47[1];
      v28[7] = v36;
      v38 = v47[2];
      v28[8] = v37;
      v39 = v47[3];
      v28[9] = v38;
      v40 = v47[4];
      v28[10] = v39;
      v41 = v47[5];
      v28[11] = v40;
      v42 = v47[6];
      v28[12] = v41;
      v28[13] = v42;
      *((_QWORD *)v28 + 28) = v30;
      PopSetNotificationWork(2u);
      if ( v25 && !a2 )
      {
        PopResetCBTriggers(0x83u);
      }
      PopUpdateSystemIdleContext(3);
      if ( a1 )
      {
        v23 = PopOpenPowerKey(&KeyHandle);
        if ( v23 >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, L"SystemPowerPolicy");
          v23 = ZwSetValueKey(KeyHandle, &DestinationString, 0, 3u, Data, 0xE8u);
          ZwClose(KeyHandle);
        }
      }
      return (unsigned int)v23;
    }
  }
  return result;
}
