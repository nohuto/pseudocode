/*
 * XREFs of ?_AcceptBitmap@CImmersiveIconicBitmapRegistry@@AEAAXPEAVCWindowData@@PEAVCBitmapSource@@@Z
 * Callers:
 *     ?BitmapReceived@CImmersiveIconicBitmapRegistry@@QEAAJPEAVCWindowData@@KIIPEAX_K@Z
 * Callees:
 *     ??_GCImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@QEAAPEAXI@Z
 *     ?_GetIconicResourceNoRef@CImmersiveIconicBitmapRegistry@@AEAAPEAVCImmersiveIconicResource@1@PEAUHWND__@@@Z
 *     ?GetWindow@CIconicAnimatedVisual@@QEAAPEAUHWND__@@XZ
 *     ?OnRepresentationTypeUpdated@CIconicAnimatedVisual@@QEAAXXZ
 *     ?OnRepresentationTypeUpdated@CThumbnailVisual@@QEAAXXZ
 *     ?RemoveAt@?$DynArray@PEAVCAnimationComponent@@$0A@@@QEAAJI@Z
 *     ?SetBitmapResource@CImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@QEAAXPEAVCBitmapSource@@@Z
 *     McTemplateU0qp_EtwEventWriteTransfer
 */

void __fastcall CImmersiveIconicBitmapRegistry::_AcceptBitmap(
        CImmersiveIconicBitmapRegistry *this,
        HWND *a2,
        struct CBitmapSource *a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // ebx
  unsigned int i; // edx
  __int64 v9; // rsi
  struct CImmersiveIconicBitmapRegistry::CImmersiveIconicResource *IconicResourceNoRef; // rax
  __int64 v11; // rcx
  unsigned int j; // esi

  v3 = *((_DWORD *)this + 10);
  v4 = 0;
  if ( v3 > *((_DWORD *)this + 2) )
  {
    for ( i = 0; i < v3; ++i )
    {
      v9 = *(_QWORD *)(*((_QWORD *)this + 2) + 8LL * i);
      if ( !*(_BYTE *)(v9 + 40) && !*(_DWORD *)(v9 + 44) )
      {
        DynArray<CAnimationComponent *,0>::RemoveAt((__int64 *)this + 2, i);
        CImmersiveIconicBitmapRegistry::CImmersiveIconicResource::`scalar deleting destructor'((CImmersiveIconicBitmapRegistry::CImmersiveIconicResource *)v9);
        break;
      }
    }
  }
  IconicResourceNoRef = CImmersiveIconicBitmapRegistry::_GetIconicResourceNoRef(this, a2[5]);
  if ( IconicResourceNoRef )
  {
    *((_BYTE *)IconicResourceNoRef + 40) = 0;
    v11 = *((unsigned int *)this + 2);
    if ( *((_DWORD *)this + 10) <= (unsigned int)v11 )
    {
      CImmersiveIconicBitmapRegistry::CImmersiveIconicResource::SetBitmapResource(IconicResourceNoRef, a3);
    }
    for ( j = 0; j < *((_DWORD *)a2 + 148); ++j )
    {
      v11 = *(_QWORD *)(*((_QWORD *)a2[71] + j) + 88LL);
      if ( v11 )
      {
        CThumbnailVisual::OnRepresentationTypeUpdated((CSecondaryWindowRepresentation **)v11);
      }
    }
    if ( *((_DWORD *)this + 18) )
    {
      do
      {
        if ( a2[5] == CIconicAnimatedVisual::GetWindow(*(CIconicAnimatedVisual **)(*((_QWORD *)this + 6) + 8LL * v4)) )
        {
          CIconicAnimatedVisual::OnRepresentationTypeUpdated((CBaseObject **)v11);
        }
        ++v4;
      }
      while ( v4 < *((_DWORD *)this + 18) );
    }
  }
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McTemplateU0qp_EtwEventWriteTransfer(v11, &UdwmManageIconicThumbnail_Info, 0LL, a2[5]);
  }
}
