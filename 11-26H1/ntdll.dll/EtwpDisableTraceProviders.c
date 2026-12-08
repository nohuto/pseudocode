/*
 * XREFs of EtwpDisableTraceProviders
 * Callers:
 *     EtwpStopLoggerInstance
 * Callees:
 *     __security_check_cookie
 *     EtwpGetNextRegistration
 *     EtwpUpdateEnableInfoAndCallback
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

_RTL_SRWLOCK *__fastcall EtwpDisableTraceProviders(__int16 a1)
{
  _RTL_SRWLOCK *v2; // rcx
  _RTL_SRWLOCK *result; // rax
  _RTL_SRWLOCK *v4; // rbx
  __int64 i; // rcx
  char v6; // di
  __int64 j; // rcx
  __int128 v8; // xmm0
  _DWORD v9[10]; // [rsp+20h] [rbp-88h] BYREF
  __int128 v10; // [rsp+48h] [rbp-60h]
  int v11; // [rsp+68h] [rbp-40h]
  __int16 v12; // [rsp+6Eh] [rbp-3Ah]
  int v13; // [rsp+90h] [rbp-18h]

  memset_thunk_772440563353939046(v9, 0, 0x78uLL);
  v2 = 0LL;
  v9[0] = 3;
  v9[1] = 120;
  v9[6] = -1;
  v11 = 0;
  v13 = 0;
  while ( 1 )
  {
    result = EtwpGetNextRegistration(v2);
    v4 = result;
    if ( !result )
    {
      return result;
    }
    for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
    {
      if ( BYTE4(result[3 * i + 17].Ptr) && BYTE6(result[3 * i + 17].Ptr) == (_BYTE)a1 )
      {
        if ( &result[3 * i + 15] )
        {
          v6 = 0;
          if ( result[10].0 != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
          {
            RtlAcquireSRWLockExclusive(result + 8);
            v6 = 1;
            *(_DWORD *)&v4[10].0 = NtCurrentTeb()->ClientId.UniqueThread;
          }
          for ( j = 0LL; (unsigned int)j < 4; j = (unsigned int)(j + 1) )
          {
            if ( BYTE4(v4[3 * j + 17].Ptr) && BYTE6(v4[3 * j + 17].Ptr) == (_BYTE)a1 )
            {
              if ( &v4[3 * j + 15] )
              {
                v8 = *(_OWORD *)&v4[4].0;
                v11 = 0;
                v12 = a1 | 0x8000;
                v10 = v8;
                EtwpUpdateEnableInfoAndCallback((__int64)v4, (__int64)v9);
              }
              break;
            }
          }
          if ( v6 )
          {
            *(_DWORD *)&v4[10].0 = 0;
            RtlReleaseSRWLockExclusive(v4 + 8);
          }
        }
        break;
      }
    }
    v2 = v4;
  }
}
