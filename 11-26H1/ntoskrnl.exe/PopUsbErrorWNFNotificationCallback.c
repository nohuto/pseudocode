/*
 * XREFs of PopUsbErrorWNFNotificationCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExQueryWnfStateData
 *     PopAcquireRwLockExclusive
 *     PopBatteryQueueWork
 *     PopReleaseRwLock
 */

__int64 __fastcall PopUsbErrorWNFNotificationCallback(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // edi
  BOOL v5; // ebx
  char v7; // [rsp+30h] [rbp-89h] BYREF
  int v8; // [rsp+34h] [rbp-85h] BYREF
  int v9; // [rsp+38h] [rbp-81h] BYREF
  int v10; // [rsp+40h] [rbp-79h] BYREF
  int v11; // [rsp+44h] [rbp-75h] BYREF
  int v12; // [rsp+48h] [rbp-71h] BYREF
  int v13; // [rsp+4Ch] [rbp-6Dh] BYREF
  __int64 v14; // [rsp+50h] [rbp-69h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v15; // [rsp+60h] [rbp-59h] BYREF
  int *v16; // [rsp+80h] [rbp-39h]
  __int64 v17; // [rsp+88h] [rbp-31h]
  int *v18; // [rsp+90h] [rbp-29h]
  __int64 v19; // [rsp+98h] [rbp-21h]
  int *v20; // [rsp+A0h] [rbp-19h]
  __int64 v21; // [rsp+A8h] [rbp-11h]
  int *v22; // [rsp+B0h] [rbp-9h]
  __int64 v23; // [rsp+B8h] [rbp-1h]
  char *v24; // [rsp+C0h] [rbp+7h]
  __int64 v25; // [rsp+C8h] [rbp+Fh]
  __int64 *v26; // [rsp+D0h] [rbp+17h]
  __int64 v27; // [rsp+D8h] [rbp+1Fh]
  char v28; // [rsp+E0h] [rbp+27h] BYREF
  int v29; // [rsp+E8h] [rbp+2Fh]

  v9 = a4;
  v8 = 12;
  v4 = ExQueryWnfStateData(a1, &v9, (struct _KLOCK_ENTRIES *)&v28, (struct _KLOCK_ENTRIES *)&v8);
  if ( v4 >= 0 )
  {
    if ( v8 == 12 )
    {
      v5 = v29 == 1;
      PopAcquireRwLockExclusive((struct _KTHREAD *)&PopWeakChargerLock);
      PopWeakChargerNotificationUsbStack = v5;
      PopBatteryQueueWork(0x40u);
      PopReleaseRwLock((signed __int64 *)&PopWeakChargerLock);
    }
    else
    {
      v4 = 128;
    }
  }
  if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
  {
    v10 = v4;
    v16 = &v10;
    v11 = PopWeakChargerCompositeState;
    v27 = 8LL;
    v18 = &v11;
    v12 = PopWeakChargerNotificationBatteryMiniport;
    v20 = &v12;
    v13 = PopWeakChargerNotificationUsbStack;
    v22 = &v13;
    v7 = PopWeakChargerMeasured;
    v24 = &v7;
    v26 = &v14;
    v17 = 4LL;
    v19 = 4LL;
    v21 = 4LL;
    v23 = 4LL;
    v25 = 1LL;
    v14 = 0x1000000LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E075F8, (unsigned __int8 *)byte_140050675, 0LL, 0LL, 8u, &v15);
  }
  return (unsigned int)v4;
}
