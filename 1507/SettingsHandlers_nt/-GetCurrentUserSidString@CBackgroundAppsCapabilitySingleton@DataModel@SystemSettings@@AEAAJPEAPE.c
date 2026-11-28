/*
 * XREFs of ?GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800466EC
 * Callers:
 *     ?GetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x180045B84 (-GetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEA.c)
 *     ?GetBackgroundApps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800460C8 (-GetBackgroundApps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?SetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@H@Z @ 0x18004772C (-SetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@H@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800243AC (-ResultFromKnownLastError@@YAJXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?GetCurrentUserSid@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAX@Z @ 0x180046444 (-GetCurrentUserSid@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetCurrentUserSidString(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this,
        LPWSTR *StringSid)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  signed int CurrentUserSid; // esi
  _QWORD *v7; // r10
  __int64 v8; // rax
  __int64 v9; // rdi
  USHORT v10; // dx
  unsigned int v11; // ecx
  signed int v13; // [rsp+28h] [rbp-40h]
  DWORD v14; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  PSID Sid; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x22u,
        &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x22u,
        &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
        &asc_180270C90[479LL - v5],
        this);
  }
  *StringSid = 0LL;
  CurrentUserSid = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetCurrentUserSid(this, &Sid);
  if ( CurrentUserSid >= 0 )
  {
    if ( ConvertSidToStringSidW(Sid, StringSid) )
      CurrentUserSid = 0;
    else
      CurrentUserSid = ResultFromKnownLastError();
    LocalFree(Sid);
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
      goto LABEL_27;
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v11;
    v10 = 36;
    goto LABEL_26;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = (unsigned int)(5 * *Value);
    if ( (unsigned int)v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479 - v8;
    v10 = 35;
LABEL_26:
    v13 = CurrentUserSid;
    WPP_SF_sqd(v7[2], v10, &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids, &asc_180270C90[v9], this, v13, -2LL, Value);
  }
LABEL_27:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return (unsigned int)CurrentUserSid;
}
