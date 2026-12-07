/*
 * XREFs of SbpUpdateCache
 * Callers:
 *     SbSelectProcedure
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockShared
 *     SbGetCurrentSwitchContext
 *     SbpResolveBasedOnName
 */

__int64 __fastcall SbpUpdateCache(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v6; // rdi
  char *CurrentSwitchContext; // rax
  __int64 i; // rdx
  int v9; // r9d
  __int64 v10; // r10
  char *v11; // rbx
  __int128 v12; // xmm0
  __int64 v13; // rbx
  _DWORD *v14; // rcx
  __int64 v15; // r12
  __int64 v16; // r14
  __int64 v17; // rbx
  unsigned int v18; // esi
  unsigned __int64 v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rsi
  __int64 j; // rcx
  __int64 v26; // rax
  unsigned __int64 v27; // rdi
  unsigned int v28; // eax
  __int64 result; // rax
  unsigned int k; // ecx
  unsigned __int64 v31; // rdi
  __int64 v32; // rax
  __int64 v33; // rax
  __int128 v34; // [rsp+20h] [rbp-58h]
  __int64 v35; // [rsp+20h] [rbp-58h]
  __int64 v36; // [rsp+30h] [rbp-48h]

  v6 = a2;
  CurrentSwitchContext = SbGetCurrentSwitchContext();
  v11 = CurrentSwitchContext;
  if ( !CurrentSwitchContext )
  {
    return 0LL;
  }
  if ( !v9 )
  {
    v13 = *(_QWORD *)CurrentSwitchContext;
    v36 = *(_QWORD *)CurrentSwitchContext;
    v34 = *((_OWORD *)CurrentSwitchContext + 3);
    goto LABEL_5;
  }
  if ( v9 != 1 )
  {
    return 0LL;
  }
  RtlAcquireSRWLockShared(&SbpContextLock);
  v12 = *((_OWORD *)v11 + 4);
  v13 = *(_QWORD *)v11;
  v36 = v13;
  v34 = v12;
  RtlReleaseSRWLockShared(&SbpContextLock);
  v10 = a1;
LABEL_5:
  v14 = *(_DWORD **)(v6 + 24);
  if ( *v14 )
  {
    v15 = 0LL;
    v16 = v34;
    do
    {
      v17 = *(_QWORD *)&v14[2 * v15 + 2];
      v35 = 8 * v15;
      if ( v17 )
      {
        v18 = 0;
LABEL_9:
        if ( v18 < *(_DWORD *)(v17 + 68) )
        {
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            if ( (unsigned int)i >= *(_DWORD *)(a3 + 60) )
            {
              ++v18;
              goto LABEL_9;
            }
            v19 = (unsigned __int64)v18 << 7;
            v20 = 16LL * (unsigned int)i;
            v21 = *(_QWORD *)(v19 + v17 + 184) - *(_QWORD *)(a3 + v20 + 64);
            if ( !v21 )
            {
              v21 = *(_QWORD *)(v19 + v17 + 192) - *(_QWORD *)(a3 + v20 + 72);
            }
            if ( !v21 )
            {
              break;
            }
          }
          if ( !*(_QWORD *)(v19 + v17 + 80) && *(_DWORD *)(v19 + v17 + 88) == 2 )
          {
            v22 = SbpResolveBasedOnName(*(_WORD **)(v19 + v17 + 72), i, v18);
            v10 = a1;
            *(_QWORD *)(v19 + v17 + 80) = v22;
          }
          *(_QWORD *)(v10 + v35 + 16) = v17 + (v19 | 0x48);
        }
        v23 = *(unsigned int *)(v17 + 68);
        if ( v18 >= (unsigned int)v23 )
        {
          v24 = 0LL;
LABEL_21:
          if ( (unsigned int)v24 < (unsigned int)v23 )
          {
            for ( j = 0LL; ; j = (unsigned int)(j + 1) )
            {
              if ( (unsigned int)j >= 4 )
              {
                v24 = (unsigned int)(v24 + 1);
                goto LABEL_21;
              }
              i = 2 * (j + 8 * v24);
              v26 = *(_QWORD *)(v17 + 16 * (j + 8 * v24) + 120) - v16;
              if ( !v26 )
              {
                v26 = *(_QWORD *)(v17 + 16 * (j + 8 * v24) + 128) - *((_QWORD *)&v34 + 1);
              }
              if ( !v26 )
              {
                break;
              }
            }
            v27 = (unsigned __int64)(unsigned int)v24 << 7;
            if ( !*(_QWORD *)(v27 + v17 + 80) && *(_DWORD *)(v27 + v17 + 88) == 2 )
            {
              v32 = SbpResolveBasedOnName(*(_WORD **)(v27 + v17 + 72), i, v23);
              v10 = a1;
              *(_QWORD *)(v27 + v17 + 80) = v32;
            }
            *(_QWORD *)(v10 + v35 + 16) = v17 + (v27 | 0x48);
          }
          v28 = *(_DWORD *)(v17 + 68);
          if ( (unsigned int)v24 >= v28 )
          {
            for ( k = 0; k < v28; ++k )
            {
              v31 = (unsigned __int64)k << 7;
              if ( *(_DWORD *)(v31 + v17 + 104) )
              {
                if ( !*(_QWORD *)(v31 + v17 + 80) && *(_DWORD *)(v31 + v17 + 88) == 2 )
                {
                  v33 = SbpResolveBasedOnName(*(_WORD **)(v31 + v17 + 72), i, v23);
                  v10 = a1;
                  *(_QWORD *)(v31 + v17 + 80) = v33;
                }
                *(_QWORD *)(v10 + v35 + 16) = v17 + (v31 | 0x48);
                break;
              }
            }
          }
        }
        v6 = a2;
      }
      v14 = *(_DWORD **)(v6 + 24);
      v15 = (unsigned int)(v15 + 1);
    }
    while ( (unsigned int)v15 < *v14 );
    v13 = v36;
  }
  *(_QWORD *)v10 = v13;
  result = 1LL;
  *(_DWORD *)(v10 + 8) = a4;
  return result;
}
