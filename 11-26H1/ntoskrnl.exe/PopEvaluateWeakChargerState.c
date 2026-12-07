/*
 * XREFs of PopEvaluateWeakChargerState
 * Callers:
 *     PopBatteryWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_SuppressNotificationsNoBattery__private_IsEnabledDeviceUsageNoInline
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     ZwUpdateWnfStateData
 */

_QWORD *__fastcall PopEvaluateWeakChargerState(char a1, __int16 a2)
{
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  unsigned __int8 v7; // r8
  char v8; // bl
  char v9; // r8
  int v10; // r9d
  unsigned __int8 Buffer; // [rsp+40h] [rbp-C0h] BYREF
  char v13; // [rsp+41h] [rbp-BFh] BYREF
  char v14; // [rsp+42h] [rbp-BEh] BYREF
  char v15; // [rsp+43h] [rbp-BDh] BYREF
  char v16; // [rsp+44h] [rbp-BCh] BYREF
  __int16 v17; // [rsp+48h] [rbp-B8h] BYREF
  int v18; // [rsp+4Ch] [rbp-B4h] BYREF
  int v19; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+54h] [rbp-ACh] BYREF
  int v21; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v23; // [rsp+70h] [rbp-90h] BYREF
  char *v24; // [rsp+90h] [rbp-70h]
  __int64 v25; // [rsp+98h] [rbp-68h]
  int *v26; // [rsp+A0h] [rbp-60h]
  __int64 v27; // [rsp+A8h] [rbp-58h]
  int *v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+B8h] [rbp-48h]
  char *v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+C8h] [rbp-38h]
  char *v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  __int16 *v34; // [rsp+E0h] [rbp-20h]
  __int64 v35; // [rsp+E8h] [rbp-18h]
  int *v36; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+F8h] [rbp-8h]
  char *v38; // [rsp+100h] [rbp+0h]
  __int64 v39; // [rsp+108h] [rbp+8h]
  int *v40; // [rsp+110h] [rbp+10h]
  __int64 v41; // [rsp+118h] [rbp+18h]
  __int64 *v42; // [rsp+120h] [rbp+20h]
  __int64 v43; // [rsp+128h] [rbp+28h]

  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopWeakChargerLock);
  Buffer = 0;
  if ( (unsigned int)Feature_SuppressNotificationsNoBattery__private_IsEnabledDeviceUsageNoInline() && !dword_140F11434 )
  {
    goto LABEL_21;
  }
  if ( PopWeakChargerNotificationUsbStack == -1 )
  {
    v4 = PopWeakChargerNotificationBatteryMiniport != -1;
  }
  else
  {
    v4 = PopWeakChargerNotificationBatteryMiniport == -1 ? 2 : 3;
  }
  if ( !a1 )
  {
    goto LABEL_21;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    if ( PopWeakChargerNotificationBatteryMiniport == 1 )
    {
      v7 = Buffer;
LABEL_15:
      v7 |= 1u;
LABEL_18:
      Buffer = v7;
      goto LABEL_22;
    }
    goto LABEL_21;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( PopWeakChargerNotificationUsbStack )
    {
      v7 = Buffer | 2;
      goto LABEL_18;
    }
    goto LABEL_21;
  }
  if ( v6 != 1 )
  {
LABEL_21:
    v7 = Buffer;
    goto LABEL_22;
  }
  v7 = Buffer;
  if ( PopWeakChargerNotificationUsbStack )
  {
    v7 = Buffer | 2;
    Buffer |= 2u;
  }
  if ( PopWeakChargerNotificationBatteryMiniport == 1 )
  {
    goto LABEL_15;
  }
LABEL_22:
  if ( PopWeakChargerCompositeState == v7 )
  {
    v8 = 0;
  }
  else
  {
    v8 = 1;
    ZwUpdateWnfStateData(&WNF_PO_RECONCILED_WEAK_CHARGER, &Buffer, 1u, 0LL, 0LL, 0, 0);
    PopWeakChargerCompositeState = Buffer;
  }
  if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
  {
    v13 = v9;
    v24 = &v13;
    v18 = PopWeakChargerNotificationBatteryMiniport;
    v21 = v10;
    v26 = &v18;
    v19 = PopWeakChargerNotificationUsbStack;
    v28 = &v19;
    v14 = PopWeakChargerMeasured;
    v30 = &v14;
    v32 = &v15;
    v34 = &v17;
    v20 = dword_140F11434;
    v36 = &v20;
    v38 = &v16;
    v40 = &v21;
    v42 = &v22;
    v25 = 1LL;
    v27 = 4LL;
    v29 = 4LL;
    v31 = 1LL;
    v15 = a1;
    v33 = 1LL;
    v17 = a2;
    v35 = 2LL;
    v37 = 4LL;
    v16 = v8;
    v39 = 1LL;
    v41 = 4LL;
    v22 = 0x1000000LL;
    v43 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E075F8,
      (unsigned __int8 *)byte_1400504C8,
      0LL,
      0LL,
      0xCu,
      &v23);
  }
  return PopReleaseRwLock((signed __int64 *)&PopWeakChargerLock);
}
