/*
 * XREFs of ?_GetViewOptionForceText@CDisplayData@@AEAAPEAGH@Z @ 0x1800CFAA4
 * Callers:
 *     ?GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800CA440 (-GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18001D568 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetOutputTechnologyString@CDisplayData@@AEAAXPEAGHH@Z @ 0x1800CF3A8 (-_GetOutputTechnologyString@CDisplayData@@AEAAXPEAGHH@Z.c)
 *     ?CcdGetDisplayTargetName@@YAJU_LUID@@IPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z @ 0x1801F01B4 (-CcdGetDisplayTargetName@@YAJU_LUID@@IPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
STRSAFE_LPWSTR __fastcall CDisplayData::_GetViewOptionForceText(CDisplayData *this, int a2)
{
  STRSAFE_LPWSTR v2; // rbx
  unsigned __int64 v3; // rdi
  unsigned __int16 **v4; // r8
  CDisplayData *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  __int64 v10; // [rsp+28h] [rbp-E0h]
  unsigned __int16 *v11; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C8h]
  __int64 v13; // [rsp+48h] [rbp-C0h]
  STRSAFE_LPWSTR v14[3]; // [rsp+50h] [rbp-B8h] BYREF
  struct DISPLAYCONFIG_TARGET_DEVICE_NAME v15; // [rsp+68h] [rbp-A0h] BYREF
  char v16[128]; // [rsp+218h] [rbp+110h] BYREF
  unsigned __int16 v17[256]; // [rsp+298h] [rbp+190h] BYREF

  v14[1] = (STRSAFE_LPWSTR)-2LL;
  v2 = 0LL;
  v14[0] = 0LL;
  if ( !CcdGetDisplayTargetName(
          *(struct _LUID *)(*((_QWORD *)this + 7) + 72LL * a2 + 20),
          *(_DWORD *)(*((_QWORD *)this + 7) + 72LL * a2 + 28),
          &v15) )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    v3 = -1LL;
    v12 = -1LL;
    v13 = -1LL;
    if ( (int)SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Display_Duplicate_ForceConnector",
                &v11,
                v4) >= 0 )
    {
      CDisplayData::_GetOutputTechnologyString(v5, v16, v6, v15.outputTechnology);
      if ( (int)StringCchPrintfW(v17, 256LL, v11, v16) >= 0 )
      {
        do
          ++v3;
        while ( v17[v3] );
        _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v17, v3, v10, v14);
        v2 = v14[0];
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  }
  return v2;
}
