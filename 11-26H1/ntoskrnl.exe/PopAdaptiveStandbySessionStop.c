/*
 * XREFs of PopAdaptiveStandbySessionStop
 * Callers:
 *     PopAdaptiveStandbyHandleBatteryUpdate
 *     PopAdaptiveStandbyNotifyShellPhaseState
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline
 *     IoGetActivityIdThread
 *     KeCancelTimer2
 */

char __fastcall PopAdaptiveStandbySessionStop(__int64 a1, int a2)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v5; // rcx
  bool v6; // zf
  __int64 v7; // rax
  const GUID *ActivityIdThread; // r8
  const GUID *v9; // r8
  int v11; // [rsp+30h] [rbp-79h] BYREF
  __int64 v12; // [rsp+38h] [rbp-71h] BYREF
  __int64 v13; // [rsp+40h] [rbp-69h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-61h] BYREF
  unsigned __int64 v15; // [rsp+50h] [rbp-59h] BYREF
  __int64 v16; // [rsp+58h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17[2]; // [rsp+60h] [rbp-49h] BYREF
  unsigned __int64 *v18; // [rsp+80h] [rbp-29h]
  __int64 v19; // [rsp+88h] [rbp-21h]
  int *v20; // [rsp+90h] [rbp-19h]
  __int64 v21; // [rsp+98h] [rbp-11h]
  __int64 *v22; // [rsp+A0h] [rbp-9h]
  __int64 v23; // [rsp+A8h] [rbp-1h]
  __int64 *v24; // [rsp+B0h] [rbp+7h]
  __int64 v25; // [rsp+B8h] [rbp+Fh]
  __int64 *v26; // [rsp+C0h] [rbp+17h]
  __int64 v27; // [rsp+C8h] [rbp+1Fh]
  unsigned __int64 *v28; // [rsp+D0h] [rbp+27h]
  __int64 v29; // [rsp+D8h] [rbp+2Fh]

  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_OWORD *)(a1 + 176) = 0LL;
  *(_DWORD *)(a1 + 192) = 0;
  *(_BYTE *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 4) = 0;
  *(_BYTE *)(a1 + 40) = 0;
  *(_OWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 556) = 0;
  *(_DWORD *)(a1 + 236) = 0;
  IsEnabledDeviceUsageNoInline = Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
  {
    *(_DWORD *)(a1 + 220) = 3;
    *(_DWORD *)(a1 + 232) = 0;
    *(_QWORD *)(a1 + 224) = 0LL;
    if ( *(_BYTE *)a1 )
    {
      *(_BYTE *)(a1 + 336) = 0;
      LOBYTE(IsEnabledDeviceUsageNoInline) = KeCancelTimer2((_KTIMER2 *)(a1 + 344));
    }
    if ( (unsigned int)dword_140E081F8 > 5 )
    {
      LOBYTE(IsEnabledDeviceUsageNoInline) = tlgKeywordOn((__int64)&dword_140E081F8, 0x400000000000LL);
      if ( (_BYTE)IsEnabledDeviceUsageNoInline )
      {
        v5 = *(_QWORD *)(a1 + 240);
        v6 = *(_DWORD *)(a1 + 248) == 2;
        v18 = &v15;
        v20 = &v11;
        v16 = *(_QWORD *)(a1 + 256);
        v22 = &v16;
        v24 = &v12;
        v7 = v5 - 1;
        if ( !v6 )
        {
          v7 = v5;
        }
        v15 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL;
        v13 = v7;
        v19 = 8LL;
        v26 = &v13;
        v28 = &v14;
        v11 = a2;
        v21 = 4LL;
        v23 = 8LL;
        v12 = v5;
        v25 = 8LL;
        v27 = 8LL;
        v14 = 0x1000000LL;
        v29 = 8LL;
        ActivityIdThread = IoGetActivityIdThread();
        LOBYTE(IsEnabledDeviceUsageNoInline) = tlgWriteTransfer_EtwWriteTransfer(
                                                 (__int64)&dword_140E081F8,
                                                 (unsigned __int8 *)&word_1400521C6,
                                                 ActivityIdThread,
                                                 0LL,
                                                 8u,
                                                 v17);
      }
    }
  }
  else if ( (unsigned int)dword_140E081F8 > 5 )
  {
    LOBYTE(IsEnabledDeviceUsageNoInline) = tlgKeywordOn((__int64)&dword_140E081F8, 0x400000000000LL);
    if ( (_BYTE)IsEnabledDeviceUsageNoInline )
    {
      v14 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL;
      v18 = &v14;
      v20 = &v11;
      v13 = *(_QWORD *)(a1 + 240);
      v22 = &v13;
      v24 = &v12;
      v19 = 8LL;
      v11 = a2;
      v21 = 4LL;
      v23 = 8LL;
      v12 = 0x1000000LL;
      v25 = 8LL;
      v9 = IoGetActivityIdThread();
      LOBYTE(IsEnabledDeviceUsageNoInline) = tlgWriteTransfer_EtwWriteTransfer(
                                               (__int64)&dword_140E081F8,
                                               (unsigned __int8 *)byte_140052160,
                                               v9,
                                               0LL,
                                               6u,
                                               v17);
    }
  }
  return IsEnabledDeviceUsageNoInline;
}
