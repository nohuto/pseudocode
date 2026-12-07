/*
 * XREFs of ?_FadeOutToGlass@CLivePreview@@AEAAJXZ
 * Callers:
 *     ?Activate@CLivePreview@@QEAAJXZ
 * Callees:
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z
 *     ??1?$out_param_t@V?$ComPtr@VCTopLevelWindow@@@WRL@Microsoft@@@details@wil@@QEAA@XZ
 *     ?_HideExistingVisuals@CLivePreview@@AEAAJ_N@Z
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?CloneVisualTreeForLivePreview@CTopLevelWindow@@QEAAJ_NPEAPEAV1@@Z
 *     ?GetAnimationDuration@CLivePreview@@SAMW4Enum@LivePreviewAnimationDuration@@@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?GetTopBackgroundWindow@CImmersiveState@@QEAAPEAVCWindowData@@XZ
 *     ?GetWindowListForDesktop@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?InsertChildBefore@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnAccentPolicyUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?RegisterForGlobalTimeChangeNotification@CDesktopManager@@SAJPEAVCVisual@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?RestartTimeline@CLivePreviewTimeline@@QEAAJW4Enum@LivePreviewAnimation@@N@Z
 *     ?SetLivePreviewAlpha@CTopLevelWindow@@QEAAJN@Z
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLivePreview::_FadeOutToGlass(CLivePreview *this)
{
  signed __int32 v2; // eax
  DWORD v3; // ebx
  char v4; // r12
  CContainerVisual *RootVisualForDesktop; // rax
  CContainerVisual *v6; // rsi
  __int64 v7; // r8
  CBaseObject ***v8; // r8
  signed __int32 inserted; // eax
  CImmersiveState *v10; // rcx
  CBaseObject ***v11; // r8
  signed __int32 v12; // eax
  __int64 v13; // r14
  __int64 v14; // r13
  __int64 v15; // rax
  int v16; // eax
  DWORD v17; // r9d
  __int64 v18; // rax
  __int64 v19; // rcx
  signed __int32 v20; // eax
  CBaseObject *v21; // rcx
  struct CVisual *v22; // rcx
  struct _LIST_ENTRY *WindowListForDesktop; // r13
  _LIST_ENTRY *i; // r14
  CTopLevelWindow *Blink; // rcx
  unsigned int Flink; // r15d
  __int64 v27; // rax
  signed __int32 v28; // eax
  char v29; // r15
  unsigned int v30; // eax
  unsigned int v31; // edx
  signed __int32 v32; // eax
  float AnimationDuration; // xmm0_4
  int v34; // r9d
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  unsigned int v39; // [rsp+20h] [rbp-40h]
  __int128 v40; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v41[24]; // [rsp+48h] [rbp-18h] BYREF
  struct CVisual *v42; // [rsp+98h] [rbp+38h] BYREF

  v2 = CLivePreview::_HideExistingVisuals(this, 1u);
  v3 = v2;
  v4 = 0;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x4E0u, 0LL);
    return v3;
  }
  if ( !*(_DWORD *)(*((_QWORD *)this + 43) + 168LL) )
  {
    RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(
                             *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                             *((_QWORD *)this + 24));
    v6 = RootVisualForDesktop;
    v7 = *((_QWORD *)this + 49);
    if ( v7 )
    {
      v8 = *(CBaseObject ****)(v7 + 440);
    }
    else
    {
      v8 = 0LL;
    }
    inserted = CContainerVisual::InsertChildBefore(RootVisualForDesktop, (CBaseObject ***)this, v8);
    v3 = inserted;
    if ( inserted < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0x4E5u, 0LL);
      return v3;
    }
    if ( CImmersiveState::GetTopBackgroundWindow(*((CImmersiveState **)this + 50)) )
    {
      v11 = (CBaseObject ***)*((_QWORD *)CImmersiveState::GetTopBackgroundWindow(v10) + 55);
    }
    v12 = CContainerVisual::InsertChildAfter(v6, *((CBaseObject ****)this + 42), v11);
    v3 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x4EBu, 0LL);
      return v3;
    }
    LODWORD(v13) = *((_DWORD *)this + 58);
    while ( 1 )
    {
      v13 = (unsigned int)(v13 - 1);
      if ( (int)v13 < 0 )
      {
        break;
      }
      v14 = *(_QWORD *)(*((_QWORD *)this + 26) + 40 * v13);
      if ( (*(_BYTE *)(v14 + 739) & 1) == 0 && (*(_BYTE *)(v14 + 742) & 1) == 0 )
      {
        v42 = 0LL;
        v15 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(
                (__int64)&v40,
                (__int64)&v42);
        v3 = CTopLevelWindow::CloneVisualTreeForLivePreview(
               *(CTopLevelWindow **)(v14 + 440),
               0,
               (struct CTopLevelWindow **)(v15 + 8));
        wil::details::out_param_t<Microsoft::WRL::ComPtr<CTopLevelWindow>>::~out_param_t<Microsoft::WRL::ComPtr<CTopLevelWindow>>((__int64)&v40);
        if ( (v3 & 0x80000000) != 0 )
        {
          v39 = 1269;
          v17 = v3;
          goto LABEL_28;
        }
        if ( *(_DWORD *)(v14 + 128) == 1 )
        {
          v16 = CContainerVisual::AddChild(*((CContainerVisual **)this + 43), (CBaseObject ***)v42);
          v3 = v16;
          if ( v16 < 0 )
          {
            v39 = 1273;
            goto LABEL_18;
          }
        }
        else
        {
          v16 = CContainerVisual::AddChild(*((CContainerVisual **)this + 44), (CBaseObject ***)v42);
          v3 = v16;
          if ( v16 < 0 )
          {
            v39 = 1277;
LABEL_18:
            v17 = v16;
LABEL_28:
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, v39, 0LL);
LABEL_29:
            Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v42);
            return v3;
          }
        }
        v18 = *((_QWORD *)this + 26);
        v19 = *(_QWORD *)(v18 + 40 * v13 + 8);
        if ( v19 )
        {
          v20 = CContainerVisual::RemoveChild(
                  *(CContainerVisual **)(v19 + 24),
                  *(struct CVisualProxy ***)(v18 + 40 * v13 + 8));
          v3 = v20;
          if ( v20 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, 0x503u, 0LL);
          }
          v21 = *(CBaseObject **)(*((_QWORD *)this + 26) + 40 * v13 + 8);
          if ( v21 )
          {
            CBaseObject::Release(v21);
            *(_QWORD *)(*((_QWORD *)this + 26) + 40 * v13 + 8) = 0LL;
          }
        }
        v22 = v42;
        v42 = 0LL;
        *(_QWORD *)(*((_QWORD *)this + 26) + 40 * v13 + 8) = v22;
        Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v42);
      }
    }
    WindowListForDesktop = CWindowList::GetWindowListForDesktop(
                             *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                             *((_QWORD *)this + 24));
    for ( i = WindowListForDesktop->Blink; i != WindowListForDesktop; i = i->Blink )
    {
      Blink = (CTopLevelWindow *)i[27].Blink;
      if ( Blink && LODWORD(i[8].Flink) == 12 )
      {
        Flink = CAccent::s_clrCurrentAccentBackground;
        if ( LODWORD(i[11].Flink) != CAccent::s_clrCurrentAccentBackground )
        {
          Flink = (unsigned int)i[11].Flink;
          LODWORD(i[11].Flink) = CAccent::s_clrCurrentAccentBackground;
          CTopLevelWindow::OnAccentPolicyUpdated(Blink);
          v4 = 1;
        }
        v42 = 0LL;
        v27 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(
                (__int64)v41,
                (__int64)&v42);
        v3 = CTopLevelWindow::CloneVisualTreeForLivePreview(
               (CTopLevelWindow *)i[27].Blink,
               0,
               (struct CTopLevelWindow **)(v27 + 8));
        wil::details::out_param_t<Microsoft::WRL::ComPtr<CTopLevelWindow>>::~out_param_t<Microsoft::WRL::ComPtr<CTopLevelWindow>>((__int64)v41);
        if ( (v3 & 0x80000000) != 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x520u, 0LL);
          goto LABEL_29;
        }
        if ( v4 )
        {
          LODWORD(i[11].Flink) = Flink;
          CTopLevelWindow::OnAccentPolicyUpdated((CTopLevelWindow *)i[27].Blink);
        }
        v28 = CContainerVisual::AddChild(*((CContainerVisual **)this + 42), (CBaseObject ***)v42);
        v3 = v28;
        v4 = 0;
        if ( v28 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v28, 0x529u, 0LL);
          goto LABEL_29;
        }
        if ( (BYTE4(i[46].Flink) & 1) != 0 )
        {
          v29 = 0;
          CTopLevelWindow::SetLivePreviewAlpha((CVisualProxy **)v42, 0.0);
        }
        else
        {
          v29 = 1;
        }
        *(_QWORD *)&v40 = v42;
        BYTE8(v40) = v29;
        *(_DWORD *)((char *)&v40 + 9) = 0;
        *(_WORD *)((char *)&v40 + 13) = 0;
        HIBYTE(v40) = 0;
        v30 = *((_DWORD *)this + 80);
        v31 = v30 + 1;
        if ( v30 + 1 < v30 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB7u, 0LL);
        }
        else if ( v31 > *((_DWORD *)this + 79) )
        {
          v32 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 296, 0x10u, 1, &v40);
          if ( v32 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v32, 0xC2u, 0LL);
          }
        }
        else
        {
          *(_OWORD *)(*((_QWORD *)this + 37) + 16LL * v30) = v40;
          *((_DWORD *)this + 80) = v31;
        }
        Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v42);
      }
    }
    CContainerVisual::AddChild(*((CContainerVisual **)this + 42), *((CBaseObject ****)this + 44));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 48LL))(*((_QWORD *)this + 45));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 48LL))(*((_QWORD *)this + 44));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 43) + 48LL))(*((_QWORD *)this + 43));
  }
  *((_DWORD *)this + 108) = 3;
  AnimationDuration = CLivePreview::GetAnimationDuration();
  CLivePreviewTimeline::RestartTimeline(*((_QWORD *)this + 41), v34, AnimationDuration);
  CDesktopManager::UnregisterForGlobalTimeChangeNotification(this);
  CDesktopManager::RegisterForGlobalTimeChangeNotification(this, v35, v36, v37);
  return v3;
}
