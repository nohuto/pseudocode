/*
 * XREFs of PopAdaptiveStandbySessionStart
 * Callers:
 *     PopAdaptiveStandbyHandleBatteryUpdate
 *     PopAdaptiveStandbyNotifyShellPhaseState
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline
 *     IoGetActivityIdThread
 *     PopAdaptiveStandbyCalculateBatteryRegion
 *     PopAdaptiveStandbyHandleBatteryUpdate
 *     PopAdaptiveStandbyQueryReserveConfiguration
 */

void __fastcall PopAdaptiveStandbySessionStart(__int64 a1, int a2)
{
  int v4; // eax
  int v5; // ecx
  __int64 v6; // rcx
  bool v7; // zf
  __int64 v8; // rax
  int v9; // eax
  const GUID *ActivityIdThread; // r8
  int v11; // eax
  const GUID *v12; // r8
  _BYTE v13[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+34h] [rbp-CCh] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  int v16; // [rsp+3Ch] [rbp-C4h] BYREF
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v21; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v22; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+68h] [rbp-98h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v24[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 *v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  int *v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  __int64 *v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+B8h] [rbp-48h]
  __int64 *v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  __int64 *v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  int *v35; // [rsp+E0h] [rbp-20h]
  __int64 v36; // [rsp+E8h] [rbp-18h]
  int *v37; // [rsp+F0h] [rbp-10h]
  __int64 v38; // [rsp+F8h] [rbp-8h]
  int *v39; // [rsp+100h] [rbp+0h]
  __int64 v40; // [rsp+108h] [rbp+8h]
  __int64 *v41; // [rsp+110h] [rbp+10h]
  __int64 v42; // [rsp+118h] [rbp+18h]
  int *v43; // [rsp+120h] [rbp+20h]
  __int64 v44; // [rsp+128h] [rbp+28h]
  unsigned __int64 *v45; // [rsp+130h] [rbp+30h]
  __int64 v46; // [rsp+138h] [rbp+38h]

  *(_QWORD *)(a1 + 200) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL;
  *(_QWORD *)(a1 + 208) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
  {
    ++*(_QWORD *)(a1 + 256);
  }
  v4 = *(_DWORD *)(a1 + 152);
  *(_OWORD *)(a1 + 176) = *(_OWORD *)(a1 + 136);
  *(_DWORD *)(a1 + 192) = v4;
  if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_DWORD *)(a1 + 220) = PopAdaptiveStandbyCalculateBatteryRegion(*(_DWORD *)(a1 + 152));
    *(_QWORD *)(a1 + 224) = *(_QWORD *)(a1 + 200);
    *(_DWORD *)(a1 + 232) = v5;
    if ( *(_BYTE *)a1 )
    {
      PopAdaptiveStandbyHandleBatteryUpdate(a1, 0LL);
    }
    if ( (unsigned int)dword_140E081F8 > 5 && tlgKeywordOn((__int64)&dword_140E081F8, 0x400000000000LL) )
    {
      v6 = *(_QWORD *)(a1 + 240);
      v7 = *(_DWORD *)(a1 + 248) == 2;
      v25 = &v22;
      v27 = &v14;
      v23 = *(_QWORD *)(a1 + 256);
      v29 = &v23;
      v31 = &v19;
      v8 = v6 - 1;
      if ( !v7 )
      {
        v8 = v6;
      }
      v22 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL;
      v20 = v8;
      v33 = &v20;
      v9 = *(_DWORD *)(a1 + 176) & 1;
      v26 = 8LL;
      v13[0] = v9;
      v35 = (int *)v13;
      v15 = *(_DWORD *)(a1 + 180);
      v37 = &v15;
      v16 = *(_DWORD *)(a1 + 184);
      v39 = &v16;
      v17 = *(_DWORD *)(a1 + 188);
      v41 = (__int64 *)&v17;
      v18 = *(_DWORD *)(a1 + 192);
      v43 = &v18;
      v45 = &v21;
      v14 = a2;
      v28 = 4LL;
      v30 = 8LL;
      v19 = v6;
      v32 = 8LL;
      v34 = 8LL;
      v36 = 1LL;
      v38 = 4LL;
      v40 = 4LL;
      v42 = 4LL;
      v44 = 4LL;
      v21 = 0x1000000LL;
      v46 = 8LL;
      ActivityIdThread = IoGetActivityIdThread();
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E081F8,
        (unsigned __int8 *)&byte_140051BDF,
        ActivityIdThread,
        0LL,
        0xDu,
        v24);
    }
  }
  else
  {
    PopAdaptiveStandbyQueryReserveConfiguration(a1);
    if ( (unsigned int)dword_140E081F8 > 5 && tlgKeywordOn((__int64)&dword_140E081F8, 0x400000000000LL) )
    {
      v21 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL;
      v25 = &v21;
      v27 = &v18;
      v20 = *(_QWORD *)(a1 + 240);
      v29 = &v20;
      v11 = *(_DWORD *)(a1 + 176) & 1;
      v26 = 8LL;
      v13[0] = v11;
      v31 = (__int64 *)v13;
      v17 = *(_DWORD *)(a1 + 180);
      v33 = (__int64 *)&v17;
      v16 = *(_DWORD *)(a1 + 184);
      v35 = &v16;
      v15 = *(_DWORD *)(a1 + 188);
      v37 = &v15;
      v14 = *(_DWORD *)(a1 + 192);
      v39 = &v14;
      v41 = &v19;
      v18 = a2;
      v28 = 4LL;
      v30 = 8LL;
      v32 = 1LL;
      v34 = 4LL;
      v36 = 4LL;
      v38 = 4LL;
      v40 = 4LL;
      v19 = 0x1000000LL;
      v42 = 8LL;
      v12 = IoGetActivityIdThread();
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E081F8,
        (unsigned __int8 *)&word_140052246,
        v12,
        0LL,
        0xBu,
        v24);
    }
  }
}
