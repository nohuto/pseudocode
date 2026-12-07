/*
 * XREFs of ?_AnimateOpaqueVisuals@CLivePreview@@AEAAJXZ
 * Callers:
 *     ?Activate@CLivePreview@@QEAAJXZ
 *     ?DeActivate@CLivePreview@@QEAAJ_N@Z
 * Callees:
 *     ?_CollectExcludedImmersiveWindows@CLivePreview@@AEAAJAEAV?$DynArray@PEAVCWindowData@@$0A@@@@Z
 *     ?_FindLivePreviewWindow@CLivePreview@@AEAAPEAVCTopLevelWindow@@PEAUHWND__@@@Z
 *     ?_SetupWindowPreview@CLivePreview@@AEAAJPEAVCWindowData@@PEAUHWND__@@_NW4Enum@LivePreviewWindowState@@PEAVCVisual@@2@Z
 *     ?_StartAnimateOpaqueVisuals@CLivePreview@@AEAAJAEBV?$DynArray@PEAVCWindowData@@$0A@@@_N@Z
 *     ?AddMultipleAndSet@?$DynArray@PEAVCWindowData@@$0A@@@QEAAJPEFBQEAVCWindowData@@I@Z
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?GetMDIOwner@CWindowData@@QEAAPEAV1@XZ
 *     ?IsLauncherVisible@CImmersiveState@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnWindowTitleChange@CLivePreview@@QEAAXPEBVCWindowData@@@Z
 *     ?UpdateTitle@CTopLevelWindow@@QEAAJPEAG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLivePreview::_AnimateOpaqueVisuals(CLivePreview *this)
{
  char v2; // di
  CBaseObject ***v3; // r11
  char v4; // r15
  _QWORD *v5; // r14
  _QWORD *v6; // r12
  signed __int32 v7; // eax
  unsigned __int32 v8; // ebx
  _QWORD *v9; // r15
  signed __int32 v10; // eax
  unsigned int v11; // r13d
  __int64 v12; // r14
  __int64 v13; // r8
  CBaseObject ***v14; // rbx
  struct CWindowData *MDIOwner; // rax
  __int64 *v16; // r12
  signed __int32 v17; // eax
  CTopLevelWindow *LivePreviewWindow; // rax
  signed __int32 v19; // eax
  signed __int32 started; // eax
  void *lpMem[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v23; // [rsp+50h] [rbp-18h]
  unsigned int v24; // [rsp+58h] [rbp-10h]
  char v25; // [rsp+B0h] [rbp+48h]
  char v26; // [rsp+B8h] [rbp+50h]
  unsigned int v27; // [rsp+C0h] [rbp+58h]
  int v28; // [rsp+C8h] [rbp+60h]

  v2 = 1;
  v26 = 1;
  v28 = *((_DWORD *)this + 66);
  v3 = 0LL;
  v4 = 0;
  *(_OWORD *)lpMem = 0LL;
  v23 = 0LL;
  v24 = 0;
  v5 = (_QWORD *)*((_QWORD *)this + 46);
  v6 = (_QWORD *)*((_QWORD *)this + 47);
  while ( v5 != v6 )
  {
    v7 = DynArray<CWindowData *,0>::AddMultipleAndSet((__int64)lpMem, v5);
    v8 = v7;
    v3 = 0LL;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x2D3u, 0LL);
LABEL_8:
      v9 = lpMem[0];
      goto LABEL_43;
    }
    if ( *(_DWORD *)(*v5 + 128LL) == 1 )
    {
      v4 = 1;
    }
    ++v5;
  }
  if ( (*((_QWORD *)this + 47) == *((_QWORD *)this + 46) || v4) && *((_DWORD *)this + 102) != 4 )
  {
    v10 = CLivePreview::_CollectExcludedImmersiveWindows((__int64)this, (__int64)lpMem);
    v8 = v10;
    v3 = 0LL;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x2DDu, 0LL);
      goto LABEL_8;
    }
  }
  v11 = 0;
  v9 = lpMem[0];
  while ( v11 < v24 )
  {
    v25 = 0;
    v12 = v9[v11];
    if ( v28
      || (*(_BYTE *)(v12 + 740) & 1) != 0
      || *(_DWORD *)(v12 + 128) != 1 && CImmersiveState::IsLauncherVisible(*((CImmersiveState **)this + 50)) )
    {
      v27 = 1;
    }
    else
    {
      v27 = (unsigned int)v3;
    }
    LODWORD(v13) = *((_DWORD *)this + 66);
    while ( 1 )
    {
      v13 = (unsigned int)(v13 - 1);
      if ( (int)v13 < 0 )
      {
        break;
      }
      if ( *(_QWORD *)(*((_QWORD *)this + 30) + 48 * v13 + 24) == *(_QWORD *)(v12 + 40) )
      {
        v25 = 1;
        goto LABEL_27;
      }
    }
    v26 = (char)v3;
LABEL_27:
    v14 = v3;
    if ( (*(_BYTE *)(v12 + 737) & 1) != 0 )
    {
      MDIOwner = CWindowData::GetMDIOwner((HWND *)v12);
      LOBYTE(v3) = 0;
      if ( MDIOwner )
      {
        v16 = (__int64 *)((char *)MDIOwner + 40);
        if ( !v25 )
        {
          v17 = CLivePreview::_SetupWindowPreview(this, (__int64)MDIOwner, *v16, 1, v27, 0LL, 1);
          v8 = v17;
          if ( v17 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0x304u, 0LL);
            goto LABEL_43;
          }
        }
        LivePreviewWindow = CLivePreview::_FindLivePreviewWindow(this, (HWND)*v16);
        v14 = (CBaseObject ***)LivePreviewWindow;
        if ( LivePreviewWindow )
        {
          CTopLevelWindow::UpdateTitle(LivePreviewWindow, *(unsigned __int16 **)(v12 + 16));
          LOBYTE(v3) = 0;
        }
      }
    }
    if ( v25 == (_BYTE)v3 )
    {
      v19 = CLivePreview::_SetupWindowPreview(this, v12, *(_QWORD *)(v12 + 40), 0, v27, v14, v14 == 0LL);
      v8 = v19;
      if ( v19 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v19, 0x312u, 0LL);
        goto LABEL_43;
      }
    }
    CLivePreview::OnWindowTitleChange(this, (unsigned __int16 **)v12);
    ++v11;
    v3 = 0LL;
  }
  if ( v26 || v28 )
  {
    v2 = 0;
  }
  started = CLivePreview::_StartAnimateOpaqueVisuals((CVisual **)this, (__int64)lpMem, v2);
  v8 = started;
  if ( started < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, 0x318u, 0LL);
  }
LABEL_43:
  if ( v9 != lpMem[1] )
  {
    DefaultHeap::Free(v9);
  }
  return v8;
}
