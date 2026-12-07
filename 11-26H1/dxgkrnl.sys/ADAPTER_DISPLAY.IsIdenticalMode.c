/*
 * XREFs of ?IsIdenticalMode@ADAPTER_DISPLAY@@QEAAEI@Z
 * Callers:
 *     ?DxgkCddEnable@@YAJIIPEBU_CDDDXGK_INTERFACE@@IPEBU_D3DKMT_DISPLAYMODE@@PEAPEAXPEA_KPEAI@Z
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?IsInVirtualMode@ADAPTER_DISPLAY@@QEAAEI@Z
 * Callees:
 *     ?GetCurrentOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@IW4_ROTATION_MODE_TYPE@@@Z
 */

char __fastcall ADAPTER_DISPLAY::IsIdenticalMode(ADAPTER_DISPLAY *this, unsigned int a2)
{
  __int64 v3; // rbx
  int CurrentOrientation; // eax
  char v5; // dl
  __int64 v6; // rcx

  v3 = 4024LL * a2;
  if ( *(_QWORD *)(v3 + *((_QWORD *)this + 16) + 948) != *(_QWORD *)(v3 + *((_QWORD *)this + 16) + 644) )
  {
    return 0;
  }
  CurrentOrientation = ADAPTER_DISPLAY::GetCurrentOrientation((__int64)this, a2, 0);
  v5 = 1;
  if ( CurrentOrientation != 1 )
  {
    return 0;
  }
  v6 = *((_QWORD *)this + 16);
  if ( *(_DWORD *)(v3 + v6 + 688)
    || *(_DWORD *)(v3 + v6 + 692)
    || *(_DWORD *)(v3 + v6 + 696) != *(_DWORD *)(v3 + v6 + 948)
    || *(_DWORD *)(v3 + v6 + 700) != *(_DWORD *)(v3 + v6 + 952) )
  {
    return 0;
  }
  return v5;
}
