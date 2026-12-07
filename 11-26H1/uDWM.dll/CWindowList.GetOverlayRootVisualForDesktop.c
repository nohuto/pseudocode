/*
 * XREFs of ?GetOverlayRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K_N@Z
 * Callers:
 *     ?_AddProjectionBorderForDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 *     ?_EnsureTransitionVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?AddToTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?BringDesktopToFront@CWindowList@@QEAAJ_K@Z
 *     ?MoveTransitionAndTouchVisualToFront@CWindowList@@QEAAJXZ
 *     ?NotifyTouchDragVisualComplete@CContactManager@@QEAAJPEBVCTouchDragVisual@@@Z
 *     ?RemoveFromTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?UpdateOutputDuplication@CProjectionBorderManager@@UEAAJPEBU_D3DKMT_OUTPUTDUPL_LOWBOX_CONTEXTS_@@@Z
 * Callees:
 *     ??$?9UICompositionProjectedShadowReceiver@Composition@UI@Windows@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UICompositionProjectedShadowReceiver@Composition@UI@Windows@@@01@$$T@Z
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 *     ?GetRenderTargetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAllChildren@CContainerVisual@@QEAAXXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 */

// Hidden C++ exception states: #wind=1
struct CContainerVisual *__fastcall CWindowList::GetOverlayRootVisualForDesktop(CWindowList *this, __int64 a2, char a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  __int64 v7; // rbx
  CBaseObject *v8; // rcx
  signed __int32 v10; // eax
  unsigned int v11; // r9d
  CContainerVisual *RenderTargetRootVisualForDesktop; // rax
  CBaseObject *v13; // rcx
  _QWORD Buffer[2]; // [rsp+38h] [rbp-9h] BYREF
  __int128 v15; // [rsp+48h] [rbp+7h]
  __int128 v16; // [rsp+58h] [rbp+17h]
  __int128 v17; // [rsp+68h] [rbp+27h]
  __int64 v18; // [rsp+78h] [rbp+37h]
  char v19; // [rsp+80h] [rbp+3Fh]
  __int128 v20; // [rsp+88h] [rbp+47h]
  CBaseObject *v21; // [rsp+A8h] [rbp+67h] BYREF

  v21 = 0LL;
  Buffer[1] = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = -1LL;
  v19 = 0;
  v20 = 0LL;
  Buffer[0] = a2;
  v5 = RtlLookupElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 8), Buffer);
  v6 = v5;
  if ( a3 )
  {
    if ( v5 )
    {
      if ( !v5[5] )
      {
        Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v21);
        v10 = CContainerVisual::Create(&v21);
        if ( v10 >= 0 )
        {
          v10 = CContainerVisual::AddChild((CContainerVisual *)v6[1], (CBaseObject ***)v21);
          if ( v10 >= 0 )
          {
            v6[5] = v21;
            if ( v21 )
            {
              CBaseObject::AddRef(v21);
            }
            goto LABEL_3;
          }
          v11 = 2299;
        }
        else
        {
          v11 = 2298;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, v11, 0LL);
        if ( Microsoft::WRL::operator!=<Windows::UI::Composition::ICompositionProjectedShadowReceiver>(&v21) )
        {
          CContainerVisual::RemoveAllChildren(v21);
          RenderTargetRootVisualForDesktop = CWindowList::GetRenderTargetRootVisualForDesktop(
                                               *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                                               a2);
          CContainerVisual::RemoveChild(RenderTargetRootVisualForDesktop, (struct CVisualProxy **)v21);
        }
        v13 = (CBaseObject *)v6[5];
        if ( v13 )
        {
          CBaseObject::Release(v13);
          v6[5] = 0LL;
        }
      }
LABEL_3:
      v7 = v6[5];
      goto LABEL_4;
    }
  }
  else if ( v5 )
  {
    goto LABEL_3;
  }
  v7 = 0LL;
LABEL_4:
  v8 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    CBaseObject::Release(v8);
  }
  return (struct CContainerVisual *)v7;
}
