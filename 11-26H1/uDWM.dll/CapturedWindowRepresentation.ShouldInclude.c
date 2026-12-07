/*
 * XREFs of ?ShouldInclude@CapturedWindowRepresentation@@IEAA_NPEAVCWindowData@@@Z
 * Callers:
 *     ?ReevaluateSecondaryWindow@CapturedWindowRepresentation@@QEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?DoesWindowQualifyAsIntermediateWindow@CapturedWindowRepresentation@@IEAA_NPEAVCWindowData@@@Z
 *     ?DoesWindowQualifyAsSecondaryWindow@CapturedWindowRepresentation@@IEAA_NPEAVCWindowData@@0@Z
 *     ?GetWindowListForDesktop@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 */

char __fastcall CapturedWindowRepresentation::ShouldInclude(CapturedWindowRepresentation *this, struct CWindowData *a2)
{
  char v4; // bl
  __int64 v5; // rsi
  struct _LIST_ENTRY *WindowListForDesktop; // rax
  struct CWindowData *v7; // rdx
  CapturedWindowRepresentation *v8; // rcx
  __int64 v9; // rdx

  v4 = 0;
  if ( CapturedWindowRepresentation::DoesWindowQualifyAsSecondaryWindow(this, *((struct CWindowData **)this + 11), a2) )
  {
    v5 = *((_QWORD *)this + 2);
    WindowListForDesktop = CWindowList::GetWindowListForDesktop(
                             *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                             *((_QWORD *)a2 + 17));
    v7 = (struct CWindowData *)*((_QWORD *)a2 + 1);
    v8 = (CapturedWindowRepresentation *)WindowListForDesktop;
    if ( v7 != (struct CWindowData *)WindowListForDesktop )
    {
      while ( *((_QWORD *)v7 + 5) != v5 )
      {
        if ( CapturedWindowRepresentation::DoesWindowQualifyAsIntermediateWindow(v8, v7) )
        {
          v7 = *(struct CWindowData **)(v9 + 8);
          if ( v7 != v8 )
          {
            continue;
          }
        }
        return v4;
      }
      return 1;
    }
  }
  return v4;
}
