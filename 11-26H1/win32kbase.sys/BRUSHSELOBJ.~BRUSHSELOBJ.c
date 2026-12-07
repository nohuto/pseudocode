/*
 * XREFs of ??1BRUSHSELOBJ@@QEAA@XZ
 * Callers:
 *     bDeleteBrush
 *     GreGetBrushColor
 *     GreSetBrushOwner
 * Callees:
 *     ?RestoreAttributes@XEBRUSHOBJ@@IEAAXXZ
 *     HmgDecrementShareReferenceCount
 *     PopThreadGuardedObject
 */

void __fastcall BRUSHSELOBJ::~BRUSHSELOBJ(BRUSHSELOBJ *this)
{
  __int64 SessionState; // rax

  if ( *(_QWORD *)this )
  {
    XEBRUSHOBJ::RestoreAttributes(this);
    SessionState = W32GetSessionState();
    HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), *(int **)this);
  }
  PopThreadGuardedObject((_QWORD *)this + 2);
}
