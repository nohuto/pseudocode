/*
 * XREFs of ?NotifyTouchDragVisualComplete@CContactManager@@QEAAJPEBVCTouchDragVisual@@@Z
 * Callers:
 *     ?NotifyTouchDrag@CTouchDragVisual@@QEAAJPEBUtagPOINT@@@Z
 * Callees:
 *     ??$CreateTouchVisual@VCDirectTouchVisual@@@@YAJ_KPEAPEAVCDirectTouchVisual@@@Z
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?GetOverlayRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MoveToFront@CVisual@@QEAAJ_N@Z
 *     ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CContactManager::NotifyTouchDragVisualComplete(
        CContactManager *this,
        const struct CTouchDragVisual *a2)
{
  unsigned __int32 v4; // esi
  int i; // r8d
  __int64 v7; // rax
  CBaseObject **v8; // rdx
  __int64 v9; // rbp
  signed __int32 Touch; // eax
  CBaseObject ***v11; // r14
  CWindowList *v12; // rcx
  __int64 v13; // rax
  int v14; // r9d
  CContainerVisual *OverlayRootVisualForDesktop; // rax
  CVisual *v16; // rbp
  __int64 v17; // rbx
  __int64 v18; // rax

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = 0;
  for ( i = 0; (unsigned int)i < *((_DWORD *)this + 20); ++i )
  {
    v17 = 104LL * (unsigned int)i;
    v18 = *((_QWORD *)this + 7);
    if ( *(const struct CTouchDragVisual **)(v18 + v17 + 80) == a2 )
    {
      if ( i >= 0 )
      {
        *(_BYTE *)(v18 + v17 + 96) = 1;
        *(_QWORD *)(v17 + *((_QWORD *)this + 7) + 16) = *(_QWORD *)(v17 + *((_QWORD *)this + 7) + 8);
        v7 = *((_QWORD *)this + 7);
        if ( !*(_QWORD *)(v17 + v7 + 88)
          && !*(_QWORD *)(v17 + v7 + 64)
          && (*((_BYTE *)this + 324) || *(_DWORD *)(v17 + v7 + 40)) )
        {
          v8 = (CBaseObject **)(v17 + v7 + 48);
          if ( !*v8 )
          {
            v9 = *((_QWORD *)a2 + 27);
            Touch = CreateTouchVisual<CDirectTouchVisual>(v9, v8);
            v4 = Touch;
            if ( Touch < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, Touch, 0x427u, 0LL);
              break;
            }
            v11 = *(CBaseObject ****)(v17 + *((_QWORD *)this + 7) + 48);
            v12 = (CWindowList *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53);
            if ( v12 )
            {
              OverlayRootVisualForDesktop = CWindowList::GetOverlayRootVisualForDesktop(v12, v9, 1);
              v16 = OverlayRootVisualForDesktop;
              if ( OverlayRootVisualForDesktop )
              {
                CContainerVisual::AddChild(OverlayRootVisualForDesktop, v11);
                CVisual::MoveToFront(v16, 0);
              }
            }
          }
          v13 = *((_QWORD *)this + 7);
          v14 = -5;
          if ( !*((_BYTE *)this + 324) )
          {
            v14 = *(_DWORD *)(v17 + v13 + 40);
          }
          CDirectTouchVisual::StartDown(
            *(_QWORD *)(v17 + v13 + 48),
            (const struct tagPOINT *)(v17 + v13 + 8),
            (const struct tagRECT *)(v17 + v13 + 24),
            v14);
        }
      }
      break;
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v4;
}
