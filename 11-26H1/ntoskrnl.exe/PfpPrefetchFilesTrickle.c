/*
 * XREFs of PfpPrefetchFilesTrickle
 * Callers:
 *     PfpPrefetchRequestPerform
 * Callees:
 *     memmove
 *     MmPrefetchPagesEx
 *     MmQueryMemoryListInformation
 *     PfpAvailablePagesForPrefetch
 *     PfpCheckPrefetchAbort
 *     PfpFileBuildReadSupport
 *     PfpReadSupportCleanup
 *     PfpReadSupportInitialize
 *     PfpUpdateRepurposedByPrefetch
 */

__int64 __fastcall PfpPrefetchFilesTrickle(_QWORD *a1)
{
  __int64 v1; // rsi
  __int64 v3; // r10
  __int64 v4; // rax
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // rdx
  int *v8; // r13
  int v9; // eax
  char i; // r15
  unsigned int v11; // r10d
  __int64 v12; // rbx
  unsigned int v13; // edi
  int *v14; // r12
  unsigned int v15; // r11d
  int v16; // ecx
  unsigned int v17; // eax
  int v18; // ebx
  unsigned int v19; // r10d
  __int64 result; // rax
  unsigned int v21; // [rsp+30h] [rbp-59h]
  unsigned int v22; // [rsp+34h] [rbp-55h]
  __int64 v23; // [rsp+40h] [rbp-49h]
  __int64 v24; // [rsp+48h] [rbp-41h]
  __int64 v25; // [rsp+50h] [rbp-39h] BYREF
  __int64 v26; // [rsp+58h] [rbp-31h]
  __int64 v27; // [rsp+60h] [rbp-29h]
  __int128 v28; // [rsp+68h] [rbp-21h] BYREF
  __int128 v29; // [rsp+78h] [rbp-11h]
  __int128 v30; // [rsp+88h] [rbp-1h]
  __int64 v31; // [rsp+98h] [rbp+Fh]
  char v32; // [rsp+F0h] [rbp+67h]
  int v33; // [rsp+F8h] [rbp+6Fh]
  int v34; // [rsp+100h] [rbp+77h]
  __int64 v35; // [rsp+108h] [rbp+7Fh] BYREF

  v1 = *a1;
  v31 = 0LL;
  LODWORD(v35) = 0;
  v32 = 0;
  v3 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v4 = *a1;
  v27 = ((SharedUserData.TickCount.High1Time * SharedUserData.TickCountMultiplier) << 8)
      + (unsigned int)((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24);
  v22 = *(unsigned __int16 *)(v4 + 30);
  while ( 1 )
  {
    v34 = v3;
    if ( (unsigned int)v3 >= *(_DWORD *)(v1 + 8) )
    {
      break;
    }
    if ( (*(_QWORD *)(a1[2] + ((unsigned __int64)(unsigned int)v3 << 6) + 24) & 0x400000000LL) != 0 )
    {
      v5 = *(_QWORD *)(v1 + 32);
      v6 = 5 * v3;
      v23 = 5 * v3;
      v7 = 0LL;
      v24 = v5;
      while ( 1 )
      {
        v33 = v7;
        if ( (unsigned int)v7 >= *(_DWORD *)(v5 + 8 * v6 + 12) >> 1 )
        {
          break;
        }
        v8 = (int *)(*(_QWORD *)(v5 + 8 * v6 + 16) + 48 * v7);
        v9 = *v8;
        if ( (*v8 & 2) != 0 || !v8[4] )
        {
          goto LABEL_30;
        }
        for ( i = 0; (unsigned __int8)i <= 1u; ++i )
        {
          if ( i )
          {
            if ( (v9 & 1) == 0 )
            {
              continue;
            }
          }
          else if ( (v9 & 1) != 0 )
          {
            continue;
          }
          PfpReadSupportInitialize((__int64)&v28);
          if ( (int)PfpFileBuildReadSupport(a1, (__int64)v8, v11, i, (__int64)&v28) >= 0 )
          {
            v12 = v28;
            v13 = 0;
            v26 = v28;
            v25 = v28;
            *(_QWORD *)v28 = v29;
            v14 = (int *)(v12 + 8);
            v21 = *(_DWORD *)(v12 + 8);
            MmQueryMemoryListInformation((ULONG_PTR **)0xFFFFFFFFFFFFFFFFLL, a1 + 6, 0xB0u, 0, &v35);
            while ( v13 < v21 )
            {
              if ( PfpCheckPrefetchAbort(a1) || !PfpAvailablePagesForPrefetch(a1 + 6, v22) )
              {
                v32 = 1;
                break;
              }
              if ( v13 + 16 > v15 )
              {
                v17 = v15 - v13;
                v16 = v15 - v13;
              }
              else
              {
                v16 = 16;
                v17 = 16;
              }
              *v14 = v16;
              memmove((void *)(v12 + 16), (const void *)(v12 + 8 * (v13 + 2LL)), 8LL * v17);
              *(_QWORD *)(v12 + 16) |= (8 * (v22 & 7)) | (unsigned __int64)(*(_DWORD *)(*a1 + 28LL) & 7);
              v18 = MmPrefetchPagesEx(1LL, (__int64)&v25, 0LL);
              PfpUpdateRepurposedByPrefetch((_OWORD *)a1 + 3, (unsigned int)*v14);
              if ( v18 < 0 )
              {
                break;
              }
              v13 += *v14;
              v12 = v26;
            }
            if ( i )
            {
              *(_DWORD *)(v1 + 100) += v13;
            }
            else
            {
              *(_DWORD *)(v1 + 96) += v13;
            }
          }
          PfpReadSupportCleanup(a1[5], (__int64)&v28);
          if ( v32 || PfpCheckPrefetchAbort(a1) )
          {
            v19 = -1073741248;
            goto LABEL_26;
          }
          v9 = *v8;
          LODWORD(v3) = v34;
          if ( (*v8 & 8) != 0 )
          {
            break;
          }
        }
        LODWORD(v7) = v33;
        v6 = v23;
        v5 = v24;
        if ( (*v8 & 8) == 0 )
        {
          ++*(_DWORD *)(v1 + 84);
        }
LABEL_30:
        v7 = (unsigned int)(v7 + 1);
      }
    }
    v3 = (unsigned int)(v3 + 1);
  }
  v19 = 0;
LABEL_26:
  result = v19;
  *(_DWORD *)(*a1 + 112LL) += ((SharedUserData.TickCountMultiplier * SharedUserData.TickCount.High1Time) << 8)
                            + ((SharedUserData.TickCount.LowPart * (unsigned __int64)SharedUserData.TickCountMultiplier) >> 24)
                            - v27;
  return result;
}
