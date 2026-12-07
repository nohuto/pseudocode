/*
 * XREFs of ?FindDxgiOutputDescriptor@CDWMDXGIEnumeration@@QEAAJPEAUHMONITOR__@@PEAUDXGIOutputInfo@@@Z
 * Callers:
 *     ?GetDisplayRect@CDesktopManager@@QEAAJPEAUHMONITOR__@@AEAV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMILSurfaceRect_@RectUniqueness@@@@@Z
 * Callees:
 *     ?FindDxgiOutputDescriptor@CDWMDXGIAdapter@@QEAAJPEAUHMONITOR__@@PEAUDXGIOutputInfo@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDWMDXGIEnumeration::FindDxgiOutputDescriptor(
        CDWMDXGIEnumeration *this,
        HMONITOR a2,
        struct DXGIOutputInfo *a3)
{
  unsigned int v3; // ebp
  unsigned int v7; // ebx
  __int64 i; // rdi
  signed __int32 DxgiOutputDescriptor; // eax

  v3 = *((_DWORD *)this + 20);
  v7 = -2147024809;
  for ( i = 0LL; (unsigned int)i < v3; i = (unsigned int)(i + 1) )
  {
    DxgiOutputDescriptor = CDWMDXGIAdapter::FindDxgiOutputDescriptor(
                             *(CDWMDXGIAdapter **)(*((_QWORD *)this + 7) + 8 * i),
                             a2,
                             a3);
    v7 = DxgiOutputDescriptor;
    if ( DxgiOutputDescriptor >= 0 )
    {
      break;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, DxgiOutputDescriptor, 0xB5u, 0LL);
  }
  return v7;
}
