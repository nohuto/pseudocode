/*
 * XREFs of ?Initialize@CImmersiveWindowIconic@@IEAAJPEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@_N@Z
 * Callers:
 *     ?Create@CImmersiveWindowIconic@@SAJPEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@_NPEAPEAV1@@Z
 * Callees:
 *     ?_GetIconicResourceNoRef@CImmersiveIconicBitmapRegistry@@AEAAPEAVCImmersiveIconicResource@1@PEAUHWND__@@@Z
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CImage@@SAJPEAPEAV1@@Z
 *     ?Create@CSolidRectangleVisual@@SAJPEAPEAV1@@Z
 *     ?GetBitmapSourceNoRef@CImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@QEAAPEAVCBitmapSource@@W4IconicRepresentationType@@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?GetImmersiveIconContainerSize@CImmersiveIconicBitmapRegistry@@SAHW4DEVICE_SCALE_FACTOR@@W4IconicRepresentationType@@@Z
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 *     ?LoadIconW@CImmersiveWindowIconic@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterIconicRepresentation@CImmersiveIconicBitmapRegistry@@QEAAJPEAVCImmersiveWindowIconic@@HW4DEVICE_SCALE_FACTOR@@_NPEAW4IconicRepresentationType@@3@Z
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetBitmap@CImmersiveWindowIconic@@QEAAJPEAVCBitmapSource@@_N@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     ?SetRepresentationType@CImmersiveWindowIconic@@QEAAJW4IconicRepresentationType@@_N@Z
 *     ?UpdateColor@CSolidRectangleVisual@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveWindowIconic::Initialize(
        CImmersiveWindowIconic *this,
        HWND *a2,
        int a3,
        __int32 a4,
        int a5)
{
  unsigned int v9; // eax
  __m128i v10; // xmm0
  int v11; // eax
  LONG v12; // xmm1_4
  signed __int32 IconW; // eax
  DWORD updated; // ebx
  CBaseObject ****v15; // rsi
  int ImmersiveIconContainerSize; // eax
  int v17; // edx
  LONG v18; // eax
  int v19; // r14d
  LONG *BitmapSourceNoRef; // rbx
  CImmersiveIconicBitmapRegistry::CImmersiveIconicResource *IconicResourceNoRef; // rax
  unsigned int v23; // [rsp+20h] [rbp-30h]
  struct tagRECT v24; // [rsp+40h] [rbp-10h] BYREF
  CImmersiveIconicBitmapRegistry *v25; // [rsp+90h] [rbp+40h]
  int v26; // [rsp+A8h] [rbp+58h] BYREF

  *((_BYTE *)this + 232) = a5;
  *((_QWORD *)this + 23) = a2;
  *((_DWORD *)this + 54) = 5;
  *((_DWORD *)this + 57) = a4;
  v9 = *((unsigned __int8 *)a2 + 200);
  v24.bottom = 1065353216;
  v10 = _mm_cvtsi32_si128(v9);
  v11 = *((unsigned __int8 *)a2 + 201);
  *(float *)&v24.left = _mm_cvtepi32_ps(v10).m128_f32[0] / 255.0;
  v25 = (CImmersiveIconicBitmapRegistry *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 29);
  *(float *)&v12 = (float)*((unsigned __int8 *)a2 + 202) / 255.0;
  *(float *)&v24.top = (float)v11 / 255.0;
  v24.right = v12;
  IconW = CContainerVisual::Initialize((struct CContainerVisualProxy **)this);
  updated = IconW;
  if ( IconW < 0 )
  {
    v23 = 73;
    goto LABEL_27;
  }
  v15 = (CBaseObject ****)((char *)this + 192);
  wil::com_ptr_t<CImage,wil::err_exception_policy>::reset((CBaseObject **)this + 24);
  IconW = CSolidRectangleVisual::Create((struct CSolidRectangleVisual **)this + 24);
  updated = IconW;
  if ( IconW < 0 )
  {
    v23 = 75;
    goto LABEL_27;
  }
  IconW = CImage::Create((struct CImage **)this + 25);
  updated = IconW;
  if ( IconW < 0 )
  {
    v23 = 77;
    goto LABEL_27;
  }
  *(_BYTE *)(*((_QWORD *)this + 23) + 738LL) |= 2u;
  IconW = CContainerVisual::AddChild(this, *v15);
  updated = IconW;
  if ( IconW < 0 )
  {
    v23 = 82;
    goto LABEL_27;
  }
  updated = CSolidRectangleVisual::UpdateColor((CSolidRectangleVisual *)*v15, (const struct _D3DCOLORVALUE *)&v24);
  if ( (updated & 0x80000000) != 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x53u, 0LL);
    return updated;
  }
  if ( a3 )
  {
    v26 = 0;
    a5 = 0;
    IconW = CImmersiveIconicBitmapRegistry::RegisterIconicRepresentation(
              v25,
              this,
              a3,
              (enum DEVICE_SCALE_FACTOR)a4,
              *((_BYTE *)this + 232),
              (enum IconicRepresentationType *)&v26,
              (enum IconicRepresentationType *)&a5);
    updated = IconW;
    if ( IconW < 0 )
    {
      v23 = 90;
    }
    else
    {
      ImmersiveIconContainerSize = CImmersiveIconicBitmapRegistry::GetImmersiveIconContainerSize(a4, a5);
      v17 = a5;
      *((_DWORD *)this + 55) = ImmersiveIconContainerSize - 2;
      v18 = CImmersiveIconicBitmapRegistry::GetImmersiveIconContainerSize(a4, v17);
      *(_QWORD *)&v24.left = 0LL;
      v19 = v26;
      *((_DWORD *)this + 56) = v18;
      if ( v19 == 1 )
      {
        v24.right = v18;
        v24.bottom = v18;
      }
      else
      {
        BitmapSourceNoRef = 0LL;
        IconicResourceNoRef = CImmersiveIconicBitmapRegistry::_GetIconicResourceNoRef(v25, a2[5]);
        if ( IconicResourceNoRef )
        {
          BitmapSourceNoRef = (LONG *)CImmersiveIconicBitmapRegistry::CImmersiveIconicResource::GetBitmapSourceNoRef(
                                        IconicResourceNoRef,
                                        v19,
                                        a4);
        }
        *((_DWORD *)this + 56) = BitmapSourceNoRef[32];
        v24.right = BitmapSourceNoRef[32];
        v24.bottom = BitmapSourceNoRef[33];
        CImmersiveWindowIconic::SetBitmap(this, (struct CBitmapSource *)BitmapSourceNoRef);
      }
      IconW = CImmersiveWindowIconic::SetRepresentationType(this, v19, 0);
      updated = IconW;
      if ( IconW >= 0 )
      {
        CRectangleVisual::SetRect((CRectangleVisual *)*v15, &v24);
        goto LABEL_15;
      }
      v23 = 112;
    }
LABEL_27:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, IconW, v23, 0LL);
    return updated;
  }
LABEL_15:
  IconW = CImmersiveWindowIconic::LoadIconW(this);
  updated = IconW;
  if ( IconW < 0 )
  {
    v23 = 118;
    goto LABEL_27;
  }
  IconW = CContainerVisual::AddChild(this, *((CBaseObject ****)this + 25));
  updated = IconW;
  if ( IconW < 0 )
  {
    v23 = 119;
    goto LABEL_27;
  }
  (*(void (__fastcall **)(CImmersiveWindowIconic *))(*(_QWORD *)this + 48LL))(this);
  return updated;
}
