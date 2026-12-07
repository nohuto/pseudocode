/*
 * XREFs of ?WindowCanHaveIconicBitmapChanged@CImmersiveIconicBitmapRegistry@@QEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?SettingsChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYSETTINGSCHANGE@@@Z
 * Callees:
 *     ??_GCImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@QEAAPEAXI@Z
 *     ?_GetIconicResourceNoRef@CImmersiveIconicBitmapRegistry@@AEAAPEAVCImmersiveIconicResource@1@PEAUHWND__@@@Z
 *     ?Remove@?$DynArray@PEAVCImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@$0A@@@QEAAHAEBQEAVCImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@@Z
 */

__int64 __fastcall CImmersiveIconicBitmapRegistry::WindowCanHaveIconicBitmapChanged(
        CImmersiveIconicBitmapRegistry *this,
        HWND *a2)
{
  CImmersiveIconicBitmapRegistry::CImmersiveIconicResource *v3; // r11
  struct CImmersiveIconicBitmapRegistry::CImmersiveIconicResource *IconicResourceNoRef; // [rsp+30h] [rbp+8h] BYREF

  IconicResourceNoRef = CImmersiveIconicBitmapRegistry::_GetIconicResourceNoRef(this, a2[5]);
  DynArray<CImmersiveIconicBitmapRegistry::CImmersiveIconicResource *,0>::Remove(
    (__int64 *)this + 2,
    (__int64 *)&IconicResourceNoRef);
  if ( v3 )
  {
    CImmersiveIconicBitmapRegistry::CImmersiveIconicResource::`scalar deleting destructor'(v3);
  }
  return 0LL;
}
