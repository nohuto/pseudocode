/*
 * XREFs of ?DoGenericAsyncWork@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18008B150
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ??1BSTRRef@@QEAA@XZ @ 0x180087E64 (--1BSTRRef@@QEAA@XZ.c)
 *     ?GetFriendSharingState@WiFiSenseSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x18008C88C (-GetFriendSharingState@WiFiSenseSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?GetInstance@WiFiSenseSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18008CB58 (-GetInstance@WiFiSenseSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?IsFriendSharingAllowed@WiFiSenseSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180090964 (-IsFriendSharingAllowed@WiFiSenseSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?SetSharingMode@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@QEAAX_N@Z @ 0x180092AB8 (-SetSharingMode@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::DataModel::CConnectionShareNetworkProfileSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CConnectionShareNetworkProfileSetting *this)
{
  int *Value; // r14
  PVOID *v3; // rcx
  unsigned int v4; // edx
  int v5; // esi
  __int64 v6; // rax
  __int64 v7; // r13
  SystemSettings::DataModel::WiFiSenseSingleton *Instance; // rax
  SystemSettings::DataModel::WiFiSenseSingleton *v9; // rax
  OLECHAR *v10; // rbx
  const OLECHAR *StringRawBuffer; // rax
  OLECHAR *v12; // rax
  unsigned int v13; // ecx
  __int64 v14; // rcx
  const WCHAR *v15; // rdx
  __int64 v16; // r13
  SystemSettings::DataModel::WiFiSenseSingleton *v17; // rax
  SystemSettings::DataModel::WiFiSenseSingleton *v18; // rax
  unsigned int v19; // ecx
  __int64 v20; // rcx
  unsigned int v21; // edx
  __int64 v22; // r12
  __int64 v23; // [rsp+20h] [rbp-28h]
  __int64 v24; // [rsp+20h] [rbp-28h]
  int v25; // [rsp+28h] [rbp-20h]
  DWORD v26; // [rsp+90h] [rbp+48h] BYREF
  int TlsValue; // [rsp+98h] [rbp+50h] BYREF
  BSTR v28; // [rsp+A0h] [rbp+58h] BYREF
  OLECHAR *v29; // [rsp+A8h] [rbp+60h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v26 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v26 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x8Fu,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x8Fu,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[479LL - v4],
        this);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  v5 = 0;
  if ( !*((_BYTE *)this + 192) )
  {
    *((_BYTE *)this + 192) = 1;
    v6 = *((_QWORD *)this + 26);
    if ( *(_BYTE *)(v6 + 276) )
    {
      v7 = *((_QWORD *)SystemSettings::DataModel::WiFiSenseSingleton::GetInstance() + 21);
      if ( !v7 )
        goto LABEL_29;
      Instance = SystemSettings::DataModel::WiFiSenseSingleton::GetInstance();
      if ( !SystemSettings::DataModel::WiFiSenseSingleton::IsFriendSharingAllowed(Instance) )
        goto LABEL_29;
      v9 = SystemSettings::DataModel::WiFiSenseSingleton::GetInstance();
      if ( !SystemSettings::DataModel::WiFiSenseSingleton::GetFriendSharingState(v9) )
        goto LABEL_29;
      v10 = SysAllocString(*(const OLECHAR **)(*((_QWORD *)this + 26) + 232LL));
      v28 = v10;
      StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 25), 0LL);
      v12 = SysAllocString(StringRawBuffer);
      v29 = v12;
      if ( v10 && v12 )
        v5 = (*(__int64 (__fastcall **)(__int64, __int64, BSTR, __int64, OLECHAR *))(*(_QWORD *)v7 + 336LL))(
               v7,
               *((_QWORD *)this + 26) + 256LL,
               v28,
               1LL,
               v12);
      else
        v5 = -2147024882;
      if ( v5 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        v13 = 5 * (*Value + 1);
        if ( v13 > 0x1E1 )
          v14 = 0LL;
        else
          v14 = 479LL - v13;
        LODWORD(v23) = v5;
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x90u,
          &WPP_7e270e540b70192176858806ac391d41_Traceguids,
          &asc_1802DA530[v14],
          v23);
      }
      BSTRRef::~BSTRRef(&v29);
      BSTRRef::~BSTRRef(&v28);
      if ( v5 < 0 )
      {
        *((_BYTE *)this + 193) = 1;
      }
      else
      {
LABEL_29:
        *((_BYTE *)this + 193) = 0;
        SystemSettings::DataModel::CConnectionNetworkProfileItemSetting::SetSharingMode(
          *((SystemSettings::DataModel::CConnectionNetworkProfileItemSetting **)this + 26),
          0);
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802DB198);
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Description");
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(*((_QWORD *)this + 26) + 192LL) + 8LL))(
          *((_QWORD *)this + 26) + 192LL,
          1LL);
      }
      v15 = (const WCHAR *)&stru_1802DB160;
LABEL_46:
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, v15);
      goto LABEL_47;
    }
    if ( *(_DWORD *)(v6 + 272) == 2 )
    {
      SystemSettings::DataModel::CConnectionNetworkProfileItemSetting::SetSharingMode(
        *((SystemSettings::DataModel::CConnectionNetworkProfileItemSetting **)this + 26),
        1);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802DB198);
    }
    else if ( *(_DWORD *)(v6 + 272) == 1 )
    {
      v16 = *((_QWORD *)SystemSettings::DataModel::WiFiSenseSingleton::GetInstance() + 21);
      if ( v16 )
      {
        v17 = SystemSettings::DataModel::WiFiSenseSingleton::GetInstance();
        if ( SystemSettings::DataModel::WiFiSenseSingleton::IsFriendSharingAllowed(v17) )
        {
          v18 = SystemSettings::DataModel::WiFiSenseSingleton::GetInstance();
          if ( SystemSettings::DataModel::WiFiSenseSingleton::GetFriendSharingState(v18) )
          {
            v28 = SysAllocString(*(const OLECHAR **)(*((_QWORD *)this + 26) + 232LL));
            v5 = (*(__int64 (__fastcall **)(__int64, __int64, BSTR, __int64, _QWORD))(*(_QWORD *)v16 + 336LL))(
                   v16,
                   *((_QWORD *)this + 26) + 256LL,
                   v28,
                   2LL,
                   0LL);
            if ( v5 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            {
              v19 = 5 * (*Value + 1);
              if ( v19 > 0x1E1 )
                v20 = 0LL;
              else
                v20 = 479LL - v19;
              LODWORD(v24) = v5;
              WPP_SF_sD(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x91u,
                &WPP_7e270e540b70192176858806ac391d41_Traceguids,
                &asc_1802DA530[v20],
                v24);
            }
            BSTRRef::~BSTRRef(&v28);
          }
        }
      }
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(*((_QWORD *)this + 26) + 192LL) + 8LL))(
        *((_QWORD *)this + 26) + 192LL,
        1LL);
      v15 = L"Description";
      goto LABEL_46;
    }
LABEL_47:
    *((_BYTE *)this + 192) = 0;
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
  {
    v21 = 5 * *Value;
    if ( v21 > 0x1E1 )
      v22 = 0LL;
    else
      v22 = 479LL - v21;
    v25 = v5;
    WPP_SF_sqd(
      (TRACEHANDLE)v3[2],
      0x92u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v22],
      this,
      v25,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v26);
}
