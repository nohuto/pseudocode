/*
 * XREFs of ?CreateBorderStructure@CWindowBorder@@AEAAJXZ
 * Callers:
 *     ?EnableBorder@CWindowBorder@@QEAAJ_N@Z
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Create@CBorderSprite@@SAJPEAPEAV1@@Z
 *     ?CreateAndAttachBorderBrush@CWindowBorder@@AEAAJPEAVCBorderSprite@@@Z
 *     ?CreateRectangleGeometryProxy@CCompositor@@QEAAJPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderModeForContentClip@CWindowBorder@@AEAAXXZ
 *     ?SetClip@CVisualProxy@@QEAAJPEAVCBaseGeometryProxy@@@Z
 *     ?SetClipRectangle@CWindowBorder@@AEAAXPEAVCRectangleGeometryProxy@@AEBUtagRECT@@@Z
 *     ?SetIgnoreClipForHitTest@CVisual@@QEAAJ_N@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CWindowBorder::CreateBorderStructure(CWindowBorder *this)
{
  int v2; // eax
  unsigned int v3; // edi
  CVisual *v4; // rsi
  LONG v5; // r8d
  LONG v6; // edx
  __int64 **v7; // r10
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 (__fastcall *v12)(__int64, GUID *, __int64); // r9
  __int64 v13; // r10
  int v14; // eax
  struct IDwmChannel **v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r8
  int v20; // eax
  CBaseObject *v21; // rcx
  CVisual *v22; // rcx
  int inserted; // eax
  CBaseObject *v25; // rcx
  CBaseObject *v26; // rax
  CBaseObject *v27; // rcx
  CBaseObject *v28; // rcx
  CBaseObject *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rax
  __int64 v39; // r8
  struct tagPOINT v40; // [rsp+20h] [rbp-20h] BYREF
  CBaseObject **v41; // [rsp+28h] [rbp-18h]
  CWindowBorder *v42; // [rsp+30h] [rbp-10h]
  char v43; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  CBaseObject *v45; // [rsp+78h] [rbp+38h] BYREF
  __int64 v46; // [rsp+80h] [rbp+40h] BYREF
  CVisual *v47; // [rsp+88h] [rbp+48h] BYREF

  v47 = 0LL;
  v2 = CBorderSprite::Create(&v47);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      75LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v2);
    v22 = v47;
    if ( !v47 )
    {
      return v3;
    }
    goto LABEL_19;
  }
  v4 = v47;
  *((_BYTE *)v47 + 36) |= 8u;
  v40 = (struct tagPOINT)*((_QWORD *)this + 29);
  CVisual::SetOffset((struct tagPOINT *)v4, &v40);
  v5 = 0;
  if ( *((_DWORD *)this + 61) - *((_DWORD *)this + 59) >= 0 )
  {
    v5 = *((_DWORD *)this + 61) - *((_DWORD *)this + 59);
  }
  v6 = 0;
  if ( *((_DWORD *)this + 60) - *((_DWORD *)this + 58) >= 0 )
  {
    v6 = *((_DWORD *)this + 60) - *((_DWORD *)this + 58);
  }
  CVisual::SetSize(v4, v6, v5);
  v7 = *(__int64 ***)(*((_QWORD *)v4 + 2) + 40LL);
  v46 = 0LL;
  v8 = **v7;
  v46 = 0LL;
  v11 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
          (__int64)&v46,
          v9,
          v10,
          v8);
  v14 = v12(v13, &GUID_30be580d_f4b6_4ab7_80dd_3738cbac9f2c, v11);
  v3 = v14;
  if ( v14 < 0 )
  {
    v30 = 88LL;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v30,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v14);
LABEL_54:
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v46);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v47);
    return v3;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v46 + 56LL))(v46, 0LL);
  v3 = v14;
  if ( v14 < 0 )
  {
    v30 = 89LL;
    goto LABEL_42;
  }
  v45 = 0LL;
  v15 = (struct IDwmChannel **)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
  v45 = 0LL;
  v16 = CCompositor::CreateRectangleGeometryProxy(v15, &v45);
  v3 = v16;
  if ( v16 < 0 )
  {
    v31 = 93LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v16);
LABEL_53:
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v45);
    goto LABEL_54;
  }
  CWindowBorder::SetClipRectangle(this, v45, (const struct tagRECT *)((char *)this + 232));
  v16 = CWindowBorder::CreateAndAttachBorderBrush(this, v4);
  v3 = v16;
  if ( v16 < 0 )
  {
    v31 = 97LL;
    goto LABEL_45;
  }
  v41 = &v45;
  v42 = this;
  v43 = 1;
  v17 = *((_QWORD *)this + 27);
  if ( v17 )
  {
    v18 = CVisualProxy::SetClip(*(CVisualProxy **)(v17 + 16), v45);
    v3 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        114LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
        (const char *)(unsigned int)v18);
      v29 = v45;
      if ( v45 )
      {
        v32 = *((_QWORD *)this + 27);
        if ( v32 )
        {
          CVisualProxy::SetClip(*(CVisualProxy **)(v32 + 16), 0LL);
          CVisual::SetIgnoreClipForHitTest(*((CVisual **)this + 27), 0, v33);
          v29 = v45;
        }
      }
      if ( v29 )
      {
        CBaseObject::Release(v29);
      }
      if ( v46 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
      }
      goto LABEL_18;
    }
    v20 = CVisual::SetIgnoreClipForHitTest(*((CVisual **)this + 27), 1, v19);
    v3 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        115LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
        (const char *)(unsigned int)v20);
      v21 = v45;
      if ( v45 )
      {
        v34 = *((_QWORD *)this + 27);
        if ( v34 )
        {
          CVisualProxy::SetClip(*(CVisualProxy **)(v34 + 16), 0LL);
          CVisual::SetIgnoreClipForHitTest(*((CVisual **)this + 27), 0, v35);
          v21 = v45;
        }
      }
      if ( v21 )
      {
        CBaseObject::Release(v21);
      }
      if ( v46 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
      }
LABEL_18:
      v22 = v4;
LABEL_19:
      CBaseObject::Release(v22);
      return v3;
    }
  }
  inserted = CContainerVisual::InsertChildAfter(this, (CBaseObject ***)v4, 0LL);
  v3 = inserted;
  if ( inserted < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      119LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)inserted);
    if ( v45 )
    {
      v36 = *((_QWORD *)this + 27);
      if ( v36 )
      {
        CVisualProxy::SetClip(*(CVisualProxy **)(v36 + 16), 0LL);
        CVisual::SetIgnoreClipForHitTest(*((CVisual **)this + 27), 0, v37);
      }
    }
    goto LABEL_53;
  }
  v47 = 0LL;
  v25 = (CBaseObject *)*((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = v4;
  if ( v25 )
  {
    CBaseObject::Release(v25);
  }
  v26 = v45;
  v45 = 0LL;
  v27 = (CBaseObject *)*((_QWORD *)this + 28);
  *((_QWORD *)this + 28) = v26;
  if ( v27 )
  {
    CBaseObject::Release(v27);
  }
  CWindowBorder::SetBorderModeForContentClip(this);
  v28 = v45;
  if ( v45 )
  {
    v38 = *((_QWORD *)this + 27);
    if ( v38 )
    {
      CVisualProxy::SetClip(*(CVisualProxy **)(v38 + 16), 0LL);
      CVisual::SetIgnoreClipForHitTest(*((CVisual **)this + 27), 0, v39);
      v28 = v45;
    }
  }
  if ( v28 )
  {
    CBaseObject::Release(v28);
  }
  if ( v46 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
  }
  return 0LL;
}
