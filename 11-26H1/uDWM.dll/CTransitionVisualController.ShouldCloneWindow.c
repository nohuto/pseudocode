/*
 * XREFs of ?ShouldCloneWindow@CTransitionVisualController@@SA_NPEAUHWND__@@@Z
 * Callers:
 *     ?_CollectExcludedImmersiveWindows@CLivePreview@@AEAAJAEAV?$DynArray@PEAVCWindowData@@$0A@@@@Z
 *     ?_SetupHighZOrderStaticWindows@CTransitionVisualController@@IEAAJXZ
 *     ?_SnapshotWindows@CDesktopThumbnailBase@@IEAAJXZ
 *     _CTransitionVisualController::_StageCloneWithOwnedWindows_::_2_::_lambda_1_::operator()
 *     CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::_RecursivelyRenderOwnedWindows_::_5_::_lambda_1___
 *     CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::GetClonableOwnedWindowCount_::_2_::_lambda_1___
 * Callees:
 *     ?IsWindowCurrentlyAnimating@CAnimationScheduler@@QEAA_NQEAUHWND__@@HK@Z
 *     __security_check_cookie
 *     memset_0
 */

char __fastcall CTransitionVisualController::ShouldCloneWindow(HWND hWnd)
{
  char v2; // bl
  CDesktopManager *v4; // rbp
  unsigned int i; // edi
  WCHAR *v6; // rdx
  int v7; // r8d
  int v8; // eax
  __int64 j; // rcx
  WCHAR *v10; // rax
  int v11; // edx
  int v12; // ecx
  tagRECT Rect; // [rsp+20h] [rbp-248h] BYREF
  WCHAR ClassName[264]; // [rsp+30h] [rbp-238h] BYREF

  Rect = 0LL;
  v2 = 1;
  if ( GetWindowRect(hWnd, &Rect) && IsRectEmpty(&Rect) )
  {
    return 0;
  }
  memset_0(ClassName, 0, 0x208uLL);
  if ( GetClassNameW(hWnd, ClassName, 260) )
  {
    v4 = CDesktopManager::s_pDesktopManagerInstance;
    for ( i = 0; i < 6; ++i )
    {
      if ( CAnimationScheduler::IsWindowCurrentlyAnimating(
             *((CAnimationScheduler **)v4 + 23),
             0LL,
             dword_1801005F8[4 * i],
             0) )
      {
        v10 = ClassName;
        do
        {
          v11 = *(WCHAR *)((char *)v10 + (char *)(&off_1801005F0)[2 * i] - (char *)ClassName);
          v12 = *v10 - v11;
          if ( v12 )
          {
            break;
          }
          ++v10;
        }
        while ( v11 );
        if ( !v12 )
        {
          return v2;
        }
      }
    }
    for ( j = 0LL; (unsigned int)j < 0xC; j = (unsigned int)(j + 1) )
    {
      v6 = ClassName;
      do
      {
        v7 = *(WCHAR *)((char *)v6 + (char *)off_180100650[j] - (char *)ClassName);
        v8 = *v6 - v7;
        if ( v8 )
        {
          break;
        }
        ++v6;
      }
      while ( v7 );
      if ( !v8 )
      {
        return 0;
      }
    }
  }
  return v2;
}
