/*
 * XREFs of ?_BandInfoChanged@CToolBand@@IEAAJXZ
 * Callers:
 *     ?_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z
 *     ?_ToolbarChanged@CISFBand@@MEAAXXZ
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?OnWinEvent@CToolbarBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ
 *     ?SetBandInfoSFB@CISFBand@@UEAAJPEAUBANDINFOSFB@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CToolBand::_BandInfoChanged(CToolBand *this)
{
  int v1; // r8d
  __int64 v2; // rcx
  __int128 *v3; // rdx
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h]

  v1 = *((_DWORD *)this + 23);
  v6 = 0LL;
  v5 = 0LL;
  if ( v1 != -1 )
  {
    DWORD2(v5) = v1;
    LOWORD(v5) = 3;
  }
  v2 = *((_QWORD *)this + 1);
  v3 = &v5;
  if ( v1 == -1 )
  {
    v3 = 0LL;
  }
  return IUnknown_Exec(v2, (__int64)&IID_IDeskBand, 0LL, 0LL, (__int64)v3, 0LL);
}
