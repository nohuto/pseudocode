/*
 * XREFs of ?OnWindowShowHide@CLivePreview@@QEAAJPEAVCWindowData@@PEA_N_N@Z
 * Callers:
 *     ?CloakChange@CWindowList@@UEAAJPEAUIDwmWindow@@0_N@Z
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z
 *     ??1?$out_param_t@V?$ComPtr@VCTopLevelWindow@@@WRL@Microsoft@@@details@wil@@QEAA@XZ
 *     ?_IsEligibleForLivePreview@CLivePreview@@AEAA_NPEBVCWindowData@@@Z
 *     ?_IsInLivePreview@CLivePreview@@AEAA_NPEBVCWindowData@@@Z
 *     ?_IsTrulyMaximized@CLivePreview@@AEAA_NPEBVCWindowData@@@Z
 *     ?_UpdateResources@CLivePreview@@AEAAJXZ
 *     ?CloneVisualTreeForLivePreview@CTopLevelWindow@@QEAAJ_NPEAPEAV1@@Z
 *     ?GetWindowData@CTopLevelWindow@@QEBAPEAVCWindowData@@XZ
 *     ?InsertAt@?$DynArray@ULivePreviewVisual@@$0A@@@QEAAJAEBULivePreviewVisual@@I@Z
 *     ?InsertChildBefore@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAt@?$DynArray@UCPenContact@@$0A@@@QEAAJI@Z
 *     ?RemoveAt@?$DynArray@ULivePreviewWindow@@$0A@@@QEAAJI@Z
 *     ?RemoveAt@?$DynArray@VCIconicBitmapPending@@$0A@@@QEAAJI@Z
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?RenderRecursive@CContainerVisual@@UEAAXXZ
 *     ?StopLivePreviewAnimation@CTopLevelWindow@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLivePreview::OnWindowShowHide(CLivePreview *this, struct CWindowData *a2, bool *a3, char a4)
{
  DWORD v6; // ebx
  int v7; // r12d
  int v8; // r13d
  CLivePreview *v9; // rcx
  char IsTrulyMaximized; // bl
  __int64 v11; // r8
  __int64 v12; // r9
  HMONITOR v13; // r12
  __int64 i; // rcx
  __int64 v15; // rbx
  __int64 v16; // rax
  struct CVisualProxy **v17; // rdx
  signed __int32 v18; // eax
  CBaseObject *v19; // rcx
  struct CVisualProxy **v20; // rdx
  signed __int32 v21; // eax
  CBaseObject *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  signed __int32 v25; // eax
  char v26; // al
  char v27; // dl
  unsigned int v28; // eax
  __int64 v29; // rax
  CTopLevelWindow *v30; // r12
  signed __int32 inserted; // eax
  struct CVisual *v32; // rcx
  __int64 v33; // rax
  signed __int32 v34; // eax
  struct CVisual *v35; // rcx
  __int64 v36; // r12
  _QWORD *v37; // rcx
  CContainerVisual **v38; // rbx
  signed __int32 v39; // eax
  CBaseObject *v40; // rcx
  signed __int32 v41; // eax
  __int64 v42; // rcx
  _QWORD *v43; // r13
  __int64 v44; // r12
  struct CVisualProxy **v45; // rdx
  signed __int32 v46; // eax
  CBaseObject *v47; // rcx
  struct CVisualProxy **v48; // rdx
  signed __int32 v49; // eax
  CBaseObject *v50; // rcx
  CTopLevelWindow *v51; // rcx
  signed __int32 v52; // eax
  signed int v53; // r12d
  __int64 *v54; // r8
  __int64 v55; // r13
  signed __int32 v56; // eax
  signed __int32 updated; // eax
  char v59; // [rsp+30h] [rbp-D0h]
  char v60; // [rsp+30h] [rbp-D0h]
  char v61; // [rsp+31h] [rbp-CFh]
  struct CVisual *v62; // [rsp+38h] [rbp-C8h] BYREF
  CTopLevelWindow *v63; // [rsp+40h] [rbp-C0h]
  bool *v64; // [rsp+48h] [rbp-B8h]
  struct CWindowData *v65; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v66; // [rsp+58h] [rbp-A8h]
  char v67; // [rsp+68h] [rbp-98h]
  int v68; // [rsp+69h] [rbp-97h]
  __int16 v69; // [rsp+6Dh] [rbp-93h]
  char v70; // [rsp+6Fh] [rbp-91h]
  HMONITOR v71; // [rsp+70h] [rbp-90h]
  _BYTE v72[24]; // [rsp+78h] [rbp-88h] BYREF
  WCHAR ClassName[264]; // [rsp+90h] [rbp-70h] BYREF

  v64 = a3;
  v6 = 0;
  v7 = *((_DWORD *)this + 66);
  v8 = *((_DWORD *)this + 58);
  LODWORD(v62) = v8;
  if ( v7 <= 0 && v8 <= 0 )
  {
    return v6;
  }
  v59 = 0;
  v61 = 0;
  if ( a4 || !CLivePreview::_IsEligibleForLivePreview(this, (CTopLevelWindow **)a2) )
  {
    v36 = (unsigned int)(v7 - 1);
    v37 = (_QWORD *)((char *)this + 240);
    while ( (int)v36 >= 0 )
    {
      if ( *(struct CWindowData **)(*v37 + 48 * v36 + 8) == a2 )
      {
        _mm_lfence();
        v38 = *(CContainerVisual ***)(*v37 + 48 * v36);
        CTopLevelWindow::StopLivePreviewAnimation((CTopLevelWindow *)v38);
        v39 = CContainerVisual::RemoveChild(v38[3], v38);
        if ( v39 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v39, 0x63Du, 0LL);
        }
        v40 = *(CBaseObject **)(*((_QWORD *)this + 30) + 48 * v36 + 16);
        if ( v40 )
        {
          CBaseObject::Release(v40);
          *(_QWORD *)(*((_QWORD *)this + 30) + 48 * v36 + 16) = 0LL;
        }
        v41 = DynArray<LivePreviewWindow,0>::RemoveAt((__int64 *)this + 30, v36);
        v6 = v41;
        if ( v41 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v41, 0x640u, 0LL);
          return v6;
        }
        break;
      }
      v36 = (unsigned int)(v36 - 1);
    }
    v42 = (unsigned int)((_DWORD)v62 - 1);
    v43 = (_QWORD *)((char *)this + 208);
    while ( 1 )
    {
      LODWORD(v62) = v42;
      if ( (int)v42 < 0 )
      {
        break;
      }
      v44 = 5 * v42;
      if ( *(struct CWindowData **)(*v43 + 40 * v42) == a2 )
      {
        if ( *(_QWORD *)(*v43 + 40 * v42 + 8) )
        {
          _mm_lfence();
          v45 = *(struct CVisualProxy ***)(*v43 + 40 * v42 + 8);
          v46 = CContainerVisual::RemoveChild(v45[3], v45);
          if ( v46 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v46, 0x64Cu, 0LL);
          }
          v47 = *(CBaseObject **)(*v43 + 8 * v44 + 8);
          if ( v47 )
          {
            CBaseObject::Release(v47);
            *(_QWORD *)(*v43 + 8 * v44 + 8) = 0LL;
          }
        }
        if ( *(_QWORD *)(*v43 + 8 * v44 + 16) )
        {
          _mm_lfence();
          v48 = *(struct CVisualProxy ***)(*v43 + 8 * v44 + 16);
          v49 = CContainerVisual::RemoveChild(v48[3], v48);
          if ( v49 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v49, 0x652u, 0LL);
          }
          v50 = *(CBaseObject **)(*v43 + 8 * v44 + 16);
          if ( v50 )
          {
            CBaseObject::Release(v50);
            *(_QWORD *)(*v43 + 8 * v44 + 16) = 0LL;
          }
        }
        v51 = (CTopLevelWindow *)*((_QWORD *)a2 + 55);
        if ( v51 )
        {
          CTopLevelWindow::StopLivePreviewAnimation(v51);
        }
        v52 = DynArray<CPenContact,0>::RemoveAt((__int64 *)this + 26, (unsigned int)v62);
        v6 = v52;
        if ( v52 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v52, 0x65Bu, 0LL);
          return v6;
        }
        v61 = 1;
        break;
      }
      v42 = (unsigned int)(v42 - 1);
    }
    v53 = *((_DWORD *)this + 80) - 1;
    if ( v53 >= 0 )
    {
      v54 = (__int64 *)((char *)this + 296);
      v55 = 16LL * v53;
      do
      {
        v63 = *(CTopLevelWindow **)(*v54 + v55);
        if ( CTopLevelWindow::GetWindowData(v63) == a2 )
        {
          DynArray<CIconicBitmapPending,0>::RemoveAt(v54, v53);
          v56 = CContainerVisual::RemoveChild(*((CContainerVisual **)this + 42), (struct CVisualProxy **)v63);
          v6 = v56;
          if ( v56 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v56, 0x669u, 0LL);
          }
          v54 = (__int64 *)((char *)this + 296);
        }
        v55 -= 16LL;
        --v53;
      }
      while ( v53 >= 0 );
    }
    if ( v61 )
    {
      goto LABEL_90;
    }
    v26 = 0;
  }
  else if ( !*((_BYTE *)this + 184)
         || CLivePreview::_IsInLivePreview(this, a2)
         || GetClassNameW(*((HWND *)a2 + 5), ClassName, 260)
         && !(unsigned int)_o__wcsicmp((__int64)ClassName, (__int64)aSysshadow_0) )
  {
    v26 = 0;
  }
  else
  {
    v63 = (CTopLevelWindow *)*((_QWORD *)a2 + 55);
    IsTrulyMaximized = CLivePreview::_IsTrulyMaximized(v9, (HWND *)a2);
    v60 = IsTrulyMaximized;
    CContainerVisual::RenderRecursive(v63);
    v13 = MonitorFromWindow(*((HWND *)a2 + 5), 1u);
    if ( IsTrulyMaximized )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        if ( (int)i >= v8 )
        {
          IsTrulyMaximized = v60;
          goto LABEL_27;
        }
        v15 = 5 * i;
        v16 = *((_QWORD *)this + 26);
        if ( *(_BYTE *)(v16 + 40 * i + 24) )
        {
          if ( *(HMONITOR *)(v16 + 40 * i + 32) == v13 )
          {
            break;
          }
        }
      }
      _mm_lfence();
      if ( *(_QWORD *)(*((_QWORD *)this + 26) + 40 * i + 8) )
      {
        _mm_lfence();
        v17 = *(struct CVisualProxy ***)(*((_QWORD *)this + 26) + 40 * i + 8);
        v18 = CContainerVisual::RemoveChild(v17[3], v17);
        if ( v18 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v18, 0x68Au, 0LL);
        }
        v19 = *(CBaseObject **)(*((_QWORD *)this + 26) + 8 * v15 + 8);
        if ( v19 )
        {
          CBaseObject::Release(v19);
          *(_QWORD *)(*((_QWORD *)this + 26) + 8 * v15 + 8) = 0LL;
        }
      }
      v20 = *(struct CVisualProxy ***)(*((_QWORD *)this + 26) + 8 * v15 + 16);
      if ( v20 )
      {
        v21 = CContainerVisual::RemoveChild(*((CContainerVisual **)this + 45), v20);
        if ( v21 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, 0x690u, 0LL);
        }
        v22 = *(CBaseObject **)(*((_QWORD *)this + 26) + 8 * v15 + 16);
        if ( v22 )
        {
          CBaseObject::Release(v22);
          *(_QWORD *)(*((_QWORD *)this + 26) + 8 * v15 + 16) = 0LL;
        }
      }
      v23 = *(_QWORD *)(*((_QWORD *)this + 26) + 8 * v15);
      *(_BYTE *)(v23 + 739) |= 1u;
      v24 = *(_QWORD *)(*((_QWORD *)this + 26) + 8 * v15);
      *(_BYTE *)(v24 + 738) |= 0x80u;
      IsTrulyMaximized = v60;
    }
LABEL_27:
    v65 = a2;
    v66 = 0LL;
    v67 = IsTrulyMaximized;
    v68 = 0;
    v69 = 0;
    v70 = 0;
    v71 = v13;
    v25 = DynArray<LivePreviewVisual,0>::InsertAt((__int64)this + 208, (unsigned __int64)&v65, v11, v12);
    v6 = v25;
    if ( v25 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v25, 0x69Du, 0LL);
      return v6;
    }
    v26 = 1;
    v59 = 1;
    v27 = *((_BYTE *)a2 + 738);
    if ( *((_DWORD *)this + 104) < 0x1Eu )
    {
      *((_BYTE *)a2 + 738) = v27 & 0x7F | (*((_QWORD *)a2 + 53) != 0LL ? 0x80 : 0);
      v28 = *((_DWORD *)this + 105);
      if ( v28 >= 0xA )
      {
        *((_BYTE *)a2 + 739) |= 1u;
      }
      else
      {
        *((_DWORD *)this + 105) = v28 + 1;
      }
      if ( *((char *)a2 + 738) >= 0 )
      {
        if ( (*((_BYTE *)a2 + 739) & 1) != 0 )
        {
          v30 = v63;
          goto LABEL_43;
        }
      }
      else if ( (*((_BYTE *)a2 + 739) & 1) != 0 )
      {
        goto LABEL_90;
      }
      v62 = 0LL;
      v29 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(
              (__int64)v72,
              (__int64)&v62);
      v30 = v63;
      v6 = CTopLevelWindow::CloneVisualTreeForLivePreview(v63, 0, (struct CTopLevelWindow **)(v29 + 8));
      wil::details::out_param_t<Microsoft::WRL::ComPtr<CTopLevelWindow>>::~out_param_t<Microsoft::WRL::ComPtr<CTopLevelWindow>>((__int64)v72);
      if ( (v6 & 0x80000000) != 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x6B3u, 0LL);
        goto LABEL_41;
      }
      CContainerVisual::RenderRecursive(v62);
      inserted = CContainerVisual::InsertChildBefore(*((CContainerVisual **)this + 43), (CBaseObject ***)v62, 0LL);
      v6 = inserted;
      if ( inserted < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0x6B5u, 0LL);
        goto LABEL_41;
      }
      v32 = v62;
      v62 = 0LL;
      *(_QWORD *)(*((_QWORD *)this + 26) + 8LL) = v32;
      Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v62);
LABEL_43:
      if ( *((char *)a2 + 738) < 0 )
      {
LABEL_47:
        ++*((_DWORD *)this + 104);
LABEL_90:
        updated = CLivePreview::_UpdateResources(this);
        v6 = updated;
        if ( updated < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x6D3u, 0LL);
          return v6;
        }
        v26 = v59;
        goto LABEL_96;
      }
      v62 = 0LL;
      v33 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(
              (__int64)v72,
              (__int64)&v62);
      v6 = CTopLevelWindow::CloneVisualTreeForLivePreview(v30, 1u, (struct CTopLevelWindow **)(v33 + 8));
      wil::details::out_param_t<Microsoft::WRL::ComPtr<CTopLevelWindow>>::~out_param_t<Microsoft::WRL::ComPtr<CTopLevelWindow>>((__int64)v72);
      if ( (v6 & 0x80000000) != 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x6BDu, 0LL);
      }
      else
      {
        CContainerVisual::RenderRecursive(v62);
        v34 = CContainerVisual::InsertChildBefore(*((CContainerVisual **)this + 45), (CBaseObject ***)v62, 0LL);
        v6 = v34;
        if ( v34 >= 0 )
        {
          v35 = v62;
          v62 = 0LL;
          *(_QWORD *)(*((_QWORD *)this + 26) + 16LL) = v35;
          Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v62);
          goto LABEL_47;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v34, 0x6BFu, 0LL);
      }
LABEL_41:
      Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v62);
      return v6;
    }
    *((_BYTE *)a2 + 739) |= 1u;
    *((_BYTE *)a2 + 738) = v27 | 0x80;
  }
LABEL_96:
  if ( v64 )
  {
    *v64 = v26;
  }
  return v6;
}
