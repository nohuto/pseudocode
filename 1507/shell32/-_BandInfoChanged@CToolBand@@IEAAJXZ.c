/*
 * XREFs of ?_BandInfoChanged@CToolBand@@IEAAJXZ @ 0x18005ED64
 * Callers:
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x18005E308 (-ResizeMenuBar@CMenuBand@@QEAAXXZ.c)
 *     ?_ToolbarChanged@CISFBand@@MEAAXXZ @ 0x1805364F0 (-_ToolbarChanged@CISFBand@@MEAAXXZ.c)
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180536A30 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180537360 (-InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?OnWinEvent@CToolbarBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1805378B0 (-OnWinEvent@CToolbarBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?SetBandInfoSFB@CISFBand@@UEAAJPEAUBANDINFOSFB@@@Z @ 0x180537D40 (-SetBandInfoSFB@CISFBand@@UEAAJPEAUBANDINFOSFB@@@Z.c)
 *     ?_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180538250 (-_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180538F90 (-_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CToolBand::_BandInfoChanged(CToolBand *this)
{
  __int16 *v1; // rdx
  __int16 v3; // [rsp+30h] [rbp-28h] BYREF
  __int128 v4; // [rsp+32h] [rbp-26h]
  int v5; // [rsp+42h] [rbp-16h]
  __int16 v6; // [rsp+46h] [rbp-12h]

  v4 = 0uLL;
  v1 = 0LL;
  v3 = 0;
  v5 = 0;
  v6 = 0;
  if ( *((_DWORD *)this + 23) != -1 )
  {
    *(_DWORD *)((char *)&v4 + 6) = *((_DWORD *)this + 23);
    v3 = 3;
    v1 = &v3;
  }
  return IUnknown_Exec(*((_QWORD *)this + 1), &IID_IDeskBand, 0LL, 0LL, v1, 0LL);
}
