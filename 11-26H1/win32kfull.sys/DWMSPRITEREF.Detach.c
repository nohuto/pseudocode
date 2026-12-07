/*
 * XREFs of ?Detach@DWMSPRITEREF@@QEAAPEAVDWMSPRITE@@XZ
 * Callers:
 *     ??1DWMSPRITEREF@@QEAA@XZ
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VDWMSPRITEREF@@@@SAXPEAX@Z
 *     GreDeleteSpriteDelayDelete
 * Callees:
 *     <none>
 */

struct DWMSPRITE *__fastcall DWMSPRITEREF::Detach(DWMSPRITEREF *this)
{
  struct DWMSPRITE *result; // rax

  result = (struct DWMSPRITE *)*((_QWORD *)this + 4);
  if ( result )
  {
    _InterlockedDecrement16((volatile signed __int16 *)result + 6);
  }
  *((_QWORD *)this + 4) = 0LL;
  return result;
}
