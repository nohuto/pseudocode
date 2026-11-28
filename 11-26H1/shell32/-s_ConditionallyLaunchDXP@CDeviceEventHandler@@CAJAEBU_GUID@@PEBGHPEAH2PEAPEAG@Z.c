/*
 * XREFs of ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x1803566C8
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180356D00 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008A6E0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_GetDXPLaunchInfo@@YAJAEBU_GUID@@PEAPEAGPEAH@Z @ 0x1800B81D4 (-_GetDXPLaunchInfo@@YAJAEBU_GUID@@PEAPEAGPEAH@Z.c)
 *     _IsKnownDXPDevice @ 0x18024DEB0 (_IsKnownDXPDevice.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1802D1370 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1802D13A0 (WPP_SF_d.c)
 *     ?s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CAHAEBU_GUID@@PEBG@Z @ 0x18035699C (-s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CAHAEBU_GUID@@PEBG@Z.c)
 *     ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z @ 0x180356A28 (-s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z.c)
 */

__int64 __fastcall CDeviceEventHandler::s_ConditionallyLaunchDXP(
        struct _GUID *a1,
        unsigned __int16 *a2,
        __int64 a3,
        int *a4,
        int *a5,
        LPWSTR *ppwsz)
{
  int v7; // r13d
  __int64 v10; // r8
  int v11; // ebx
  _QWORD *v12; // rcx
  int DXPLaunchInfo; // ebx
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  HRESULT v16; // eax
  const WCHAR *v17; // rcx
  int v19; // [rsp+30h] [rbp-28h] BYREF
  int v20; // [rsp+34h] [rbp-24h] BYREF
  LPCWSTR psz[2]; // [rsp+38h] [rbp-20h] BYREF

  v7 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer((__int64)a1, &Shell32_AutoPlay_DXP_Start, a3, 1u, (PEVENT_DATA_DESCRIPTOR)psz);
  *a4 = 0;
  *a5 = 0;
  *ppwsz = 0LL;
  v19 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers",
              L"DisableDXPAutoPlay",
              0,
              &v19) >= 0 )
  {
    v11 = v19;
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids,
        v19);
      v12 = WPP_GLOBAL_Control;
    }
    if ( v11 )
    {
      DXPLaunchInfo = 0;
      if ( v12 != &WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 8) != 0 )
        WPP_SF_(v12[2], 32LL, &WPP_33560c048e893e2348e3017840807e30_Traceguids);
      *a4 = 1;
      goto LABEL_36;
    }
  }
  psz[0] = 0LL;
  v19 = 0;
  DXPLaunchInfo = _GetDXPLaunchInfo(a1, (LPWSTR *)psz, &v19);
  if ( DXPLaunchInfo >= 0 )
  {
    if ( !v19 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_33560c048e893e2348e3017840807e30_Traceguids);
      *a4 = 1;
LABEL_32:
      CoTaskMemFree((LPVOID)psz[0]);
      if ( DXPLaunchInfo >= 0 )
        goto LABEL_36;
      goto LABEL_33;
    }
    *a5 = 1;
    v19 = 0;
    v20 = 0;
    DXPLaunchInfo = IsKnownDXPDevice(a2, &v20, &v19);
    if ( DXPLaunchInfo < 0 )
      goto LABEL_32;
    if ( v19 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
        goto LABEL_32;
      v15 = 34LL;
    }
    else
    {
      if ( !(unsigned int)CDeviceEventHandler::s_DeviceAlreadyHandledByDXP(a1, a2) )
      {
        if ( v20 )
        {
          v16 = CDeviceEventHandler::s_LaunchDXP(a1, a2, psz[0], v7, a4);
        }
        else
        {
          v17 = psz[0];
          *a4 = 1;
          v16 = SHStrDupW(v17, ppwsz);
        }
        DXPLaunchInfo = v16;
        goto LABEL_32;
      }
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
        goto LABEL_32;
      v15 = 35LL;
    }
    WPP_SF_(v14[2], v15, &WPP_33560c048e893e2348e3017840807e30_Traceguids);
    goto LABEL_32;
  }
LABEL_33:
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x24u,
      (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids,
      DXPLaunchInfo);
LABEL_36:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v12,
      &Shell32_AutoPlay_DXP_Stop,
      v10,
      1u,
      (PEVENT_DATA_DESCRIPTOR)psz);
  return (unsigned int)DXPLaunchInfo;
}
