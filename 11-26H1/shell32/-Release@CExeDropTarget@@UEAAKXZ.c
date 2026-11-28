/*
 * XREFs of ?Release@CExeDropTarget@@UEAAKXZ @ 0x180410F60
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e41615026592dc0c7b84e1c09d13641f___::_CTaskWrapper__lambda_e41615026592dc0c7b84e1c09d13641f___ @ 0x180410654 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e41615026592dc0c7b84e1c09d13641f___--_CTask.c)
 *     ?Release@CExeDropTarget@@W7EAAKXZ @ 0x180410F90 (-Release@CExeDropTarget@@W7EAAKXZ.c)
 *     ?Release@CExeDropTarget@@WBA@EAAKXZ @ 0x180410FA0 (-Release@CExeDropTarget@@WBA@EAAKXZ.c)
 *     ?StartFriendlyNameResolution@CExeDropTarget@@AEAAXPEBG@Z @ 0x180410FC0 (-StartFriendlyNameResolution@CExeDropTarget@@AEAAXPEBG@Z.c)
 *     CExeDropTarget_CreateInstance @ 0x180411840 (CExeDropTarget_CreateInstance.c)
 * Callees:
 *     ??_GCExeDropTarget@@EEAAPEAXI@Z @ 0x1804108BC (--_GCExeDropTarget@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CExeDropTarget::Release(CExeDropTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CExeDropTarget::`scalar deleting destructor'(this, 1);
  return v1;
}
