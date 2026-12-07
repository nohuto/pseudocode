/*
 * XREFs of ?LoadIconW@CImmersiveWindowIconic@@AEAAJXZ
 * Callers:
 *     ?Initialize@CImmersiveWindowIconic@@IEAAJPEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@_N@Z
 *     ?OnIconUpdated@CImmersiveWindowIconic@@QEAAJ_N@Z
 * Callees:
 *     ?_GetIconicResourceNoRef@CImmersiveIconicBitmapRegistry@@AEAAPEAVCImmersiveIconicResource@1@PEAUHWND__@@@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?GetBitmapSourceNoRef@CImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@QEAAPEAVCBitmapSource@@W4IconicRepresentationType@@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBitmapSource@CImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     ?SetSize@CVisual@@QEAAXPEBUtagSIZE@@@Z
 */

__int64 __fastcall CImmersiveWindowIconic::LoadIconW(CImmersiveWindowIconic *this)
{
  int v1; // ebx
  __int64 v3; // rdx
  CImmersiveIconicBitmapRegistry::CImmersiveIconicResource *IconicResourceNoRef; // rax
  CBaseObject *BitmapSourceNoRef; // rax
  LONG *v6; // rsi
  const struct tagSIZE *v7; // rcx
  const struct tagSIZE *v8; // rbx
  struct tagRECT v10; // [rsp+20h] [rbp-18h] BYREF
  struct tagPOINT v11; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 54);
  if ( v1 == 2 || (unsigned int)(*((_DWORD *)this + 54) - 3) <= 1 )
  {
    v3 = *((_QWORD *)this + 23);
    v11 = 0LL;
    IconicResourceNoRef = CImmersiveIconicBitmapRegistry::_GetIconicResourceNoRef(
                            *((CImmersiveIconicBitmapRegistry **)CDesktopManager::s_pDesktopManagerInstance + 29),
                            *(HWND *)(v3 + 40));
    if ( IconicResourceNoRef )
    {
      BitmapSourceNoRef = CImmersiveIconicBitmapRegistry::CImmersiveIconicResource::GetBitmapSourceNoRef(
                            IconicResourceNoRef,
                            v1,
                            *((_DWORD *)this + 57));
      v6 = (LONG *)BitmapSourceNoRef;
      if ( BitmapSourceNoRef )
      {
        CBaseObject::AddRef(BitmapSourceNoRef);
        v8 = v7 + 16;
        *(_QWORD *)&v10.left = 0LL;
        v10.right = v7[16].cx;
        v10.bottom = v6[33];
        CRectangleVisual::SetRect(*((CRectangleVisual **)this + 24), &v10);
        CVisual::SetSize(*((CVisual **)this + 25), v8);
        CVisual::SetOffset(*((struct tagPOINT **)this + 25), &v11);
        CImage::SetBitmapSource(*((CImage **)this + 25), (struct CBitmapSource *)v6);
        CBaseObject::Release((CBaseObject *)v6);
      }
    }
  }
  return 0LL;
}
