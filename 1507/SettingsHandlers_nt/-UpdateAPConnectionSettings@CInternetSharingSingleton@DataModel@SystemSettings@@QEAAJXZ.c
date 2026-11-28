/*
 * XREFs of ?UpdateAPConnectionSettings@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180074150
 * Callers:
 *     ?DoGetValueAsyncWork@CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAAXXZ @ 0x18006F4B0 (-DoGetValueAsyncWork@CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     WPP_SF_sS @ 0x180026BF8 (WPP_SF_sS.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA?AW4ErrorType@123@XZ @ 0x18006F618 (-ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA-AW4ErrorType@123@XZ.c)
 *     ?GetInitResultWait@?$CSingletonHelper@W4InternetSharingCallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18006F79C (-GetInitResultWait@-$CSingletonHelper@W4InternetSharingCallbackType@DataModel@SystemSettings@@@D.c)
 *     ?SetErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4ErrorType@123@@Z @ 0x180072F70 (-SetErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4ErrorType@123@@Z.c)
 *     ?SetInternetSharingPasskey@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x18007308C (-SetInternetSharingPasskey@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?SetInternetSharingSsid@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800731B0 (-SetInternetSharingSsid@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CInternetSharingSingleton::UpdateAPConnectionSettings(
        SystemSettings::DataModel::CInternetSharingSingleton *this)
{
  __int64 v1; // rcx
  _DWORD *Value; // rbx
  unsigned int v3; // ecx
  int InitResultWait; // eax
  int v5; // edi
  unsigned int v6; // ecx
  __int64 v7; // rcx
  int PrivateConnectionSettings; // eax
  PVOID *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rdx
  unsigned int v12; // edx
  __int64 v13; // rdx
  _RTL_CRITICAL_SECTION *v14; // rcx
  PVOID *v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // rdx
  char *v18; // r9
  int v19; // edx
  unsigned int v20; // edx
  __int64 v21; // rdx
  unsigned int v22; // ecx
  __int64 v23; // rcx
  PVOID v24; // rcx
  unsigned int v25; // edx
  __int64 v26; // rdx
  unsigned int v27; // edx
  __int64 v28; // rsi
  __int64 v30; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD TlsValue[3]; // [rsp+40h] [rbp-C8h] BYREF
  int v32; // [rsp+58h] [rbp-B0h] BYREF
  wchar_t v33[33]; // [rsp+5Ch] [rbp-ACh] BYREF
  wchar_t v34[69]; // [rsp+9Eh] [rbp-6Ah] BYREF

  TlsValue[1] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v30) = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    LODWORD(v30) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Eu,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_InternetSharingSingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Eu,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        &asc_1802D8060[479LL - v3],
        &SystemSettings::DataModel::g_InternetSharingSingleton);
  }
  InitResultWait = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InternetSharingCallbackType>::GetInitResultWait(v1);
  v5 = InitResultWait;
  if ( InitResultWait < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        79LL,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        (unsigned int)InitResultWait);
    goto LABEL_69;
  }
  if ( !byte_18037102A || HIBYTE(word_180371028) )
    goto LABEL_67;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v6 = 5 * (*Value + 1);
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x50u,
      &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
      &asc_1802D8060[v7]);
  }
  PrivateConnectionSettings = TetheringGetPrivateConnectionSettings(&xmmword_18037102C, &v32);
  v5 = PrivateConnectionSettings;
  if ( PrivateConnectionSettings < 0 )
  {
    if ( PrivateConnectionSettings != -2147024891 )
    {
      v15 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        v25 = 5 * (*Value + 1);
        if ( v25 > 0x1E1 )
          v26 = 0LL;
        else
          v26 = 479LL - v25;
        v18 = &asc_1802D8060[v26];
        v19 = 86;
        goto LABEL_65;
      }
      goto LABEL_68;
    }
    SystemSettings::DataModel::CInternetSharingSingleton::SetErrorState(
      (__int64)&SystemSettings::DataModel::g_InternetSharingSingleton,
      7);
  }
  else
  {
    if ( v32 == 1 )
    {
      v9 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
      {
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v10 = 5 * (*Value + 1);
          if ( v10 > 0x1E1 )
            v11 = 0LL;
          else
            v11 = 479LL - v10;
          WPP_SF_sS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x51u,
            &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
            &asc_1802D8060[v11],
            v33);
          v9 = (PVOID *)WPP_GLOBAL_Control;
        }
        if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 8) != 0 )
        {
          v12 = 5 * (*Value + 1);
          if ( v12 > 0x1E1 )
            v13 = 0LL;
          else
            v13 = 479LL - v12;
          WPP_SF_sS(
            (TRACEHANDLE)v9[2],
            0x52u,
            &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
            &asc_1802D8060[v13],
            v34);
        }
      }
      v5 = SystemSettings::DataModel::CInternetSharingSingleton::SetInternetSharingSsid(
             (_RTL_CRITICAL_SECTION *)v9,
             v33);
      if ( v5 < 0 )
      {
        v15 = (PVOID *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          v20 = 5 * (*Value + 1);
          if ( v20 > 0x1E1 )
            v21 = 0LL;
          else
            v21 = 479LL - v20;
          v18 = &asc_1802D8060[v21];
          v19 = 84;
          goto LABEL_65;
        }
      }
      else
      {
        v5 = SystemSettings::DataModel::CInternetSharingSingleton::SetInternetSharingPasskey(v14, v34);
        if ( v5 >= 0 )
        {
          HIBYTE(word_180371028) = 1;
LABEL_67:
          v15 = (PVOID *)WPP_GLOBAL_Control;
          goto LABEL_68;
        }
        v15 = (PVOID *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          v16 = 5 * (*Value + 1);
          if ( v16 > 0x1E1 )
            v17 = 0LL;
          else
            v17 = 479LL - v16;
          v18 = &asc_1802D8060[v17];
          v19 = 83;
LABEL_65:
          v24 = v15[2];
LABEL_66:
          WPP_SF_sD((_DWORD)v24, v19, (unsigned int)&WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids, (_DWORD)v18, v5);
          goto LABEL_67;
        }
      }
LABEL_68:
      if ( v5 >= 0 )
        goto LABEL_76;
      goto LABEL_69;
    }
    v5 = -2147467259;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v22 = 5 * (*Value + 1);
      if ( v22 > 0x1E1 )
        v23 = 0LL;
      else
        v23 = 479LL - v22;
      v18 = &asc_1802D8060[v23];
      v19 = 85;
      v24 = (PVOID)*((_QWORD *)WPP_GLOBAL_Control + 2);
      goto LABEL_66;
    }
  }
LABEL_69:
  if ( !(unsigned int)SystemSettings::DataModel::CInternetSharingSingleton::ErrorState((__int64)&SystemSettings::DataModel::g_InternetSharingSingleton) )
    SystemSettings::DataModel::CInternetSharingSingleton::SetErrorState(
      (__int64)&SystemSettings::DataModel::g_InternetSharingSingleton,
      1);
  if ( v5 >= 0 )
    goto LABEL_75;
  v15 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_82;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      87LL,
      &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
      (unsigned int)v5);
LABEL_75:
    v15 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_76:
  if ( v15 != &WPP_GLOBAL_Control && *((char *)v15 + 28) < 0 )
  {
    v27 = 5 * *Value;
    if ( v27 > 0x1E1 )
      v28 = 0LL;
    else
      v28 = 479LL - v27;
    WPP_SF_sqd(
      (TRACEHANDLE)v15[2],
      0x58u,
      &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
      &asc_1802D8060[v28],
      &SystemSettings::DataModel::g_InternetSharingSingleton,
      0,
      v30);
  }
LABEL_82:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v30);
  return 0LL;
}
