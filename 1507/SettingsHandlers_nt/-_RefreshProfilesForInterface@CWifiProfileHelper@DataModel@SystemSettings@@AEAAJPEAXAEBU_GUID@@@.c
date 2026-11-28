/*
 * XREFs of ?_RefreshProfilesForInterface@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@@Z @ 0x1800963BC
 * Callers:
 *     ?_ReadInProfileList@CWifiProfileHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x180095C70 (-_ReadInProfileList@CWifiProfileHelper@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ?_AddProfileToCachedList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@IEAAJAEBUPROFILE_INFO@23@@Z @ 0x180093C28 (-_AddProfileToCachedList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@IEAAJAEBUPROFI.c)
 *     ?_ProfileAccessCheck@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@PEBGKPEAW4ProfileHelperQueryStatus@23@@Z @ 0x1800949D8 (-_ProfileAccessCheck@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@PEBGKPEAW4.c)
 *     WPP_SF_s_guid_Sd @ 0x180099CFC (WPP_SF_s_guid_Sd.c)
 *     WPP_SF_sq_guid_ @ 0x18009A024 (WPP_SF_sq_guid_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CWifiProfileHelper::_RefreshProfilesForInterface(
        SystemSettings::DataModel::CWifiProfileHelper *this,
        HANDLE hClientHandle,
        const struct _GUID *a3)
{
  SystemSettings::DataModel::CWifiProfileHelper *v5; // r14
  __int64 *Value; // rbx
  signed int ProfileList; // eax
  signed int v8; // edi
  PVOID *v9; // r10
  unsigned int v10; // ecx
  __int64 v11; // rcx
  unsigned __int64 v12; // r15
  PWLAN_PROFILE_INFO_LIST v13; // rax
  __int64 v14; // r13
  SystemSettings::DataModel::CWifiProfileHelper *v15; // rdi
  __int64 strProfileName; // r14
  int v17; // eax
  int v18; // r8d
  __int64 v19; // rax
  __int64 v20; // rcx
  unsigned int v21; // ecx
  __int64 v22; // rsi
  PWLAN_PROFILE_INFO_LIST v23; // rcx
  char v25[8]; // [rsp+28h] [rbp-E0h]
  char v26[8]; // [rsp+28h] [rbp-E0h]
  enum SystemSettings::DataModel::ProfileHelperQueryStatus *v27; // [rsp+30h] [rbp-D8h]
  signed int v28; // [rsp+48h] [rbp-C0h]
  DWORD v29; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v30; // [rsp+50h] [rbp-B8h] BYREF
  PWLAN_PROFILE_INFO_LIST ppProfileList; // [rsp+58h] [rbp-B0h] BYREF
  __int64 TlsValue; // [rsp+60h] [rbp-A8h] BYREF
  SystemSettings::DataModel::CWifiProfileHelper *v33; // [rsp+68h] [rbp-A0h]
  void *v34; // [rsp+70h] [rbp-98h]
  __int64 v35; // [rsp+78h] [rbp-90h]
  __int64 *v36; // [rsp+80h] [rbp-88h]
  struct _GUID v37; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 v38[256]; // [rsp+98h] [rbp-70h] BYREF
  bool v39; // [rsp+298h] [rbp+190h]

  v35 = -2LL;
  v34 = hClientHandle;
  v5 = this;
  v33 = this;
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  v29 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v29 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v36 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_sq_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (char)v5, (__int64)a3);
  ppProfileList = 0LL;
  ProfileList = WlanGetProfileList(hClientHandle, a3, 0LL, &ppProfileList);
  v8 = ProfileList;
  v28 = ProfileList;
  if ( ProfileList > 0 )
  {
    v8 = (unsigned __int16)ProfileList | 0x80070000;
    v28 = v8;
  }
  if ( v8 >= 0 )
  {
    v12 = 0LL;
    v13 = ppProfileList;
    if ( !ppProfileList->dwNumberOfItems )
      goto LABEL_34;
    v14 = 0LL;
    v15 = v33;
    while ( 1 )
    {
      strProfileName = (__int64)v13->ProfileInfo[v14].strProfileName;
      memset_0(&v37, 0, 0x214uLL);
      v17 = SystemSettings::DataModel::CWifiProfileHelper::_ProfileAccessCheck(
              v15,
              v34,
              a3,
              (const WCHAR *)strProfileName,
              *(_DWORD *)(strProfileName + 512),
              (enum SystemSettings::DataModel::ProfileHelperQueryStatus *)&v30);
      if ( v17 >= 0 )
      {
        if ( (_DWORD)v30 != 3 )
        {
          v39 = (_DWORD)v30 != 2;
          v37 = *a3;
          StringCchCopyW((char *)v38, 256LL, (char *)strProfileName);
          v18 = SystemSettings::DataModel::CNetworkProfileHelperSingleton::_AddProfileToCachedList(
                  v15,
                  (const wchar_t *)&v37);
          if ( v18 < 0 )
          {
            v9 = (PVOID *)WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
              goto LABEL_32;
            v19 = (unsigned int)(5 * (*(_DWORD *)Value + 1));
            if ( (unsigned int)v19 > 0x1E1 )
              v20 = 0LL;
            else
              v20 = 479 - v19;
            *(_DWORD *)v26 = v18;
            WPP_SF_sD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x5Au,
              &WPP_7e270e540b70192176858806ac391d41_Traceguids,
              &asc_1802DA530[v20],
              *(_QWORD *)v26);
          }
        }
      }
      else
      {
        v9 = (PVOID *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_32;
        WPP_SF_s_guid_Sd(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a3, strProfileName, v17);
      }
      v9 = (PVOID *)WPP_GLOBAL_Control;
LABEL_32:
      ++v12;
      ++v14;
      v13 = ppProfileList;
      if ( v12 >= ppProfileList->dwNumberOfItems )
      {
        v8 = v28;
        v5 = v33;
        goto LABEL_35;
      }
    }
  }
  v9 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_41;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
    goto LABEL_35;
  v10 = 5 * (*(_DWORD *)Value + 1);
  if ( v10 > 0x1E1 )
    v11 = 0LL;
  else
    v11 = 479LL - v10;
  *(_DWORD *)v25 = v8;
  WPP_SF_sD(
    *((_QWORD *)WPP_GLOBAL_Control + 2),
    0x58u,
    &WPP_7e270e540b70192176858806ac391d41_Traceguids,
    &asc_1802DA530[v11],
    *(_QWORD *)v25);
LABEL_34:
  v9 = (PVOID *)WPP_GLOBAL_Control;
LABEL_35:
  if ( v9 != &WPP_GLOBAL_Control && *((char *)v9 + 28) < 0 )
  {
    v21 = 5 * *(_DWORD *)Value;
    if ( v21 > 0x1E1 )
      v22 = 0LL;
    else
      v22 = 479LL - v21;
    LODWORD(v27) = v8;
    WPP_SF_sqd(
      (TRACEHANDLE)v9[2],
      0x5Bu,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v22],
      v5,
      v27);
  }
LABEL_41:
  v23 = ppProfileList;
  ppProfileList = 0LL;
  if ( v23 )
    WlanFreeMemory(v23);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v29);
  return (unsigned int)v8;
}
