/*
 * XREFs of ??0XFERDCOBJ@@QEAA@PEAUHDC__@@@Z
 * Callers:
 *     ?GreExtEscape@@YAHPEAUHDC__@@HHPEADH1@Z
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ?vAltUnlock@DCOBJA@@QEAAXXZ
 */

XFERDCOBJ *__fastcall XFERDCOBJ::XFERDCOBJ(XFERDCOBJ *this, __int64 a2)
{
  bool v4; // zf
  __int64 v5; // r8

  DCOBJA::DCOBJA(this, a2);
  v4 = *(_QWORD *)this == 0LL;
  *((_BYTE *)this + 96) = 0;
  if ( !v4 )
  {
    if ( *(_DWORD *)(*(_QWORD *)this + 2136LL) == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
    {
      LOBYTE(v5) = 1;
      if ( HmgLock(*((_QWORD *)this + 2), a2, v5, 1LL) )
      {
        if ( *(_WORD *)(*(_QWORD *)this + 12LL) == 1
          && *(_DWORD *)(*(_QWORD *)this + 2136LL) == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
        {
          *((_BYTE *)this + 96) = (unsigned int)PushThreadGuardedObject(
                                                  (__int64)this + 64,
                                                  (__int64)this,
                                                  (__int64)XFERDCOBJ::ThreadCleanup) != 0;
          return this;
        }
        _InterlockedDecrement16((volatile signed __int16 *)(*(_QWORD *)this + 12LL));
      }
    }
    DCOBJA::vAltUnlock(this);
  }
  return this;
}
