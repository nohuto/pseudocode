/*
 * XREFs of SmpSearchKnownSubSysDatabase
 * Callers:
 *     SmpHandleConnectionRequest
 *     wmain
 * Callees:
 *     SmpUnlockKnownSubSysList
 */

volatile signed __int32 *__fastcall SmpSearchKnownSubSysDatabase(int a1, __int64 a2)
{
  _UNICODE_STRING *v3; // rcx
  volatile signed __int32 *v4; // rbx
  _QWORD **Buffer; // rdx
  _QWORD *i; // r8
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  _RTL_SRWLOCK *v10; // [rsp+28h] [rbp-10h]

  v3 = *(_UNICODE_STRING **)(a2 + 8);
  v4 = 0LL;
  LODWORD(v10) = 0;
  v9 = 0LL;
  if ( !v3 )
  {
    LODWORD(v9) = 1;
    v10 = (_RTL_SRWLOCK *)(SmpKnownSubSysTable + 24LL * (a1 & 0x1F));
    RtlAcquireSRWLockShared(v10 + 2);
    v3 = (_UNICODE_STRING *)&v9;
  }
  Buffer = (_QWORD **)v3->Buffer;
  for ( i = *Buffer; i != Buffer; i = (_QWORD *)*i )
  {
    if ( *((_DWORD *)i - 2) == a1 )
    {
      if ( *(_DWORD *)a2 )
      {
        if ( *(_DWORD *)a2 == 1 && *((_DWORD *)i - 12) == *(_DWORD *)(a2 + 16) )
        {
          v4 = (volatile signed __int32 *)(i - 9);
        }
      }
      else if ( *(i - 3) == *(_QWORD *)(a2 + 16) )
      {
        v4 = (volatile signed __int32 *)(i - 9);
      }
      if ( v4 )
      {
        _InterlockedIncrement(v4);
        break;
      }
    }
  }
  if ( v3 == (_UNICODE_STRING *)&v9 )
  {
    SmpUnlockKnownSubSysList(v3);
  }
  return v4;
}
