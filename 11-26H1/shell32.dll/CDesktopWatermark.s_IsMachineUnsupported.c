/*
 * XREFs of ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ
 * Callers:
 *     ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?IsOS_OS_ANYSERVER@@YAHXZ
 *     ?IsUnsupportedHardwareNotificationHiddenByFlightPolicy@Internal@Settings@@YA_NXZ
 *     ?IsUnsupportedHardwareNotificationHiddenByPolicy@Internal@Settings@@YA_NXZ
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z
 *     ?TryGetValidCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAA_NPEBGAEA_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
char CDesktopWatermark::s_IsMachineUnsupported(void)
{
  int v0; // eax
  const unsigned __int16 *v1; // rdx
  Settings::Internal::UnsupportedHardwareNotificationCache *v2; // rcx
  char v3; // si
  int v4; // ebx
  unsigned __int8 v5; // r14
  const unsigned __int16 *v6; // rdx
  Settings::Internal::UnsupportedHardwareNotificationCache *v7; // rcx
  unsigned __int16 *v8; // r9
  const unsigned __int16 *v9; // rdx
  unsigned __int64 v10; // r8
  __int64 v11; // rax
  Settings::Internal *v12; // rcx
  int v14; // [rsp+20h] [rbp-F8h]
  bool v15; // [rsp+20h] [rbp-F8h] BYREF
  void **v16; // [rsp+28h] [rbp-F0h] BYREF
  __int64 v17; // [rsp+30h] [rbp-E8h] BYREF
  char v18; // [rsp+38h] [rbp-E0h]
  void *v19[2]; // [rsp+40h] [rbp-D8h] BYREF
  _OWORD v20[8]; // [rsp+50h] [rbp-C8h] BYREF
  Settings::Internal::UnsupportedHardwareNotificationCache *v21; // [rsp+D0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::__private_IsEnabledPreCheck(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetImpl'::`2'::impl,
    0);
  v15 = 0;
  v0 = IsOS_OS_ANYSERVER();
  try
  {
    if ( v0 || Settings::Internal::UnsupportedHardwareNotificationCache::TryGetValidCachedValue(v2, v1, &v15) )
    {
      v3 = 1;
    }
    else
    {
      v19[0] = 0LL;
      v16 = v19;
      v17 = 0LL;
      v3 = 1;
      v18 = 1;
      v4 = CheckHardwareRequirement((__int64)L"SV2", 0LL, (__int64)&v17);
      v5 = v4 == 1;
      v15 = v4 == 1;
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v16);
      v8 = (unsigned __int16 *)&pszStart;
      if ( v4 == 1 )
      {
        v9 = 0LL;
        v10 = *((_QWORD *)v19[0] + 17);
        if ( v10 )
        {
          while ( 1 )
          {
            v20[0] = *(_OWORD *)((char *)v19[0] + 136 * (_QWORD)v9 + 144);
            v20[1] = *(_OWORD *)((char *)v19[0] + 136 * (_QWORD)v9 + 160);
            v20[2] = *(_OWORD *)((char *)v19[0] + 136 * (_QWORD)v9 + 176);
            v20[3] = *(_OWORD *)((char *)v19[0] + 136 * (_QWORD)v9 + 192);
            v20[4] = *(_OWORD *)((char *)v19[0] + 136 * (_QWORD)v9 + 208);
            v20[5] = *(_OWORD *)((char *)v19[0] + 136 * (_QWORD)v9 + 224);
            v20[6] = *(_OWORD *)((char *)v19[0] + 136 * (_QWORD)v9 + 240);
            v20[7] = *(_OWORD *)((char *)v19[0] + 136 * (_QWORD)v9 + 256);
            v7 = (Settings::Internal::UnsupportedHardwareNotificationCache *)*((_QWORD *)v19[0] + 17 * (_QWORD)v9 + 34);
            v21 = v7;
            if ( (_DWORD)v7 != HIDWORD(v7) )
            {
              break;
            }
            v9 = (const unsigned __int16 *)((char *)v9 + 1);
            if ( (unsigned __int64)v9 >= v10 )
            {
              goto LABEL_10;
            }
          }
          v8 = (unsigned __int16 *)v20;
        }
LABEL_10:
        v11 = -1LL;
        do
        {
          ++v11;
        }
        while ( v8[v11] );
        if ( !v11 )
        {
          v8 = L"Unknown";
        }
        Settings::Internal::UnsupportedHardwareNotificationCache::SetCachedValueWithReason(v7, v9, v5, (BYTE *)v8);
      }
      else
      {
        Settings::Internal::UnsupportedHardwareNotificationCache::SetCachedValueWithReason(
          v7,
          v6,
          v5,
          (BYTE *)&pszStart);
      }
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        v19,
        0LL);
    }
  }
  catch ( ... )
  {
    if ( (unsigned int)wil::ResultFromCaughtException(v2) == -2147024891 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x4B3,
        (unsigned int)"shell\\shell32\\unicpp\\watermark.cpp",
        (const char *)0x80070005LL,
        v14);
    }
    v3 = 1;
  }
  if ( !v15
    || Settings::Internal::IsUnsupportedHardwareNotificationHiddenByFlightPolicy(v2)
    || Settings::Internal::IsUnsupportedHardwareNotificationHiddenByPolicy(v12) )
  {
    return 0;
  }
  return v3;
}
