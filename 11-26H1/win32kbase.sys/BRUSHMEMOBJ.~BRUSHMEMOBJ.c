/*
 * XREFs of ??1BRUSHMEMOBJ@@QEAA@XZ
 * Callers:
 *     bInitBRUSHOBJ
 * Callees:
 *     bDeleteBrush
 *     HmgDecrementShareReferenceCount
 *     PopThreadGuardedObject
 */

void __fastcall BRUSHMEMOBJ::~BRUSHMEMOBJ(int **this)
{
  __int64 SessionState; // rax

  if ( *this )
  {
    SessionState = W32GetSessionState(this);
    HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), *this);
    if ( !*((_DWORD *)this + 12) )
    {
      bDeleteBrush(*(struct HOBJ__ **)*this, 0, 0);
    }
    *this = 0LL;
  }
  PopThreadGuardedObject(this + 2);
}
