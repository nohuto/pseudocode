/*
 * XREFs of ?CloneVisualTreeForLivePreview@CTopLevelWindow@@QEAAJ_NPEAPEAV1@@Z
 * Callers:
 *     ?_AddWindow@CDesktopThumbnailBase@@IEAAJPEAVCWindowData@@@Z
 *     ?_FadeOutToGlass@CLivePreview@@AEAAJXZ
 *     ?_StageCloneRelative@CTransitionVisualController@@IEAAJPEAVCTopLevelWindow@@PEAVCContainerVisual@@_NPEAVCVisual@@22PEA_N@Z
 *     ?GetLivePreviewVisual@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@PEAPEAVCWindowIconic@@@Z
 *     ?OnWindowShowHide@CLivePreview@@QEAAJPEAVCWindowData@@PEA_N_N@Z
 *     ?RecloneWindow@CDesktopThumbnailBase@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ??$?0$$V@CloneWindow@WindowFrameLoggingTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1?$ActivityData@VWindowFrameLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowFrameLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?CancelCrossfade@CButton@@QEAAJXZ
 *     ?CloneVisualTree@CTopLevelWindow@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?Destroy@?$ActivityBase@VWindowFrameLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?HasSomethingToRender@CLegacyNonClientBackground@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$shared_object@V?$ActivityData@VWindowFrameLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowFrameLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VWindowFrameLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTopLevelWindow::CloneVisualTreeForLivePreview(
        CTopLevelWindow *this,
        unsigned __int8 a2,
        struct CTopLevelWindow **a3)
{
  int v4; // r15d
  CLegacyNonClientBackground *v6; // rcx
  char v7; // dl
  __int64 v8; // rax
  char v9; // di
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // ebp
  CButton **v15; // r14
  CButton *v16; // rax
  unsigned int v17; // r8d
  signed __int32 v18; // eax
  unsigned int v19; // esi
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  signed __int32 v27; // eax
  char v28; // al
  struct CTopLevelWindow *v29; // [rsp+30h] [rbp-198h] BYREF
  void **v30; // [rsp+40h] [rbp-188h] BYREF
  _BYTE v31[272]; // [rsp+48h] [rbp-180h] BYREF
  volatile signed __int32 *v32; // [rsp+158h] [rbp-70h] BYREF
  _BYTE v33[48]; // [rsp+160h] [rbp-68h] BYREF

  v4 = a2;
  WindowFrameLoggingTelemetry::CloneWindow::CloneWindow((WindowFrameLoggingTelemetry::CloneWindow *)&v30);
  v6 = (CLegacyNonClientBackground *)*((_QWORD *)this + 32);
  v7 = -9;
  if ( v6 )
  {
    if ( (_BYTE)v4 || !CLegacyNonClientBackground::HasSomethingToRender(v6) )
    {
      v28 = 8;
    }
    else
    {
      v28 = 0;
    }
    *((_BYTE *)v6 + 36) &= v7;
    *((_BYTE *)v6 + 36) |= v28;
  }
  v8 = *((_QWORD *)this + 35);
  v9 = 8 * v4;
  if ( v8 )
  {
    *(_BYTE *)(v8 + 36) &= v7;
    *(_BYTE *)(v8 + 36) |= v9;
  }
  v10 = *((_QWORD *)this + 65);
  if ( v10 )
  {
    *(_BYTE *)(v10 + 36) &= v7;
    *(_BYTE *)(v10 + 36) |= v9;
  }
  v11 = *((_QWORD *)this + 67);
  if ( v11 )
  {
    *(_BYTE *)(v11 + 36) &= v7;
    *(_BYTE *)(v11 + 36) |= v9;
  }
  v12 = *((_QWORD *)this + 63);
  if ( v12 )
  {
    *(_BYTE *)(v12 + 36) &= v7;
    *(_BYTE *)(v12 + 36) |= v9;
  }
  v13 = *((_QWORD *)this + 93);
  if ( v13 )
  {
    *(_BYTE *)(v13 + 36) &= v7;
    *(_BYTE *)(v13 + 36) |= v9;
  }
  v14 = 0;
  v15 = (CButton **)((char *)this + 472);
  while ( v14 < 4 )
  {
    v16 = *v15;
    if ( *v15 )
    {
      *((_BYTE *)v16 + 36) &= v7;
      *((_BYTE *)v16 + 36) |= v9;
      if ( !(_BYTE)v4 )
      {
        v27 = CButton::CancelCrossfade(*v15);
        v19 = v27;
        if ( v27 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v27, 0x1585u, 0LL);
          goto LABEL_32;
        }
        v7 = -9;
      }
    }
    ++v14;
    ++v15;
  }
  v29 = 0LL;
  v17 = (8 * v4 + 2) | 1;
  if ( (*((_BYTE *)this + 568) & 0x20) == 0 )
  {
    v17 = 8 * v4 + 2;
  }
  v18 = CTopLevelWindow::CloneVisualTree((__int64)this, &v29, v17);
  v19 = v18;
  if ( v18 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v18, 0x1597u, 0LL);
  }
  else
  {
    *a3 = v29;
    v20 = *((_QWORD *)this + 32);
    if ( v20 )
    {
      *(_BYTE *)(v20 + 36) &= ~8u;
    }
    v21 = *((_QWORD *)this + 35);
    if ( v21 )
    {
      *(_BYTE *)(v21 + 36) &= ~8u;
    }
    v22 = *((_QWORD *)this + 65);
    if ( v22 )
    {
      *(_BYTE *)(v22 + 36) &= ~8u;
    }
    v23 = *((_QWORD *)this + 67);
    if ( v23 )
    {
      *(_BYTE *)(v23 + 36) &= ~8u;
    }
    v24 = *((_QWORD *)this + 63);
    if ( v24 )
    {
      *(_BYTE *)(v24 + 36) &= ~8u;
    }
    v25 = *((_QWORD *)this + 93);
    if ( v25 )
    {
      *(_BYTE *)(v25 + 36) &= ~8u;
    }
  }
LABEL_32:
  wil::ActivityBase<WindowFrameLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v30, v19);
  v30 = &WindowFrameLoggingTelemetry::CloneWindow::`vftable';
  wil::ActivityBase<WindowFrameLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v30);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v33);
  wil::details::shared_object<wil::ActivityBase<WindowFrameLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowFrameLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v32);
  wil::ActivityBase<WindowFrameLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowFrameLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowFrameLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v31);
  return v19;
}
