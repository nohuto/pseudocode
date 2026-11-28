/*
 * XREFs of ?Release@CTopViewSubCommand@@UEAAKXZ @ 0x1803670B0
 * Callers:
 *     ?Release@CTopViewSubCommand@@WBA@EAAKXZ @ 0x1803670E0 (-Release@CTopViewSubCommand@@WBA@EAAKXZ.c)
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ @ 0x1803681D4 (-_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ.c)
 * Callees:
 *     ??_GCTopViewSubCommand@@EEAAPEAXI@Z @ 0x180365AF0 (--_GCTopViewSubCommand@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CTopViewSubCommand::Release(CTopViewSubCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CTopViewSubCommand::`scalar deleting destructor'(this, 1);
  return v1;
}
