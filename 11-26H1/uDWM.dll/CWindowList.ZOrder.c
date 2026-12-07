/*
 * XREFs of ?ZOrder@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddMultipleAndSet@?$DynArray@PEAVCWindowData@@$0A@@@QEAAJPEFBQEAVCWindowData@@I@Z
 *     ?GetProjectedShadowSceneForDesktop@CWindowList@@QEAAJ_K_NPEAPEAVCProjectedShadowScene@@@Z
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?GetWindowListForDesktopCanFail@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 *     ?InsertAt@?$DynArray@PEAVCWindowData@@$0A@@@QEAAJAEBQEAVCWindowData@@I@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnZOrderUpdated@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?ReevaluateAutoParenting@CWindowList@@AEAAJPEAVCWindowData@@_N@Z
 *     ?WindowZOrderChanged@CProjectedShadowScene@@QEAAXXZ
 *     ?ZOrderAcrylicSheet@CWindowList@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWindowList::ZOrder(CWindowList *this, struct IDwmWindow *a2, struct IDwmWindow *a3)
{
  unsigned int v6; // edi
  unsigned int v7; // esi
  char *v8; // rax
  struct CWindowData *v9; // rbx
  struct CWindowData *v10; // rax
  struct CWindowData *v11; // rdx
  struct CWindowData **v12; // r8
  struct CWindowData *v13; // rcx
  struct CWindowData *v14; // r8
  int inserted; // eax
  struct CWindowData *v16; // rdx
  _QWORD *v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rbx
  struct _LIST_ENTRY *v22; // r12
  struct _LIST_ENTRY *WindowListForDesktopCanFail; // rax
  struct CWindowData *v24; // r9
  struct _LIST_ENTRY *i; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  unsigned int v28; // edx
  __int64 v29; // rdx
  struct _LIST_ENTRY **v30; // rax
  unsigned int v31; // ecx
  DWORD v32; // r9d
  unsigned int v33; // edx
  signed __int32 ProjectedShadowSceneForDesktop; // eax
  unsigned int v35; // [rsp+20h] [rbp-49h]
  struct CWindowData *v36[2]; // [rsp+30h] [rbp-39h] BYREF
  __int64 Buffer; // [rsp+40h] [rbp-29h] BYREF
  __int64 v38; // [rsp+48h] [rbp-21h]
  __int128 v39; // [rsp+50h] [rbp-19h]
  __int128 v40; // [rsp+60h] [rbp-9h]
  __int128 v41; // [rsp+70h] [rbp+7h]
  __int64 v42; // [rsp+80h] [rbp+17h]
  char v43; // [rsp+88h] [rbp+1Fh]
  __int128 v44; // [rsp+90h] [rbp+27h]
  struct CWindowData *v45; // [rsp+E8h] [rbp+7Fh] BYREF

  v36[1] = (struct CWindowData *)&CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v6 = 0;
  v7 = 0;
  v45 = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 1, &v45);
  if ( !v45 )
  {
    v35 = 4070;
LABEL_59:
    v32 = -2147024890;
    v7 = -2147024890;
    goto LABEL_47;
  }
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = -1LL;
  v43 = 0;
  v44 = 0LL;
  Buffer = *((_QWORD *)v45 + 17);
  v8 = (char *)RtlLookupElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 8), &Buffer);
  v9 = (struct CWindowData *)(v8 + 80);
  if ( !v8 )
  {
    v9 = 0LL;
  }
  if ( !v9 )
  {
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0xFE9u, 0LL);
    goto LABEL_25;
  }
  v10 = v9;
  v36[0] = v9;
  if ( a3 )
  {
    CWindowList::GetSyncedWindowData(this, a3, 1, v36);
    v10 = v36[0];
    if ( !v36[0] )
    {
      v35 = 4084;
      goto LABEL_59;
    }
  }
  if ( v45 == *(struct CWindowData **)v10 )
  {
    goto LABEL_25;
  }
  v11 = *(struct CWindowData **)v45;
  v12 = (struct CWindowData **)*((_QWORD *)v45 + 1);
  if ( *(struct CWindowData **)(*(_QWORD *)v45 + 8LL) != v45
    || *v12 != v45
    || (*v12 = v11,
        *((_QWORD *)v11 + 1) = v12,
        v13 = v45,
        v14 = *(struct CWindowData **)v10,
        *(struct CWindowData **)(*(_QWORD *)v10 + 8LL) != v10) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v45 = v14;
  *((_QWORD *)v13 + 1) = v10;
  *((_QWORD *)v14 + 1) = v13;
  *(_QWORD *)v10 = v13;
  if ( v11 )
  {
    if ( v11 != v9 )
    {
      inserted = CWindowList::ReevaluateAutoParenting(this, v11, 0);
      v7 = inserted;
      if ( inserted < 0 )
      {
        v35 = 4098;
        goto LABEL_46;
      }
    }
  }
  v16 = v45;
  if ( *((_QWORD *)v45 + 55) )
  {
    inserted = CWindowList::ReevaluateAutoParenting(this, v45, 1);
    v7 = inserted;
    if ( inserted < 0 )
    {
      v35 = 4105;
      goto LABEL_46;
    }
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    v42 = -1LL;
    v43 = 0;
    v44 = 0LL;
    Buffer = *((_QWORD *)v45 + 17);
    v17 = RtlLookupElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 8), &Buffer);
    if ( v17 )
    {
      v18 = v17[3];
    }
    else
    {
      v18 = 0LL;
    }
    inserted = CTopLevelWindow3D::OnZOrderUpdated(*((CTopLevelWindow3D **)v45 + 56), 0);
    v7 = inserted;
    if ( inserted < 0 )
    {
      v35 = 4109;
      goto LABEL_46;
    }
    inserted = (*(__int64 (__fastcall **)(_QWORD, struct CWindowData *))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                          + 59)
                                                                       + 208LL))(
                 *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59),
                 v45);
    v7 = inserted;
    if ( inserted >= 0 )
    {
      v16 = v45;
      if ( v45 == *((struct CWindowData **)this + 90) && *((_QWORD *)this + 71) )
      {
        inserted = CWindowList::ZOrderAcrylicSheet(this);
        v7 = inserted;
        if ( inserted < 0 )
        {
          v35 = 4115;
          goto LABEL_46;
        }
        v16 = v45;
      }
      if ( *((_QWORD *)v16 + 58) )
      {
        inserted = VisualCollection::InsertRelative(
                     (VisualCollection *)(v18 + 136),
                     *((CBaseObject ****)v16 + 58),
                     *((CBaseObject ****)v16 + 55),
                     1u);
        v7 = inserted;
        if ( inserted < 0 )
        {
          v35 = 4121;
          goto LABEL_46;
        }
        v16 = v45;
      }
      v19 = *((_QWORD *)v16 + 55);
      if ( v19 && (*(_BYTE *)(v19 + 185) & 8) != 0 )
      {
        v36[0] = 0LL;
        Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(v36);
        ProjectedShadowSceneForDesktop = CWindowList::GetProjectedShadowSceneForDesktop(
                                           this,
                                           *((_QWORD *)v45 + 17),
                                           0,
                                           v36);
        v7 = ProjectedShadowSceneForDesktop;
        if ( ProjectedShadowSceneForDesktop < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, ProjectedShadowSceneForDesktop, 0x1020u, 0LL);
          Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(v36);
          goto LABEL_25;
        }
        CProjectedShadowScene::WindowZOrderChanged(v36[0]);
        Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(v36);
        v16 = v45;
      }
      goto LABEL_24;
    }
    v35 = 4110;
LABEL_46:
    v32 = inserted;
LABEL_47:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v32, v35, 0LL);
    goto LABEL_25;
  }
LABEL_24:
  v20 = *((_QWORD *)v16 + 75);
  if ( v20 && *(_DWORD *)(v20 + 632) > 1u )
  {
    v22 = 0LL;
    WindowListForDesktopCanFail = CWindowList::GetWindowListForDesktopCanFail(this, *((_QWORD *)v16 + 17));
    v24 = v45;
    if ( WindowListForDesktopCanFail )
    {
      for ( i = *(struct _LIST_ENTRY **)v45; i != WindowListForDesktopCanFail; i = i->Flink )
      {
        if ( i[37].Blink == (_LIST_ENTRY *)v20 )
        {
          v22 = i;
          break;
        }
      }
    }
    v26 = *(_QWORD *)(v20 + 608);
    if ( v22 )
    {
      v27 = 0LL;
      v28 = *(_DWORD *)(v20 + 632);
      if ( v28 )
      {
        do
        {
          if ( v45 == *(struct CWindowData **)(v26 + 8 * v27) )
          {
            break;
          }
          v27 = (unsigned int)(v27 + 1);
        }
        while ( (unsigned int)v27 < v28 );
      }
      if ( (unsigned int)v27 < v28 )
      {
        if ( (unsigned int)v27 < v28 - 1 )
        {
          do
          {
            v29 = (unsigned int)(v27 + 1);
            *(_QWORD *)(v26 + 8 * v27) = *(_QWORD *)(v26 + 8 * v29);
            v27 = v29;
          }
          while ( (unsigned int)v29 < *(_DWORD *)(v20 + 632) - 1 );
        }
        --*(_DWORD *)(v20 + 632);
      }
      v30 = *(struct _LIST_ENTRY ***)(v20 + 608);
      v31 = *(_DWORD *)(v20 + 632);
      if ( v31 )
      {
        do
        {
          if ( v22 == *v30 )
          {
            break;
          }
          ++v6;
          ++v30;
        }
        while ( v6 < v31 );
      }
      DynArray<CWindowData *,0>::InsertAt(v20 + 608, (unsigned __int64)&v45, v6, (__int64)v24);
    }
    else
    {
      v33 = *(_DWORD *)(v20 + 632);
      if ( *(struct CWindowData **)(v26 + 8LL * (v33 - 1)) != v45 )
      {
        if ( v33 )
        {
          do
          {
            if ( v45 == *(struct CWindowData **)(v26 + 8LL * v6) )
            {
              break;
            }
            ++v6;
          }
          while ( v6 < v33 );
        }
        if ( v6 < v33 )
        {
          while ( v6 < v33 - 1 )
          {
            *(_QWORD *)(v26 + 8LL * v6) = *(_QWORD *)(v26 + 8LL * (v6 + 1));
            ++v6;
            v33 = *(_DWORD *)(v20 + 632);
          }
          *(_DWORD *)(v20 + 632) = v33 - 1;
        }
        DynArray<CWindowData *,0>::AddMultipleAndSet(v20 + 608, &v45);
      }
    }
  }
LABEL_25:
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v7;
}
