/*
 * XREFs of ?GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z @ 0x18009B1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x180014C98 (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x180014CC8 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800953B8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800AD798 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1800C6ADC (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?TMCDeleteShellModeTriggerSetting_@TabletModeControllerTelemetry@@QEAAXXZ @ 0x180361C54 (-TMCDeleteShellModeTriggerSetting_@TabletModeControllerTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TabletModeController::GetShellModeTriggerConfig(
        TabletModeController *this,
        enum SHELLMODE_TRIGGER_CONFIG *a2,
        int *a3)
{
  __int64 i; // rdi
  HKEY v7; // rbx
  LSTATUS ValueW; // eax
  bool v9; // sf
  unsigned int v10; // eax
  HKEY v11; // rcx
  unsigned int *v12; // r8
  int v13; // eax
  signed int v14; // ebx
  LSTATUS v15; // eax
  LSTATUS v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  TabletModeControllerTelemetry *v19; // rcx
  __int64 v20; // rdx
  int v22; // eax
  HKEY hkey[2]; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int pvData; // [rsp+88h] [rbp+38h] BYREF
  HKEY pcbData; // [rsp+90h] [rbp+40h] BYREF
  HKEY phkResult; // [rsp+98h] [rbp+48h] BYREF

  *a3 = 1;
  *(_DWORD *)a2 = 1;
  *(__m128i *)hkey = _mm_load_si128((const __m128i *)&_xmm_ffffffff80000002ffffffff80000001);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 2 )
    {
      if ( (_DWORD)i == 2 )
        *(_DWORD *)a2 = 0;
      goto LABEL_37;
    }
    pvData = 0;
    v7 = hkey[i];
    LODWORD(pcbData) = 4;
    ValueW = RegGetValueW(
               v7,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
               L"ConvertibleSlateModePromptPreference",
               0x10u,
               0LL,
               &pvData,
               (LPDWORD)&pcbData);
    v9 = ValueW < 0;
    if ( ValueW > 0 )
      v9 = 1;
    if ( !v9 )
    {
      v10 = pvData;
      if ( pvData <= 2 && (v7 != HKEY_LOCAL_MACHINE || pvData != 2) )
        break;
    }
LABEL_24:
    ;
  }
  if ( v7 != HKEY_CURRENT_USER )
    goto LABEL_28;
  v11 = 0LL;
  pcbData = 0LL;
  if ( *((_BYTE *)this + 146) || pvData != 1 )
    goto LABEL_26;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
         0,
         0x20019u,
         &pcbData)
    || !(unsigned int)SHRegValueExists(pcbData, L"ConvertibleSlateModePromptPreference", v12) )
  {
    *((_BYTE *)this + 146) = 1;
    v13 = SHRegSetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TabletMode\\",
            L"STCDefaultMigrationCompleted",
            1u);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x173,
        (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v13);
    }
    else
    {
      phkResult = 0LL;
      v15 = RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
              0,
              2u,
              &phkResult);
      v14 = v15;
      if ( v15 > 0 )
        v14 = (unsigned __int16)v15 | 0x80070000;
      if ( v14 < 0 )
      {
        v20 = 374LL;
      }
      else
      {
        v16 = RegDeleteValueW(phkResult, L"ConvertibleSlateModePromptPreference");
        v14 = v16;
        if ( v16 > 0 )
          v14 = (unsigned __int16)v16 | 0x80070000;
        if ( v14 >= 0 )
        {
          if ( TabletModeControllerTelemetry::IsEnabled(v17) )
          {
            wil::details::static_lazy<TabletModeControllerTelemetry>::get(
              v18,
              (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
            TabletModeControllerTelemetry::TMCDeleteShellModeTriggerSetting_(v19);
          }
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&pcbData);
          goto LABEL_24;
        }
        v20 = 375LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v14);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&pcbData);
    return (unsigned int)v14;
  }
  v10 = pvData;
  v11 = pcbData;
LABEL_26:
  *a3 = 0;
  if ( v11 )
  {
    RegCloseKey(v11);
    v10 = pvData;
  }
LABEL_28:
  *(_DWORD *)a2 = v10;
LABEL_37:
  if ( !*((_BYTE *)this + 146) )
  {
    v22 = SHRegSetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TabletMode\\",
            L"STCDefaultMigrationCompleted",
            0);
    v14 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18D,
        (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v22);
      return (unsigned int)v14;
    }
    *((_BYTE *)this + 146) = 1;
  }
  return 0LL;
}
