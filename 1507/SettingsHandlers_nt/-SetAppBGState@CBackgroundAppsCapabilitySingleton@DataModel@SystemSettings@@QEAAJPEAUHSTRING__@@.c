/*
 * XREFs of ?SetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x1800474F4
 * Callers:
 *     ?SetValue@CBackgroundAppListItem@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180047C70 (-SetValue@CBackgroundAppListItem@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?SetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@H@Z @ 0x18004772C (-SetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@H@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18018F854 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::SetAppBGState(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this,
        HSTRING a2,
        int a3)
{
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton **Value; // rbx
  const char *v6; // rdx
  unsigned int v7; // ecx
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *v8; // rcx
  int InitResult; // esi
  _QWORD *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rdi
  USHORT v13; // dx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *TlsValue; // [rsp+70h] [rbp+8h] BYREF
  DWORD v19; // [rsp+88h] [rbp+20h] BYREF

  TlsValue = this;
  Value = (SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton **)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*(_DWORD *)Value;
  v6 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *(_DWORD *)Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Eu,
        &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Eu,
        &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
        &asc_180270C90[479LL - v7],
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton);
  }
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(
                 &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
                 v6);
  if ( InitResult >= 0 )
  {
    if ( a2 )
    {
      InitResult = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::SetBGState(v8, a2, a3);
      if ( InitResult >= 0 )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v16 = 5 * *(_DWORD *)Value;
          if ( v16 > 0x1E1 )
            v12 = 0LL;
          else
            v12 = 479LL - v16;
          v13 = 66;
          goto LABEL_37;
        }
      }
      else
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v15 = 5 * *(_DWORD *)Value;
          if ( v15 > 0x1E1 )
            v12 = 0LL;
          else
            v12 = 479LL - v15;
          v13 = 65;
          goto LABEL_37;
        }
      }
    }
    else
    {
      InitResult = -2147467259;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v14 = 5 * *(_DWORD *)Value;
        if ( v14 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v14;
        v13 = 64;
        goto LABEL_37;
      }
    }
  }
  else
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v11 = 5 * *(_DWORD *)Value;
      if ( v11 > 0x1E1 )
        v12 = 0LL;
      else
        v12 = 479LL - v11;
      v13 = 63;
LABEL_37:
      WPP_SF_sqd(
        v10[2],
        v13,
        &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
        &asc_180270C90[v12],
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
        InitResult,
        -2LL,
        Value);
    }
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return (unsigned int)InitResult;
}
