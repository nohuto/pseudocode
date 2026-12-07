/*
 * XREFs of ?UpdateOutputDuplication@CProjectionBorderManager@@UEAAJPEBU_D3DKMT_OUTPUTDUPL_LOWBOX_CONTEXTS_@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_FindProjectionVisualByAdapter@CProjectionBorderManager@@AEAAHAEBU_LUID@@I@Z
 *     ?_FindProjectionVisualByRect@CProjectionBorderManager@@AEAAHAEBUtagRECT@@@Z
 *     ?_GetAdapterDisplayRect@CProjectionBorderManager@@AEAAJAEBU_LUID@@IPEAUtagRECT@@@Z
 *     ?_RemoveInactiveVisuals@CProjectionBorderManager@@AEAAXXZ
 *     ?_RemoveVisualByIndex@CProjectionBorderManager@@AEAAXH@Z
 *     ?_UpdateFilteredVisualList@CProjectionBorderManager@@AEAAJXZ
 *     ?AddMultipleAndSet@?$DynArray@UVisualInfo@CProjectionBorderManager@@$0A@@@QEAAJPEFBUVisualInfo@CProjectionBorderManager@@I@Z
 *     ?Create@CProjectionBorderVisualShim@@SAJPEAPEAV1@@Z
 *     ?GetOverlayRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K_N@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?InsertChildBefore@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?ScreenDuplicationEnabled@WindowFrameLoggingTelemetry@@SAXXZ
 *     ?ScreenDuplicationInvalidMonitor@WindowFrameLoggingTelemetry@@SAXXZ
 *     ?SetBorderType@CProjectionBorderVisualShim@@QEAAXW4ProjectionBorderType@@@Z
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 *     ?UpdateRect@CProjectionBorderVisualShim@@QEAAXAEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProjectionBorderManager::UpdateOutputDuplication(
        CProjectionBorderManager *this,
        const struct _LUID *a2)
{
  __int64 v5; // rcx
  signed __int32 inserted; // esi
  __int64 i; // rdx
  __int64 j; // rax
  __int64 v9; // r15
  __int64 v10; // r12
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int ProjectionVisualByAdapter; // ebx
  signed __int32 v14; // eax
  _QWORD *v15; // r15
  signed __int32 v16; // eax
  __int64 v17; // r12
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  CContainerVisual *OverlayRootVisualForDesktop; // rsi
  __int64 v21; // r12
  struct CVisualProxy **v22; // rdx
  CContainerVisual *v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rcx
  unsigned int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  char v29; // [rsp+30h] [rbp-49h]
  int v30; // [rsp+34h] [rbp-45h]
  unsigned __int64 v31; // [rsp+38h] [rbp-41h] BYREF
  __int64 v32; // [rsp+40h] [rbp-39h]
  _RTL_CRITICAL_SECTION *v33; // [rsp+48h] [rbp-31h] BYREF
  struct CProjectionBorderVisualShim *v34; // [rsp+50h] [rbp-29h] BYREF
  RECT v35; // [rsp+58h] [rbp-21h]
  struct _LUID v36; // [rsp+68h] [rbp-11h]
  DWORD LowPart; // [rsp+70h] [rbp-9h]
  unsigned __int64 v38; // [rsp+78h] [rbp-1h]
  char v39; // [rsp+80h] [rbp+7h]
  RECT rc1; // [rsp+88h] [rbp+Fh] BYREF

  if ( a2->LowPart > 0x10 )
  {
    return 2147942487LL;
  }
  v33 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  inserted = 0;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 106); i = (unsigned int)(i + 1) )
  {
    v5 = 56LL * (unsigned int)i;
    *(_BYTE *)(v5 + *((_QWORD *)this + 50) + 48) = 0;
  }
  for ( j = 0LL; ; j = (unsigned int)(v30 + 1) )
  {
    v30 = j;
    if ( (unsigned int)j >= a2->LowPart )
    {
      CProjectionBorderManager::_RemoveInactiveVisuals(this, i);
      CProjectionBorderManager::_UpdateFilteredVisualList(this, v27, v28);
      goto LABEL_37;
    }
    v9 = 3 * j;
    rc1 = 0LL;
    v10 = 3 * j;
    if ( (int)CProjectionBorderManager::_GetAdapterDisplayRect(
                (CProjectionBorderManager *)v5,
                &a2[3 * j + 2],
                a2[3 * j + 3].LowPart,
                &rc1) < 0 )
    {
      WindowFrameLoggingTelemetry::ScreenDuplicationInvalidMonitor(v12, v11);
      continue;
    }
    ProjectionVisualByAdapter = CProjectionBorderManager::_FindProjectionVisualByAdapter(
                                  this,
                                  &a2[v10 + 2],
                                  a2[v9 + 3].LowPart);
    if ( ProjectionVisualByAdapter == -1 )
    {
      ProjectionVisualByAdapter = CProjectionBorderManager::_FindProjectionVisualByRect(this, &rc1);
    }
    v31 = 0LL;
    if ( (unsigned int)GetDesktopID(1LL, (__int64)&v31) )
    {
      break;
    }
LABEL_28:
    ;
  }
  v29 = 0;
  if ( ProjectionVisualByAdapter == -1 )
  {
    v34 = 0LL;
    v39 = 1;
    v35 = rc1;
    v36 = a2[v10 + 2];
    LowPart = a2[v9 + 3].LowPart;
    v38 = v31;
    v14 = CProjectionBorderVisualShim::Create(&v34);
    inserted = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x86u, 0LL);
      goto LABEL_37;
    }
    CProjectionBorderVisualShim::SetBorderType((__int64)v34);
    v15 = (_QWORD *)((char *)this + 400);
    v16 = DynArray<CProjectionBorderManager::VisualInfo,0>::AddMultipleAndSet((__int64)this + 400, (__int64)&v34);
    inserted = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0x89u, 0LL);
      goto LABEL_37;
    }
    ProjectionVisualByAdapter = *((_DWORD *)this + 106) - 1;
    v29 = 1;
  }
  else
  {
    v32 = ProjectionVisualByAdapter;
    v17 = 56LL * ProjectionVisualByAdapter;
    v15 = (_QWORD *)((char *)this + 400);
    *(_BYTE *)(v17 + *((_QWORD *)this + 50) + 48) = 1;
    if ( !EqualRect(&rc1, (const RECT *)(v17 + *((_QWORD *)this + 50) + 8LL)) )
    {
      *(RECT *)(v17 + *v15 + 8) = rc1;
      v29 = 1;
    }
    v19 = v31;
    if ( v31 == *(_QWORD *)(v17 + *v15 + 40) )
    {
LABEL_25:
      if ( v29 )
      {
        v24 = 56 * v32;
        CProjectionBorderVisualShim::UpdateRect(
          *(CCaptureBorderVisual ***)(56 * v32 + *v15),
          (const struct tagRECT *)(*v15 + 56 * v32 + 8));
        CVisual::SetOpacity(*(CVisual **)(v24 + *v15), 1.0);
        v25 = *(_QWORD *)(*(_QWORD *)(v24 + *v15) + 24LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 48LL))(v25);
      }
      WindowFrameLoggingTelemetry::ScreenDuplicationEnabled(v19, v18);
      goto LABEL_28;
    }
    *(_QWORD *)(v17 + *v15 + 40) = v31;
  }
  OverlayRootVisualForDesktop = CWindowList::GetOverlayRootVisualForDesktop(
                                  *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                                  v31,
                                  1);
  if ( !OverlayRootVisualForDesktop )
  {
    OverlayRootVisualForDesktop = CWindowList::GetRootVisualForDesktop(
                                    *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                                    v31);
    if ( !OverlayRootVisualForDesktop )
    {
      inserted = -2147024882;
      v26 = 171;
      goto LABEL_34;
    }
  }
  v32 = ProjectionVisualByAdapter;
  v21 = 56LL * ProjectionVisualByAdapter;
  v22 = *(struct CVisualProxy ***)(v21 + *v15);
  v23 = v22[3];
  if ( v23 )
  {
    CContainerVisual::RemoveChild(v23, v22);
  }
  inserted = CContainerVisual::InsertChildBefore(OverlayRootVisualForDesktop, *(CBaseObject ****)(v21 + *v15), 0LL);
  if ( inserted >= 0 )
  {
    goto LABEL_25;
  }
  v26 = 179;
LABEL_34:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, v26, 0LL);
  if ( ProjectionVisualByAdapter != -1 )
  {
    CProjectionBorderManager::_RemoveVisualByIndex(this, ProjectionVisualByAdapter);
  }
LABEL_37:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v33);
  return (unsigned int)inserted;
}
