/*
 * XREFs of ?_RegisterIconicRepresentation@CImmersiveIconicBitmapRegistry@@AEAAJPEAVCImmersiveIconicResource@1@PEAUHWND__@@HW4DEVICE_SCALE_FACTOR@@_NPEAW4IconicRepresentationType@@4@Z
 * Callers:
 *     ?RegisterIconicRepresentation@CImmersiveIconicBitmapRegistry@@QEAAJPEAVCImmersiveWindowIconic@@HW4DEVICE_SCALE_FACTOR@@_NPEAW4IconicRepresentationType@@3@Z
 * Callees:
 *     ?_RequestBitmap@CImmersiveIconicBitmapRegistry@@AEAAJPEAVCImmersiveIconicResource@1@W4IconicRepresentationType@@W4DEVICE_SCALE_FACTOR@@_N@Z
 *     ?GetBitmapSourceNoRef@CImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@QEAAPEAVCBitmapSource@@W4IconicRepresentationType@@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?GetIconicRepresentationTypeClosestToSize@CImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@QEAA?AW4IconicRepresentationType@@HW4DEVICE_SCALE_FACTOR@@@Z
 *     ?GetIconicRepresentationTypeFromSize@CImmersiveIconicBitmapRegistry@@QEAA?AW4IconicRepresentationType@@HW4DEVICE_SCALE_FACTOR@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     McTemplateU0qp_EtwEventWriteTransfer
 */

__int64 __fastcall CImmersiveIconicBitmapRegistry::_RegisterIconicRepresentation(
        CImmersiveIconicBitmapRegistry *this,
        struct CImmersiveIconicBitmapRegistry::CImmersiveIconicResource *a2,
        HWND a3,
        int a4,
        enum DEVICE_SCALE_FACTOR a5,
        bool a6,
        enum IconicRepresentationType *a7,
        enum IconicRepresentationType *a8)
{
  unsigned __int32 v12; // esi
  int IconicRepresentationTypeFromSize; // eax
  int v14; // ebx
  int IconicRepresentationTypeClosestToSize; // eax
  signed __int32 v16; // eax
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  __int64 v20; // r8

  v12 = 0;
  IconicRepresentationTypeFromSize = CImmersiveIconicBitmapRegistry::GetIconicRepresentationTypeFromSize(
                                       (__int64)this,
                                       a4,
                                       a5);
  v14 = IconicRepresentationTypeFromSize;
  if ( a6
    && !CImmersiveIconicBitmapRegistry::CImmersiveIconicResource::GetBitmapSourceNoRef(
          a2,
          IconicRepresentationTypeFromSize,
          a5) )
  {
    IconicRepresentationTypeClosestToSize = CImmersiveIconicBitmapRegistry::CImmersiveIconicResource::GetIconicRepresentationTypeClosestToSize(
                                              a2,
                                              a4,
                                              a5);
    if ( IconicRepresentationTypeClosestToSize != 5 )
    {
      v14 = IconicRepresentationTypeClosestToSize;
    }
  }
  if ( a8 )
  {
    *(_DWORD *)a8 = v14;
  }
  if ( *((_BYTE *)a2 + 40)
    || CImmersiveIconicBitmapRegistry::CImmersiveIconicResource::GetBitmapSourceNoRef(a2, v14, a5) )
  {
    if ( *((_BYTE *)a2 + 40) )
    {
      v14 = 1;
    }
  }
  else
  {
    v16 = CImmersiveIconicBitmapRegistry::_RequestBitmap((__int64)this, a2, v14, a5);
    v12 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0x99u, 0LL);
      return v12;
    }
    v14 = 1;
  }
  *(_DWORD *)a7 = v14;
  ++*((_DWORD *)a2 + 11);
  v17 = v14 - 1;
  if ( v17 )
  {
    v18 = v17 - 1;
    if ( !v18 )
    {
      v20 = 6LL;
      goto LABEL_22;
    }
    v19 = v18 - 1;
    if ( !v19 )
    {
      v20 = 7LL;
      goto LABEL_22;
    }
    if ( v19 == 1 )
    {
      v20 = 8LL;
      goto LABEL_22;
    }
  }
  v20 = 9LL;
LABEL_22:
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McTemplateU0qp_EtwEventWriteTransfer(1LL, &UdwmSelectIconicRepresentation_Info, v20, a3);
  }
  return v12;
}
