/*
 * XREFs of ?_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x1802559BC
 * Callers:
 *     ?DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180255090 (-DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MO.c)
 *     ?ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x1802557D0 (-ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18007B6D4 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::_PositionDeviceDiscoveryTrayLocation(
        CDevicesFlowExperienceManager *this,
        struct Windows::Foundation::Rect *a2)
{
  const struct _TlgProvider_t *v3; // rcx
  int v4; // eax
  int v5; // eax
  int v7; // [rsp+30h] [rbp-79h] BYREF
  int v8; // [rsp+34h] [rbp-75h] BYREF
  UINT uEdge; // [rsp+38h] [rbp-71h] BYREF
  int v10; // [rsp+3Ch] [rbp-6Dh] BYREF
  int v11; // [rsp+40h] [rbp-69h] BYREF
  _AppBarData pData; // [rsp+48h] [rbp-61h] BYREF
  char v13[32]; // [rsp+80h] [rbp-29h] BYREF
  int *v14; // [rsp+A0h] [rbp-9h]
  int v15; // [rsp+A8h] [rbp-1h]
  int v16; // [rsp+ACh] [rbp+3h]
  int *v17; // [rsp+B0h] [rbp+7h]
  int v18; // [rsp+B8h] [rbp+Fh]
  int v19; // [rsp+BCh] [rbp+13h]
  int *v20; // [rsp+C0h] [rbp+17h]
  int v21; // [rsp+C8h] [rbp+1Fh]
  int v22; // [rsp+CCh] [rbp+23h]
  int *v23; // [rsp+D0h] [rbp+27h]
  int v24; // [rsp+D8h] [rbp+2Fh]
  int v25; // [rsp+DCh] [rbp+33h]
  UINT *p_uEdge; // [rsp+E0h] [rbp+37h]
  int v27; // [rsp+E8h] [rbp+3Fh]
  int v28; // [rsp+ECh] [rbp+43h]

  pData.cbSize = 48;
  memset_0(&pData.hWnd, 0, 0x28uLL);
  if ( !(unsigned int)SHAppBarMessage(5u, &pData) )
    return 0LL;
  if ( pData.uEdge )
  {
    if ( pData.uEdge == 1 )
    {
LABEL_6:
      *((_DWORD *)a2 + 3) = 0;
      goto LABEL_9;
    }
    if ( pData.uEdge != 2 )
    {
      *((float *)a2 + 1) = *((float *)a2 + 1) + *((float *)a2 + 3);
      goto LABEL_6;
    }
    *(float *)a2 = *((float *)a2 + 2) + *(float *)a2;
  }
  else
  {
    *((_DWORD *)a2 + 2) = 0;
  }
LABEL_9:
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    v4 = (int)*(float *)a2;
    v16 = 0;
    v19 = 0;
    v22 = 0;
    v25 = 0;
    v28 = 0;
    v15 = 4;
    v18 = 4;
    v21 = 4;
    v8 = v4;
    v14 = &v8;
    v5 = (int)*((float *)a2 + 1);
    v24 = 4;
    v27 = 4;
    v11 = v5;
    v17 = &v11;
    v10 = (int)*((float *)a2 + 2);
    v20 = &v10;
    v7 = (int)*((float *)a2 + 3);
    v23 = &v7;
    uEdge = pData.uEdge;
    p_uEdge = &uEdge;
    TlgWrite(v3, &unk_18061F1AC, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v13);
  }
  return 0LL;
}
