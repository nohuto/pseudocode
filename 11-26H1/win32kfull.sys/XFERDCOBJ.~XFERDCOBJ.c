/*
 * XREFs of ??1XFERDCOBJ@@QEAA@XZ
 * Callers:
 *     ?GreExtEscape@@YAHPEAUHDC__@@HHPEADH1@Z
 *     ?ThreadCleanup@XFERDCOBJ@@SAXPEAX@Z
 * Callees:
 *     ??1DCOBJA@@QEAA@XZ
 */

void __fastcall XFERDCOBJ::~XFERDCOBJ(XFERDCOBJ *this)
{
  if ( *((_BYTE *)this + 96) )
  {
    PopThreadGuardedObject((__int64)this + 64);
  }
  if ( *(_QWORD *)this )
  {
    _InterlockedDecrement16((volatile signed __int16 *)(*(_QWORD *)this + 12LL));
  }
  DCOBJA::~DCOBJA(this);
}
