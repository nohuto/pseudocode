/*
 * XREFs of PpmIdleRecheckCoordinatedIdleMask
 * Callers:
 *     PpmIdleExecuteTransition
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

char __fastcall PpmIdleRecheckCoordinatedIdleMask(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v6; // r15
  char v7; // si
  unsigned __int16 v8; // r10
  __int64 v9; // r14
  __int64 i; // r9
  __int64 v11; // r15
  __int64 *v12; // rdi
  unsigned __int16 v13; // bx
  unsigned __int16 v14; // r11
  unsigned __int16 j; // r8
  __int64 v17; // [rsp+20h] [rbp-E0h]
  __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v19[33]; // [rsp+38h] [rbp-C8h] BYREF

  v4 = a2;
  memset_0(v19, 0, 0x100uLL);
  v6 = PpmPlatformStates;
  v7 = 0;
  v17 = PpmPlatformStates;
  if ( !PpmPlatformStates )
  {
    return v7;
  }
  v18 = 2097153LL;
  memset_0(v19, 0, 0x100uLL);
  v8 = 1;
  if ( (_WORD)v4 )
  {
    if ( WORD1(v18) <= (unsigned __int16)v4 )
    {
      goto LABEL_6;
    }
    LOWORD(v18) = v4 + 1;
  }
  v19[v4] |= a3;
  v8 = v18;
LABEL_6:
  v9 = *(_QWORD *)(a1 + 992);
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v9 + 4); i = (unsigned int)(i + 1) )
  {
    if ( *(_DWORD *)(v9 + 4 * i + 8) == -1 )
    {
      v11 = 448LL * *(unsigned int *)(*(_QWORD *)(a1 + 1024) + 24 * i + 4) + v6;
      v12 = (__int64 *)(v11 + 128);
      v13 = *(_WORD *)(v11 + 128);
      if ( v13 >= v8 )
      {
        v14 = v8;
      }
      else
      {
        v14 = *(_WORD *)(v11 + 128);
        v12 = &v18;
        v13 = v8;
      }
      for ( j = 0; j < v14; ++j )
      {
        if ( (v19[j] & *(_QWORD *)(v11 + 8LL * j + 136)) != *(_QWORD *)(v11 + 8LL * j + 136) )
        {
LABEL_20:
          v6 = v17;
          goto LABEL_21;
        }
      }
      if ( v12 != &v18 )
      {
        while ( j < v13 )
        {
          if ( *(_QWORD *)(v11 + 8LL * j + 136) )
          {
            goto LABEL_20;
          }
          ++j;
        }
      }
      return 1;
    }
LABEL_21:
    ;
  }
  return v7;
}
