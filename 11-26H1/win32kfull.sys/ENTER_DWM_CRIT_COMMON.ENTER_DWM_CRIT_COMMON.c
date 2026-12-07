/*
 * XREFs of ??0ENTER_DWM_CRIT_COMMON@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@W4Options@0@@Z
 * Callers:
 *     ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHHPEBG@Z
 *     ?SpDdDestroyFullscreenSprite@@YAJAEAVXDCOBJ@@PEAX@Z
 *     DwmDestroyDeviceSpecificResources
 *     GreDeleteSpriteDelayDelete
 *     GreDwmEnableSoftwareCursorRendering
 *     GreDwmGetSurfaceData
 *     GreDwmHasSoftwareCursor
 *     GreGetSprite
 *     GreGetSpriteAttributes
 *     GreProtectSpriteContent
 *     GreUpdateSpriteClipRgn
 *     GreWindowResizeComplete
 *     GreWindowResizeStarted
 * Callees:
 *     ??$GrepAcquireLockValidate@$05@@YAXXZ
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 */

__int64 __fastcall ENTER_DWM_CRIT_COMMON::ENTER_DWM_CRIT_COMMON(__int64 a1, __int64 *a2, __int64 a3, char a4)
{
  char v4; // bl
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v9; // rcx
  Gre::Base *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx

  *(_QWORD *)a1 = a3;
  v4 = a4 & 4;
  *(_DWORD *)(a1 + 8) = 0;
  if ( (a4 & 1) == 0 )
  {
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(a1, a2);
    v9 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
    v10 = (Gre::Base *)((v9 + 8) & -(__int64)(v9 != 0));
    if ( !v10 || v4 || !*((_DWORD *)v10 + 85) && !*((_DWORD *)v10 + 86) )
    {
      v11 = *(_QWORD *)Gre::Base::Globals(v10);
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"Sprite", v11 + 1040, 0LL);
      GreAcquireSemaphoreInternal(v11 + 1040);
      GrepAcquireLockValidate<6>();
      *(_DWORD *)(a1 + 8) = 1;
    }
  }
  v12 = *a2;
  *(_BYTE *)(a1 + 24) = (a4 & 2) != 0;
  v13 = v12 + 520;
  *(_QWORD *)(a1 + 16) = v13;
  if ( (a4 & 2) != 0 )
  {
    GreAcquireSemaphoreSharedInternal(v13);
  }
  else
  {
    GreAcquireSemaphoreInternal(v13);
  }
  GrepAcquireLockValidate<7>();
  return a1;
}
