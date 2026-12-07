/*
 * XREFs of ?_EnsureCVIResource@CTransitionWindowSnapshot@@AEAAJAEBUtagRECT@@@Z
 * Callers:
 *     ?Initialize@CTransitionWindowSnapshot@@MEAAJAEBUtagRECT@@PEAVCVisual@@@Z
 *     ?Initialize@CTransitionWindowSnapshot@@MEAAJPEAVCTopLevelWindow@@PEAVCVisual@@AEBUtagRECT@@@Z
 * Callees:
 *     ??$SetBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?FreezeImpl@CVisualBrush@@AEAAJW4VisualSurfaceFreezeBehavior@Internal@Composition@UI@Windows@@@Z
 *     ?Reset@CVisualBrush@@QEAAJPEAVCVisual@@AEBUtagRECT@@PEBUD2D_SIZE_F@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CTransitionWindowSnapshot::_EnsureCVIResource(
        CTransitionWindowSnapshot *this,
        const struct tagRECT *a2)
{
  unsigned int v3; // eax
  float v5; // xmm1_4
  __int64 *v6; // rbx
  __m128i v7; // xmm0
  LONG v8; // eax
  float v9; // xmm0_4
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v13; // r8
  __int64 v14; // r8
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = 0;
  v5 = *((float *)this + 68);
  v6 = (__int64 *)((char *)this + 232);
  if ( a2->right - a2->left >= 0 )
  {
    v3 = a2->right - a2->left;
  }
  v7 = _mm_cvtsi32_si128(v3);
  v8 = 0;
  LODWORD(v9) = _mm_cvtepi32_ps(v7).m128_u32[0];
  if ( a2->bottom - a2->top >= 0 )
  {
    v8 = a2->bottom - a2->top;
  }
  *(float *)&v15.Ptr = v9 * v5;
  *((float *)&v15.Ptr + 1) = (float)v8 * v5;
  if ( v5 != 1.0 )
  {
    CVisual::SetInterpolationMode(*v6, 1);
  }
  v10 = CVisualBrush::Reset(
          (CTransitionWindowSnapshot *)((char *)this + 216),
          (struct CVisual *)*v6,
          a2,
          (const struct D2D_SIZE_F *)&v15);
  if ( v10 < 0 )
  {
    v11 = 181LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitionwindowsnapshot.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  v10 = CVisualBrush::FreezeImpl((__int64)this + 216, 1u);
  if ( v10 < 0 )
  {
    v11 = 184LL;
    goto LABEL_9;
  }
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      &Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &UdwmTransitionCVISnapshot_Info,
      v13,
      1u,
      &v15);
  }
  v10 = CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
  if ( v10 < 0 )
  {
    v11 = 188LL;
    goto LABEL_9;
  }
  v10 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionColorBrush *>(
          (__int64)this,
          *((__int64 ***)this + 27),
          v14);
  if ( v10 < 0 )
  {
    v11 = 191LL;
    goto LABEL_9;
  }
  return 0LL;
}
