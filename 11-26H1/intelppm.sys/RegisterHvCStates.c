/*
 * XREFs of RegisterHvCStates
 * Callers:
 *     RegisterHvIdleStates
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DecodeAcpi2CState
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall RegisterHvCStates(__int64 a1)
{
  int *v1; // rbx
  unsigned __int64 *Pool2; // rdi
  int v4; // ebx
  unsigned int v5; // edx
  unsigned __int8 v6; // r15
  __int64 v7; // rsi
  __int64 v8; // r10
  char v9; // al
  unsigned int i; // eax
  __int64 v11; // r9
  char v12; // al
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // rdx
  int v16; // eax
  __int128 v18; // [rsp+30h] [rbp-38h] BYREF
  __int128 v19; // [rsp+40h] [rbp-28h] BYREF
  int v20; // [rsp+50h] [rbp-18h]

  v1 = *(int **)(a1 + 528);
  v20 = 0;
  v19 = 0LL;
  v18 = 0LL;
  if ( !v1 || !*v1 )
  {
    return (unsigned int)-1073741823;
  }
  Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x208uLL, (ULONG)1919119952);
  if ( Pool2 )
  {
    DWORD1(v18) = *(_DWORD *)(a1 + 48);
    LODWORD(v18) = 87;
    *((_QWORD *)&v18 + 1) = Pool2;
    *(_DWORD *)Pool2 = 1;
    if ( *((_BYTE *)v1 + 16) != 1 )
    {
      *(unsigned __int64 *)((char *)Pool2 + 20) = 0LL;
      *((_DWORD *)Pool2 + 4) = 1;
      *((_DWORD *)Pool2 + 8) = 0;
      v20 = 0;
      v19 = 0LL;
      LOBYTE(v19) = 127;
      BYTE12(v19) = 1;
      HIWORD(v19) = 0;
      DecodeAcpi2CState(a1, (__int64)&v19, Pool2 + 1, 0LL, 0LL);
      ++*((_DWORD *)Pool2 + 1);
    }
    v5 = *v1;
    if ( *v1 )
    {
      v6 = 1;
      v7 = 0LL;
      do
      {
        if ( v6 > 3u )
        {
          break;
        }
        v8 = *((unsigned int *)Pool2 + 1);
        if ( (unsigned int)v8 >= 0x10 )
        {
          break;
        }
        v9 = v1[5 * v7 + 4];
        if ( (unsigned __int8)v9 > 3u )
        {
          v9 = 3;
        }
        if ( v9 == v6 )
        {
          for ( i = v7 + 1; i < v5; i = v13 + 2 )
          {
            v11 = (unsigned int)(v7 + 1);
            v12 = v1[5 * v11 + 4];
            if ( (unsigned __int8)v12 > 3u )
            {
              v12 = 3;
            }
            if ( v12 != v6 || v1[5 * v11 + 5] >= (unsigned int)v1[5 * (unsigned int)v7 + 5] )
            {
              break;
            }
            v13 = v7;
            LODWORD(v7) = v7 + 1;
          }
          v14 = 4 * v8;
          LODWORD(Pool2[v14 + 2]) = v6;
          HIDWORD(Pool2[v14 + 2]) = HIWORD(v1[5 * (unsigned int)v7 + 4]);
          v15 = (__int64)&v1[5 * (unsigned int)v7 + 1];
          LODWORD(Pool2[v14 + 3]) = *(_DWORD *)(v15 + 16);
          if ( (int)DecodeAcpi2CState(a1, v15, (unsigned __int64 *)((char *)Pool2 + ((32 * v8) | 8)), 0LL, 0LL) < 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 8u);
          }
          else
          {
            ++*((_DWORD *)Pool2 + 1);
          }
        }
        else
        {
          LODWORD(v7) = v7 - 1;
        }
        v5 = *v1;
        v7 = (unsigned int)(v7 + 1);
        ++v6;
      }
      while ( (unsigned int)v7 < *v1 );
    }
    if ( !*((_DWORD *)Pool2 + 1) )
    {
      v4 = -1073741823;
LABEL_36:
      ExFreePoolWithTag(Pool2, (ULONG)1919119952);
      return (unsigned int)v4;
    }
    if ( qword_140019680 )
    {
      v16 = qword_140019680(&v18);
      v4 = 0;
      if ( v16 != -1073741637 )
      {
        v4 = v16;
      }
      if ( v4 >= 0 )
      {
        v4 = 0;
        goto LABEL_36;
      }
    }
    else
    {
      v4 = -1073741822;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)3,
        0xDu,
        (LPGUID)&WPP_38d77d5c6a80325a869eb798b0edd88f_Traceguids,
        v4,
        v18);
    }
    goto LABEL_36;
  }
  return (unsigned int)-1073741670;
}
