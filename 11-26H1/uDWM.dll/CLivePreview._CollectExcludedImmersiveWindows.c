/*
 * XREFs of ?_CollectExcludedImmersiveWindows@CLivePreview@@AEAAJAEAV?$DynArray@PEAVCWindowData@@$0A@@@@Z
 * Callers:
 *     ?_AnimateOpaqueVisuals@CLivePreview@@AEAAJXZ
 * Callees:
 *     ?_GetCoverageStateOfWindow@CLivePreview@@AEAA?AW4COVERAGESTATE@@PEAVCWindowData@@PEAUtagRECT@@@Z
 *     ?AddMultipleAndSet@?$DynArray@PEAVCWindowData@@$0A@@@QEAAJPEFBQEAVCWindowData@@I@Z
 *     ?GetWindowListForDesktop@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 *     ?IsWindowVisibleAndUncloaked@CWindowData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShouldCloneWindow@CTransitionVisualController@@SA_NPEAUHWND__@@@Z
 */

__int64 __fastcall CLivePreview::_CollectExcludedImmersiveWindows(__int64 a1, __int64 a2)
{
  unsigned __int32 v4; // edi
  struct _LIST_ENTRY *WindowListForDesktop; // r15
  struct _LIST_ENTRY *Flink; // rbx
  _DWORD *v7; // rbp
  int v8; // r14d
  CWindowData *v9; // rcx
  unsigned int i; // esi
  char ShouldCloneWindow; // al
  signed __int32 v12; // eax
  _DWORD v14[4]; // [rsp+30h] [rbp-38h] BYREF
  CWindowData *v15; // [rsp+70h] [rbp+8h] BYREF

  v14[0] = 10;
  v14[1] = 8;
  v4 = 0;
  WindowListForDesktop = CWindowList::GetWindowListForDesktop(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                           *(_QWORD *)(a1 + 192));
  Flink = WindowListForDesktop->Flink;
  while ( 2 )
  {
    if ( Flink != WindowListForDesktop )
    {
      v15 = (CWindowData *)Flink;
      v7 = v14;
      v8 = (int)Flink[8].Flink;
      v9 = (CWindowData *)Flink;
      for ( i = 0; ; ++i )
      {
        if ( i >= 2 )
        {
          goto LABEL_7;
        }
        if ( v8 == *v7 )
        {
          ShouldCloneWindow = CTransitionVisualController::ShouldCloneWindow(*((HWND *)v9 + 5));
          v9 = v15;
          if ( ShouldCloneWindow )
          {
            if ( CWindowData::IsWindowVisibleAndUncloaked(v15) )
            {
              break;
            }
          }
        }
        ++v7;
      }
      if ( (unsigned int)CLivePreview::_GetCoverageStateOfWindow(a1, (__int64)v9)
        || (v12 = DynArray<CWindowData *,0>::AddMultipleAndSet(a2, &v15), v4 = v12, v12 >= 0) )
      {
LABEL_7:
        Flink = Flink->Flink;
        continue;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x2BDu, 0LL);
    }
    return v4;
  }
}
