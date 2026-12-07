/*
 * XREFs of ?WindowDestroyed@CImmersiveIconicBitmapRegistry@@QEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ??_GCImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@QEAAPEAXI@Z
 *     ?_ClearBitmap@CImmersiveIconicBitmapRegistry@@AEAAXPEAUHWND__@@@Z
 *     ?_GetIconicResourceNoRef@CImmersiveIconicBitmapRegistry@@AEAAPEAVCImmersiveIconicResource@1@PEAUHWND__@@@Z
 *     ?GetWindow@CIconicAnimatedVisual@@QEAAPEAUHWND__@@XZ
 *     ?Remove@?$DynArray@PEAVCImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@$0A@@@QEAAHAEBQEAVCImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@@Z
 *     ?SetIconicData@CIconicAnimatedVisual@@QEAAJPEAVCWindowData@@PEBUtagRECT@@PEAU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@@Z
 */

void __fastcall CImmersiveIconicBitmapRegistry::WindowDestroyed(CImmersiveIconicBitmapRegistry *this, HWND *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  CImmersiveIconicBitmapRegistry::CImmersiveIconicResource *v6; // r11
  struct CImmersiveIconicBitmapRegistry::CImmersiveIconicResource *IconicResourceNoRef; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  IconicResourceNoRef = CImmersiveIconicBitmapRegistry::_GetIconicResourceNoRef(this, a2[5]);
  if ( IconicResourceNoRef )
  {
    DynArray<CImmersiveIconicBitmapRegistry::CImmersiveIconicResource *,0>::Remove(
      (__int64 *)this + 2,
      (__int64 *)&IconicResourceNoRef);
    CImmersiveIconicBitmapRegistry::CImmersiveIconicResource::`scalar deleting destructor'(v6);
  }
  CImmersiveIconicBitmapRegistry::_ClearBitmap(this, a2[5]);
  if ( *((_DWORD *)this + 18) )
  {
    do
    {
      if ( a2[5] == CIconicAnimatedVisual::GetWindow(*(CIconicAnimatedVisual **)(*((_QWORD *)this + 6) + 8LL * v4)) )
      {
        CIconicAnimatedVisual::SetIconicData(v5, 0LL, 0LL, 0LL);
      }
      ++v4;
    }
    while ( v4 < *((_DWORD *)this + 18) );
  }
}
