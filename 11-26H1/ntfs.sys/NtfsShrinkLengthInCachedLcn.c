/*
 * XREFs of NtfsShrinkLengthInCachedLcn
 * Callers:
 *     NtfsRemoveCachedLcn
 * Callees:
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsPositionCachedLcnByLength
 */

__int16 __fastcall NtfsShrinkLengthInCachedLcn(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  _WORD *v4; // rax
  _WORD *v5; // rsi
  unsigned __int16 v6; // r12
  unsigned __int16 v9; // r15
  __int64 v10; // r14
  int v11; // r8d
  __int16 v12; // r11
  unsigned __int16 v13; // dx
  __int64 v14; // r10
  unsigned __int16 v15; // r9
  unsigned int v16; // ecx
  _QWORD *v17; // rcx
  __int64 v18; // rdx
  unsigned __int16 v19; // bp
  __int64 v20; // rcx
  __int16 v21; // r10
  char v22; // r11
  __int64 v23; // r9
  __int64 v24; // rax
  unsigned __int16 v25; // dx
  unsigned __int16 v26; // r8
  unsigned int v27; // ecx
  unsigned __int16 v28; // ax
  __int64 v29; // r8
  __int16 v30; // r9
  unsigned __int16 v31; // ax
  __int64 v32; // r10
  char v33; // r11
  unsigned __int16 v34; // r8
  unsigned int v35; // edx
  _WORD *v36; // r9
  int v37; // eax
  unsigned __int16 v38; // r15
  int v39; // edx
  __int64 v40; // rcx
  _WORD *v41; // r8
  int v42; // eax
  _WORD *v43; // r8
  int v44; // ecx
  __int64 v46; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int16 v47; // [rsp+80h] [rbp+18h] BYREF
  unsigned __int16 v48; // [rsp+88h] [rbp+20h]

  v48 = a4;
  v46 = a1;
  LOWORD(v4) = *(_WORD *)(a3 + 16);
  v5 = 0LL;
  v47 = 0;
  v6 = a4;
  v9 = -1;
  if ( (_WORD)v4 )
  {
    LOWORD(v4) = (_WORD)v4 - 1;
    v10 = *(_QWORD *)(a2 + 16);
    v11 = (unsigned __int16)v4;
    LOWORD(v46) = (_WORD)v4;
    if ( *(_WORD *)(v10 + 2LL * (unsigned __int16)v4) == 0xFFFF )
    {
      v12 = *(_WORD *)(a2 + 66);
      v13 = 0;
      v14 = *(_QWORD *)(a2 + 40);
      v4 = 0LL;
      if ( v12 )
      {
        v15 = v12 - 1;
        while ( 1 )
        {
          while ( 1 )
          {
            v16 = (v15 + (unsigned int)v13) >> 1;
            if ( (unsigned __int16)v11 >= *(_WORD *)(v14 + 4LL * (unsigned __int16)v16) )
            {
              break;
            }
            if ( v13 == v15 )
            {
              goto LABEL_12;
            }
            v15 = (v15 + (unsigned int)v13) >> 1;
          }
          if ( (unsigned __int16)v11 <= *(_WORD *)(v14 + 4LL * (unsigned __int16)v16 + 2) )
          {
            break;
          }
          v13 = v16 + 1;
          if ( (unsigned __int16)(v16 + 1) > v15 )
          {
            goto LABEL_12;
          }
        }
        LOBYTE(v5) = 1;
        v13 = (v15 + (unsigned int)v13) >> 1;
LABEL_12:
        if ( v13 == v12 )
        {
          v13 = v12 - 1;
        }
        else if ( v13 )
        {
          if ( !(_BYTE)v5 )
          {
            v36 = (_WORD *)(v14 + 4LL * v13);
            v37 = (unsigned __int16)*(v36 - 1);
            if ( (unsigned __int16)v11 <= (unsigned __int16)v37 || (unsigned __int16)(*v36 - v11) > v11 - v37 )
            {
              --v13;
            }
          }
        }
        v4 = (_WORD *)(v14 + 4LL * v13);
      }
      if ( *v4 )
      {
        LOWORD(v11) = *v4 - 1;
        LOWORD(v46) = v11;
      }
      else
      {
        LOWORD(v46) = -1;
        LOWORD(v11) = -1;
      }
      v5 = 0LL;
    }
    if ( (_WORD)v11 != 0xFFFF )
    {
      v4 = *(_WORD **)(a2 + 8);
      v17 = &v4[12 * *(unsigned __int16 *)(v10 + 2LL * (unsigned __int16)v11)];
      v18 = *(_QWORD *)(a3 + 8);
      if ( v17[1] > v18 || v17[1] == v18 && (v4 = *(_WORD **)a3, *v17 > *(_QWORD *)a3) )
      {
        if ( (unsigned __int8)NtfsPositionCachedLcnByLength(a2, v18, (_QWORD *)a3, (unsigned __int16 *)&v46, 0, &v47) )
        {
          v19 = v47;
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v47)) < *(_QWORD *)a3 )
          {
            v19 = v47 + 1;
          }
        }
        else
        {
          v19 = v47;
        }
        v20 = *(_QWORD *)(a2 + 16);
        if ( *(_WORD *)(v20 + 2LL * v19) == 0xFFFF )
        {
          v21 = *(_WORD *)(a2 + 66);
          v22 = 0;
          v23 = *(_QWORD *)(a2 + 40);
          v24 = 0LL;
          if ( v21 )
          {
            v25 = 0;
            v26 = v21 - 1;
            while ( 1 )
            {
              while ( 1 )
              {
                v27 = (v26 + (unsigned int)v25) >> 1;
                if ( v19 >= *(_WORD *)(v23 + 4LL * (unsigned __int16)v27) )
                {
                  break;
                }
                if ( v25 == v26 )
                {
                  goto LABEL_33;
                }
                v26 = (v26 + (unsigned int)v25) >> 1;
              }
              if ( v19 <= *(_WORD *)(v23 + 4LL * (unsigned __int16)v27 + 2) )
              {
                break;
              }
              v25 = v27 + 1;
              if ( (unsigned __int16)(v27 + 1) > v26 )
              {
                goto LABEL_33;
              }
            }
            v22 = 1;
            v25 = (v26 + (unsigned int)v25) >> 1;
LABEL_33:
            if ( v25 == v21 )
            {
              v25 = v21 - 1;
            }
            else if ( v25 )
            {
              if ( !v22 )
              {
                v41 = (_WORD *)(v23 + 4LL * v25);
                v42 = (unsigned __int16)*(v41 - 1);
                if ( v19 <= (unsigned __int16)v42 || (unsigned __int16)(*v41 - v19) > v19 - v42 )
                {
                  --v25;
                }
              }
            }
            v20 = *(_QWORD *)(a2 + 16);
            v24 = v23 + 4LL * v25;
          }
          v19 = *(_WORD *)(v24 + 2) + 1;
        }
        memmove(
          (void *)(v20 + 2LL * v19 + 2),
          (const void *)(v20 + 2LL * v19),
          2 * (*(unsigned __int16 *)(a3 + 16) - (unsigned __int64)v19));
        v28 = v19 + 1;
        if ( (unsigned __int16)(v19 + 1) <= *(_WORD *)(a3 + 16) )
        {
          do
          {
            v29 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v28);
            if ( (_WORD)v29 == 0xFFFF )
            {
              if ( v5 )
              {
                v5 += 2;
                ++v9;
              }
              else
              {
                v30 = *(_WORD *)(a2 + 66);
                v31 = v28 - 1;
                v32 = *(_QWORD *)(a2 + 40);
                v33 = 0;
                v5 = 0LL;
                if ( v30 )
                {
                  v9 = 0;
                  v34 = v30 - 1;
                  while ( 1 )
                  {
                    while ( 1 )
                    {
                      v35 = (v34 + (unsigned int)v9) >> 1;
                      if ( v31 >= *(_WORD *)(v32 + 4LL * (unsigned __int16)v35) )
                      {
                        break;
                      }
                      if ( v9 == v34 )
                      {
                        goto LABEL_64;
                      }
                      v34 = (v34 + (unsigned int)v9) >> 1;
                    }
                    if ( v31 <= *(_WORD *)(v32 + 4LL * (unsigned __int16)v35 + 2) )
                    {
                      break;
                    }
                    v9 = v35 + 1;
                    if ( (unsigned __int16)(v35 + 1) > v34 )
                    {
                      goto LABEL_64;
                    }
                  }
                  v33 = 1;
                  v9 = (v34 + (unsigned int)v9) >> 1;
LABEL_64:
                  if ( v9 == v30 )
                  {
                    v9 = v30 - 1;
                    v5 = (_WORD *)(v32 + 4LL * (unsigned __int16)(v30 - 1));
                  }
                  else
                  {
                    if ( v9 )
                    {
                      if ( !v33 )
                      {
                        v43 = (_WORD *)(v32 + 4LL * v9);
                        v44 = (unsigned __int16)*(v43 - 1);
                        if ( v31 <= (unsigned __int16)v44 || (unsigned __int16)(*v43 - v31) > v31 - v44 )
                        {
                          --v9;
                        }
                      }
                    }
                    v5 = (_WORD *)(v32 + 4LL * v9);
                  }
                }
              }
              ++*v5;
              v28 = ++v5[1];
            }
            else
            {
              *(_WORD *)(*(_QWORD *)(a2 + 8) + 24 * v29 + 16) = v28;
            }
            ++v28;
          }
          while ( v28 <= *(_WORD *)(a3 + 16) );
          v6 = v48;
          if ( v5
            && (unsigned int)v9 + 1 < *(unsigned __int16 *)(a2 + 66)
            && (unsigned __int16)v5[1] == (unsigned __int16)v5[2] - 1 )
          {
            v38 = v9 + 1;
            v5[1] = v5[3];
            v39 = *(unsigned __int16 *)(a2 + 66);
            if ( v38 < v39 - 1 )
            {
              v40 = *(_QWORD *)(a2 + 40) + 4LL * v38;
              memmove((void *)v40, (const void *)(v40 + 4), 4LL * (v39 - v38 - 1));
            }
            --*(_WORD *)(a2 + 66);
          }
        }
        if ( v19 >= *(_WORD *)(a2 + 60) )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"LenIndex < CachedRuns->Avail");
        }
        if ( v6 != 0xFFFF && v6 >= *(_WORD *)(a2 + 60) )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(LcnIndex >= NTFS_CACHED_RUNS_LOWEST_SPECIAL_INDEX) || (LcnInd"
                                                          "ex < CachedRuns->Avail)");
        }
        v4 = *(_WORD **)(a2 + 16);
        v4[v19] = v6;
        *(_WORD *)(a3 + 16) = v19;
      }
    }
  }
  return (__int16)v4;
}
