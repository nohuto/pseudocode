/*
 * XREFs of ?_GetPathOrientations@CDisplayData@@AEAAXHPEAW4tagDISPLAY_SUPPORTED_ORIENTATIONS@@PEAH@Z @ 0x1800CF4A4
 * Callers:
 *     ?_AddEnabledView@CDisplayData@@AEAAXHH_N@Z @ 0x1800CD3A8 (-_AddEnabledView@CDisplayData@@AEAAXHH_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?CcdGetDisplayGdiViewName@@YAJU_LUID@@IPEAUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@@Z @ 0x1801EFFE4 (-CcdGetDisplayGdiViewName@@YAJU_LUID@@IPEAUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@@Z.c)
 */

void __fastcall CDisplayData::_GetPathOrientations(
        CDisplayData *this,
        int a2,
        enum tagDISPLAY_SUPPORTED_ORIENTATIONS *a3,
        int *a4)
{
  DWORD v6; // esi
  DWORD i; // edx
  int v8; // eax
  DEVMODEW DevMode; // [rsp+20h] [rbp-178h] BYREF
  struct DISPLAYCONFIG_SOURCE_DEVICE_NAME v10; // [rsp+100h] [rbp-98h] BYREF

  *(_DWORD *)a3 = 0;
  *a4 = 0;
  if ( !CcdGetDisplayGdiViewName(
          *(struct _LUID *)(*((_QWORD *)this + 7) + 72LL * a2),
          *(_DWORD *)(*((_QWORD *)this + 7) + 72LL * a2 + 8),
          &v10) )
  {
    DevMode.dmDeviceName[0] = 0;
    memset_0(&DevMode.dmDeviceName[1], 0, 0x3EuLL);
    memset_0(&DevMode.dmSpecVersion, 0, 0x9CuLL);
    v6 = 0;
    DevMode.dmSize = 220;
    for ( i = 0; ; i = v6 )
    {
      if ( !EnumDisplaySettingsExW(v10.viewGdiDeviceName, i, &DevMode, 6u) )
        return;
      if ( SLOBYTE(DevMode.dmFields) < 0 )
      {
        switch ( DevMode.dmDisplayOrientation )
        {
          case 0u:
            if ( (*(_DWORD *)a3 & 1) != 0 )
              goto LABEL_17;
            v8 = *(_DWORD *)a3 | 1;
            goto LABEL_16;
          case 1u:
            if ( (*(_DWORD *)a3 & 2) != 0 )
              goto LABEL_17;
            v8 = *(_DWORD *)a3 | 2;
            goto LABEL_16;
          case 2u:
            if ( (*(_DWORD *)a3 & 4) != 0 )
              goto LABEL_17;
            v8 = *(_DWORD *)a3 | 4;
            goto LABEL_16;
        }
        if ( DevMode.dmDisplayOrientation == 3 && (*(_DWORD *)a3 & 8) == 0 )
        {
          v8 = *(_DWORD *)a3 | 8;
LABEL_16:
          *(_DWORD *)a3 = v8;
          ++*a4;
        }
      }
LABEL_17:
      ++v6;
    }
  }
}
