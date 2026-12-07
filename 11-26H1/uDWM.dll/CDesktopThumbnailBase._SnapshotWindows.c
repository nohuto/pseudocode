/*
 * XREFs of ?_SnapshotWindows@CDesktopThumbnailBase@@IEAAJXZ
 * Callers:
 *     ?UpdateWindowClones@CDesktopThumbnailBase@@QEAAJXZ
 * Callees:
 *     ?_AddWindow@CDesktopThumbnailBase@@IEAAJPEAVCWindowData@@@Z
 *     ?GetWindowListForDesktop@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShouldCloneWindow@CTransitionVisualController@@SA_NPEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDesktopThumbnailBase::_SnapshotWindows(CDesktopThumbnailBase *this)
{
  __int64 v1; // rdx
  unsigned __int32 v2; // edi
  struct _LIST_ENTRY *WindowListForDesktop; // r14
  _LIST_ENTRY *i; // rbx
  unsigned __int8 Flink; // al
  signed __int32 v8; // eax

  v1 = *((_QWORD *)this + 27);
  v2 = 0;
  if ( v1 != -1 )
  {
    WindowListForDesktop = CWindowList::GetWindowListForDesktop(
                             *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                             v1);
    for ( i = WindowListForDesktop->Flink; i != WindowListForDesktop; i = i->Flink )
    {
      if ( i )
      {
        if ( i[27].Blink )
        {
          Flink = (unsigned __int8)i[46].Flink;
          if ( (Flink & 1) != 0 && ((BYTE4(i[46].Flink) | Flink) & 4) == 0 && (BYTE6(i[46].Flink) & 8) == 0 )
          {
            if ( i[2].Blink )
            {
              if ( (*(unsigned __int8 (__fastcall **)(CDesktopThumbnailBase *, _LIST_ENTRY *))(*(_QWORD *)this + 192LL))(
                     this,
                     i) )
              {
                if ( CTransitionVisualController::ShouldCloneWindow((HWND)i[2].Blink) )
                {
                  v8 = CDesktopThumbnailBase::_AddWindow(this, (struct CWindowData *)i);
                  v2 = v8;
                  if ( v8 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x59u, 0LL);
                    return v2;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v2;
}
