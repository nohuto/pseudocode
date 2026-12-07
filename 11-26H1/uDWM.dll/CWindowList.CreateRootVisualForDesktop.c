/*
 * XREFs of ?CreateRootVisualForDesktop@CWindowList@@AEAAJPEAUCDesktop@@@Z
 * Callers:
 *     ?DesktopCreate@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYDESKTOPCREATE@@@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CDesktopWindowReplacement@@SAJPEAPEAV1@@Z
 *     ?Create@CMagnifierControl@@SAJPEAVCVisual@@0PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBlurredWallpaperSurface@CVisual@@QEAAJPEAVCResourceProxy@@PEBUtagRECT@@@Z
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowList::CreateRootVisualForDesktop(CWindowList *this, struct CDesktop *a2)
{
  CBaseObject *v3; // r15
  CVisualProxy **v4; // rsi
  CBaseObject *v5; // rdi
  signed __int32 v7; // eax
  struct CVisual *v8; // r14
  unsigned __int32 v9; // ebx
  signed __int32 v10; // eax
  signed __int32 v11; // eax
  signed __int32 v12; // eax
  signed __int32 v13; // eax
  signed __int32 v14; // eax
  signed __int32 v15; // eax
  CBaseObject *v17; // [rsp+30h] [rbp-10h] BYREF
  CBaseObject *v18; // [rsp+38h] [rbp-8h] BYREF
  CBaseObject *v19; // [rsp+90h] [rbp+50h] BYREF
  CBaseObject *v20; // [rsp+98h] [rbp+58h] BYREF

  v18 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  v20 = 0LL;
  v5 = 0LL;
  v17 = 0LL;
  v19 = 0LL;
  v7 = CContainerVisual::Create(&v18);
  v8 = v18;
  v9 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x891u, 0LL);
    goto LABEL_22;
  }
  CVisual::SetOpacity(v18, 0.0);
  v10 = CContainerVisual::Create(&v17);
  v9 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x897u, 0LL);
    v4 = (CVisualProxy **)v17;
    goto LABEL_22;
  }
  v4 = (CVisualProxy **)v17;
  if ( *((_QWORD *)this + 12) )
  {
    v18 = 0LL;
    GetDesktopID(2LL, (__int64)&v18);
    if ( *(CBaseObject **)a2 == v18 )
    {
      v11 = CVisual::SetBlurredWallpaperSurface(
              v4,
              *((struct CResourceProxy **)this + 12),
              (const struct tagRECT *)((char *)this + 104));
      v9 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x8A4u, 0LL);
        goto LABEL_22;
      }
    }
  }
  v12 = CDesktopWindowReplacement::Create(&v19);
  v9 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x8AAu, 0LL);
    goto LABEL_19;
  }
  v13 = CMagnifierControl::Create(v8, (struct CVisual *)v4, &v20);
  v9 = v13;
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x8AFu, 0LL);
    v3 = v20;
    goto LABEL_19;
  }
  v3 = v20;
  v14 = CContainerVisual::AddChild(v8, *((CBaseObject ****)v20 + 4));
  v9 = v14;
  if ( v14 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x8B4u, 0LL);
    goto LABEL_19;
  }
  (*(void (__fastcall **)(struct CVisual *))(*(_QWORD *)v8 + 48LL))(v8);
  v15 = CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
  v9 = v15;
  if ( v15 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x8B9u, 0LL);
LABEL_19:
    v5 = v19;
    goto LABEL_22;
  }
  *((_QWORD *)a2 + 1) = v8;
  CBaseObject::AddRef(v8);
  *((_QWORD *)a2 + 2) = v3;
  CBaseObject::AddRef(v3);
  *((_QWORD *)a2 + 3) = v4;
  if ( v4 )
  {
    CBaseObject::AddRef((CBaseObject *)v4);
  }
  v5 = v19;
  *((_QWORD *)a2 + 4) = v19;
  if ( v5 )
  {
    CBaseObject::AddRef(v5);
  }
LABEL_22:
  if ( v8 )
  {
    CBaseObject::Release(v8);
  }
  if ( v3 )
  {
    CBaseObject::Release(v3);
  }
  if ( v4 )
  {
    CBaseObject::Release((CBaseObject *)v4);
  }
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  return v9;
}
