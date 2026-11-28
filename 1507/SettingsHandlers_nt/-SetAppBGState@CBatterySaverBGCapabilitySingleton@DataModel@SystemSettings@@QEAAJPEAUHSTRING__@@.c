/*
 * XREFs of ?SetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x180059FA4
 * Callers:
 *     ?SetValue@CBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18005AD80 (-SetValue@CBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?GetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x180051084 (-GetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING.c)
 *     ?SetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@HH@Z @ 0x18005A478 (-SetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18018F854 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetAppBGState(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        HSTRING a2,
        int a3)
{
  int *Value; // rdi
  const char *v6; // rdx
  unsigned int v7; // ecx
  int InitResult; // esi
  _QWORD *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rbx
  USHORT v12; // dx
  unsigned int v13; // edx
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v14; // rcx
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  int TlsValue; // [rsp+30h] [rbp-48h] BYREF
  __int64 v20; // [rsp+38h] [rbp-40h]
  int *v21; // [rsp+40h] [rbp-38h]
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v22; // [rsp+80h] [rbp+8h] BYREF
  DWORD v23; // [rsp+98h] [rbp+20h] BYREF

  v22 = this;
  v20 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v23 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v23 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v21 = Value;
  if ( Value )
    ++*Value;
  v6 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBBu,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBBu,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v7],
        &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
  }
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(
                 &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
                 v6);
  if ( InitResult >= 0 )
  {
    if ( a2 )
    {
      InitResult = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppExemptState(
                     (SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *)&SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
                     a2,
                     (int *)&v22);
      if ( InitResult >= 0 )
      {
        InitResult = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetBGCapability(
                       v14,
                       a2,
                       a3,
                       (int)v22);
        if ( InitResult >= 0 )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
          {
            v17 = 5 * *Value;
            if ( v17 > 0x1E1 )
              v11 = 0LL;
            else
              v11 = 479LL - v17;
            v12 = 192;
            goto LABEL_44;
          }
        }
        else
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
          {
            v16 = 5 * *Value;
            if ( v16 > 0x1E1 )
              v11 = 0LL;
            else
              v11 = 479LL - v16;
            v12 = 191;
            goto LABEL_44;
          }
        }
      }
      else
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v15 = 5 * *Value;
          if ( v15 > 0x1E1 )
            v11 = 0LL;
          else
            v11 = 479LL - v15;
          v12 = 190;
          goto LABEL_44;
        }
      }
    }
    else
    {
      InitResult = -2147467259;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v13 = 5 * *Value;
        if ( v13 > 0x1E1 )
          v11 = 0LL;
        else
          v11 = 479LL - v13;
        v12 = 189;
        goto LABEL_44;
      }
    }
  }
  else
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v10 = 5 * *Value;
      if ( v10 > 0x1E1 )
        v11 = 0LL;
      else
        v11 = 479LL - v10;
      v12 = 188;
LABEL_44:
      WPP_SF_sqd(
        v9[2],
        v12,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[v11],
        &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
        InitResult);
    }
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v23);
  return (unsigned int)InitResult;
}
