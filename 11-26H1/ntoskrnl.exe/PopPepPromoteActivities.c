/*
 * XREFs of PopPepPromoteActivities
 * Callers:
 *     PoFxSetComponentLatency
 *     PopPepComponentSetResidency
 *     PopPepComponentSetWakeHint
 *     PopPepIdleTimeoutRoutine
 *     PopPepProcessEvent
 *     PopPepSurprisePowerOn
 *     PopPepUpdateConstraints
 * Callees:
 *     <none>
 */

void __fastcall PopPepPromoteActivities(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // r14
  int v5; // ebp
  __int64 v6; // r15
  __int64 v7; // rdi
  __int64 *v8; // rdi
  int i; // edx
  int v10; // r10d
  int j; // r10d
  int k; // edx
  int v13; // ebx
  int m; // edx
  int v15; // r10d
  unsigned int v16; // esi
  __int64 v17; // rbx
  __int64 v18; // r15
  __int64 v19; // r14
  int v20; // r9d
  __int64 v21; // rax
  __int64 *v22; // r12
  int n; // edx
  int v24; // r8d
  unsigned int v25; // r11d
  unsigned int v26; // r10d
  int ii; // edx
  int v28; // r9d
  int jj; // edx
  int v30; // r8d
  unsigned int *v31; // rdx
  __int64 v32; // r8
  int v33; // r9d
  __int64 *v34; // rbx
  int v35; // r10d
  unsigned int kk; // r10d
  int v37; // r9d
  int mm; // r9d
  int v39; // esi
  unsigned int v40; // r13d
  unsigned int v41; // [rsp+50h] [rbp+18h]
  unsigned int v42; // [rsp+58h] [rbp+20h]

  if ( !a3 )
  {
    return;
  }
  if ( !a2 && a3 == 2 )
  {
    a3 = 1;
  }
  _mm_lfence();
  v4 = *(_QWORD *)(a1 + 72);
  v5 = 4;
  v6 = 11LL;
  if ( (*(_DWORD *)v4 & 1) != 0 )
  {
    v7 = 11LL;
    if ( !*(_BYTE *)(v4 + 16) )
    {
      v7 = 8LL;
    }
    v8 = &ActivityAttributes[v7];
    for ( i = 0; i <= 0; ++i )
    {
      v10 = *((_DWORD *)v8 + i);
      if ( v10 && (v10 & **(_DWORD **)(a1 + 8LL * i + 72)) != 0 )
      {
        goto LABEL_24;
      }
    }
    for ( j = *(_DWORD *)(a1 + 180); !j; j = 1 )
    {
      for ( k = 1; k <= 3; ++k )
      {
        v13 = *((_DWORD *)v8 + k);
        if ( v13 && (v13 & **(_DWORD **)(a1 + 8LL * k + 248)) != 0 )
        {
          goto LABEL_24;
        }
      }
    }
    for ( m = 4; m <= 5; ++m )
    {
      v15 = *((_DWORD *)v8 + m);
      if ( v15 && (v15 & **(_DWORD **)(a1 + 8LL * m + 72)) != 0 )
      {
        goto LABEL_24;
      }
    }
    *(_DWORD *)v4 = *(_DWORD *)v4 & 0xFFFFFFFC | 2;
    *(_DWORD *)(v4 + 8) = *(_DWORD *)(v4 + 4);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 120));
  }
LABEL_24:
  if ( a3 == 2 )
  {
    v16 = *(_DWORD *)(a2 + 8);
    v42 = v16;
    v41 = v16;
    goto LABEL_26;
  }
  v16 = 0;
  if ( a3 != 3 )
  {
    v16 = *(_DWORD *)(a1 + 180);
  }
  v40 = *(_DWORD *)(a1 + 180) - 1;
  v41 = v16;
  if ( a3 != 3 )
  {
    v40 = 0;
  }
  v42 = v40;
  if ( v16 <= v40 )
  {
    do
    {
LABEL_26:
      v17 = 1LL;
      v18 = a1 + 208LL * v16;
      do
      {
        v19 = *(_QWORD *)(v18 + 8 * v17 + 248);
        if ( (*(_DWORD *)v19 & 1) != 0 )
        {
          v20 = ActivityAttributes[17 * v17 + 1];
          if ( v20 )
          {
            v21 = 11LL;
            if ( !*(_BYTE *)(v19 + 16) )
            {
              v21 = 8LL;
            }
            v22 = &ActivityAttributes[17 * v17 + v21];
            for ( n = 0; n <= 0; ++n )
            {
              v24 = *((_DWORD *)v22 + n);
              if ( v24 && (v24 & **(_DWORD **)(a1 + 8LL * n + 72)) != 0 )
              {
                goto LABEL_50;
              }
            }
            if ( v20 == 2 )
            {
              v25 = *(_DWORD *)(v18 + 200);
              v26 = v25;
            }
            else if ( v20 == 3 )
            {
              v26 = 0;
              v25 = *(_DWORD *)(a1 + 180) - 1;
            }
            else
            {
              v26 = *(_DWORD *)(a1 + 180);
              v25 = 0;
            }
            while ( v26 <= v25 )
            {
              for ( ii = 1; ii <= 3; ++ii )
              {
                v28 = *((_DWORD *)v22 + ii);
                if ( v28 && (v28 & **(_DWORD **)(a1 + 208LL * v26 + 8LL * ii + 248)) != 0 )
                {
                  goto LABEL_50;
                }
              }
              ++v26;
            }
            for ( jj = 4; jj <= 5; ++jj )
            {
              v30 = *((_DWORD *)v22 + jj);
              if ( v30 && (v30 & **(_DWORD **)(a1 + 8LL * jj + 72)) != 0 )
              {
                goto LABEL_50;
              }
            }
          }
          *(_DWORD *)v19 = *(_DWORD *)v19 & 0xFFFFFFFC | 2;
          *(_DWORD *)(v19 + 8) = *(_DWORD *)(v19 + 4);
          _InterlockedIncrement((volatile signed __int32 *)(v18 + 296));
        }
LABEL_50:
        ++v17;
      }
      while ( v17 != 4 );
      v16 = v41 + 1;
      v41 = v16;
    }
    while ( v16 <= v42 );
    v6 = 11LL;
  }
  _mm_lfence();
  v31 = *(unsigned int **)(a1 + 104);
  if ( (*v31 & 1) != 0 )
  {
    *v31 = *v31 & 0xFFFFFFFC | 2;
    v31[2] = v31[1];
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 120));
  }
  v32 = *(_QWORD *)(a1 + 112);
  if ( (*(_DWORD *)v32 & 1) != 0 )
  {
    if ( !*(_BYTE *)(v32 + 16) )
    {
      v6 = 8LL;
    }
    v33 = 0;
    v34 = &ActivityAttributes[v6];
    while ( v33 <= 0 )
    {
      v35 = *((_DWORD *)v34 + v33 + 170);
      if ( v35 && (v35 & **(_DWORD **)(a1 + 8LL * v33 + 72)) != 0 )
      {
        return;
      }
      ++v33;
    }
    for ( kk = 0; kk <= *(_DWORD *)(a1 + 180) - 1; ++kk )
    {
      for ( mm = 1; mm <= 3; ++mm )
      {
        v39 = *((_DWORD *)v34 + mm + 170);
        if ( v39 && (v39 & **(_DWORD **)(a1 + 208LL * kk + 8LL * mm + 248)) != 0 )
        {
          return;
        }
      }
    }
    while ( v5 <= 5 )
    {
      v37 = *((_DWORD *)v34 + v5 + 170);
      if ( v37 && (v37 & **(_DWORD **)(a1 + 8LL * v5 + 72)) != 0 )
      {
        return;
      }
      ++v5;
    }
    *(_DWORD *)v32 = *(_DWORD *)v32 & 0xFFFFFFFC | 2;
    *(_DWORD *)(v32 + 8) = *(_DWORD *)(v32 + 4);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 120));
  }
}
