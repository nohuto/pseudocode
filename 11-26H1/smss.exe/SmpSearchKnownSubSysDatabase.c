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
  __int64 *v3; // rcx
  volatile signed __int32 *v4; // rbx
  _QWORD **v6; // rdx
  _QWORD *i; // r8
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  _RTL_SRWLOCK *v10; // [rsp+28h] [rbp-10h]

  v3 = *(__int64 **)(a2 + 8);
  v4 = 0LL;
  LODWORD(v10) = 0;
  v9 = 0LL;
  if ( !v3 )
  {
    LODWORD(v9) = 1;
    v10 = (_RTL_SRWLOCK *)(SmpKnownSubSysTable + 24LL * (a1 & 0x1F));
    RtlAcquireSRWLockShared(v10 + 2);
    v3 = &v9;
  }
  v6 = (_QWORD **)v3[1];
  for ( i = *v6; i != v6; i = (_QWORD *)*i )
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
  if ( v3 == &v9 )
  {
    SmpUnlockKnownSubSysList((__int64)v3);
  }
  return v4;
}
