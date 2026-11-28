/*
 * XREFs of ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x18027119C
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180271990 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     ?_GetDXPLaunchInfo@@YAJAEBU_GUID@@PEAPEAGPEAH@Z @ 0x18026E2DC (-_GetDXPLaunchInfo@@YAJAEBU_GUID@@PEAPEAGPEAH@Z.c)
 *     sub_18026F020 @ 0x18026F020 (sub_18026F020.c)
 *     ?s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CAHAEBU_GUID@@PEBG@Z @ 0x180271440 (-s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CAHAEBU_GUID@@PEBG@Z.c)
 *     ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z @ 0x180271684 (-s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 */

__int64 __fastcall CDeviceEventHandler::s_ConditionallyLaunchDXP(
        struct _GUID *a1,
        LPCWSTR lpString2,
        int a3,
        int *a4,
        int *a5,
        LPWSTR *ppwsz)
{
  int v7; // esi
  int DXPLaunchInfo; // ebx
  __int64 v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // rcx
  unsigned __int16 v14; // dx
  HRESULT v15; // eax
  const WCHAR *v16; // rcx
  int v18; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v19; // [rsp+34h] [rbp-24h] BYREF
  LPCWSTR psz; // [rsp+38h] [rbp-20h] BYREF

  v7 = a3;
  v18 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_AutoPlay_DXP_Start);
  *a4 = 0;
  *a5 = 0;
  DXPLaunchInfo = 0;
  *ppwsz = 0LL;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers",
              L"DisableDXPAutoPlay",
              (__int64)a4,
              &v19) >= 0 )
  {
    v11 = WPP_GLOBAL_Control;
    v12 = v19;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    {
      WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 26LL, &WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids, v19);
      v11 = WPP_GLOBAL_Control;
    }
    if ( v12 )
    {
      if ( (_UNKNOWN *)v11 != &WPP_GLOBAL_Control && (*(_BYTE *)(v11 + 28) & 8) != 0 )
        WPP_SF_(*(_QWORD *)(v11 + 16), 0x1Fu, (__int64)&WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids);
      *a4 = 1;
      goto LABEL_37;
    }
    v7 = v18;
  }
  DXPLaunchInfo = _GetDXPLaunchInfo(a1, (LPWSTR *)&psz, &v18);
  if ( DXPLaunchInfo >= 0 )
  {
    if ( !v18 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x20u,
          (__int64)&WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids);
      *a4 = 1;
LABEL_33:
      CoTaskMemFree((LPVOID)psz);
      if ( DXPLaunchInfo >= 0 )
        goto LABEL_37;
      goto LABEL_34;
    }
    *a5 = 1;
    DXPLaunchInfo = sub_18026F020(lpString2, &v19, &v18);
    if ( DXPLaunchInfo < 0 )
      goto LABEL_33;
    if ( v18 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) == 0 )
        goto LABEL_33;
      v14 = 33;
    }
    else
    {
      if ( !(unsigned int)CDeviceEventHandler::s_DeviceAlreadyHandledByDXP(a1, lpString2) )
      {
        if ( v19 )
        {
          v15 = CDeviceEventHandler::s_LaunchDXP(a1, lpString2, psz, v7, a4);
        }
        else
        {
          v16 = psz;
          *a4 = 1;
          v15 = SHStrDupW(v16, ppwsz);
        }
        DXPLaunchInfo = v15;
        goto LABEL_33;
      }
      v13 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) == 0 )
        goto LABEL_33;
      v14 = 34;
    }
    WPP_SF_(*(_QWORD *)(v13 + 16), v14, (__int64)&WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids);
    goto LABEL_33;
  }
LABEL_34:
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      35LL,
      &WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids,
      (unsigned int)DXPLaunchInfo);
LABEL_37:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_AutoPlay_DXP_Stop);
  return (unsigned int)DXPLaunchInfo;
}
