/*
 * XREFs of PfpVolumePrefetchMetadata
 * Callers:
 *     PfpPrefetchRequestPerform
 * Callees:
 *     IopXxxControlFile
 *     MmQueryMemoryListInformation
 *     PfpAvailablePagesForPrefetch
 *     PfpCheckPrefetchAbort
 *     PfpPrefetchDirectoryStream
 *     PfpUpdateRepurposedByPrefetch
 */

__int64 __fastcall PfpVolumePrefetchMetadata(__int64 *a1, unsigned int a2)
{
  __int64 v2; // rbx
  _OWORD *v4; // r13
  __int64 v5; // r15
  __int64 Address; // rsi
  __int64 v7; // rax
  __int64 v8; // r8
  unsigned int v9; // r10d
  __int64 v10; // r9
  __int64 v11; // rax
  unsigned int v12; // r14d
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r14
  unsigned int v17; // r12d
  unsigned int i; // esi
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rax
  int v27; // eax
  int v28; // ebx
  unsigned int v29; // r9d
  unsigned __int64 v30; // r11
  unsigned int v31; // r8d
  __int64 v32; // rax
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // r10
  unsigned __int64 v35; // rcx
  unsigned int v36; // eax
  char *VirtualAddress; // r11
  __int64 result; // rax
  __int64 v39; // rax
  unsigned int v40; // r10d
  char *v41; // r11
  SIZE_T NumberOfBytes; // [rsp+38h] [rbp-71h]
  SIZE_T Length; // [rsp+48h] [rbp-61h]
  __int64 v44; // [rsp+60h] [rbp-49h]
  __int128 v45; // [rsp+70h] [rbp-39h] BYREF
  __int64 v46[2]; // [rsp+80h] [rbp-29h] BYREF
  __int128 v47; // [rsp+90h] [rbp-19h]
  _BYTE v48[96]; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v49; // [rsp+110h] [rbp+67h] BYREF
  unsigned int v50; // [rsp+118h] [rbp+6Fh]
  __int64 v51; // [rsp+120h] [rbp+77h]
  __int64 v52; // [rsp+128h] [rbp+7Fh]

  v2 = a2;
  v44 = a2;
  *(_OWORD *)v46 = 0LL;
  LODWORD(v49) = 0;
  v45 = 0LL;
  v4 = a1 + 6;
  v5 = 0LL;
  Address = a1[3];
  memset(v48, 0, 28);
  v47 = 0LL;
  v7 = *a1;
  v8 = 5LL * a2;
  v51 = v8;
  v9 = *(unsigned __int16 *)(v7 + 30);
  v10 = *(_QWORD *)(v7 + 32);
  *(_DWORD *)Address = 3;
  v11 = *a1;
  v50 = v9;
  v52 = v10;
  *(_QWORD *)(Address + 8) = (8 * (v9 & 7)) | (unsigned __int64)(*(_DWORD *)(v11 + 28) & 7);
  if ( (*(_DWORD *)(*a1 + 80) & 4) != 0 )
  {
    MmQueryMemoryListInformation((ULONG_PTR **)0xFFFFFFFFFFFFFFFFLL, v4, 0xB0u, 0, &v49);
    v8 = v51;
    v10 = v52;
  }
  v12 = 0;
  while ( v12 < *(_DWORD *)(v10 + 8 * v8 + 12) >> 1 )
  {
    *(_DWORD *)(Address + 4) = 0;
    while ( v12 < *(_DWORD *)(v10 + 8 * v8 + 12) >> 1 )
    {
      v13 = v12++;
      v14 = *(_QWORD *)(v10 + 8 * v8 + 16) + 48 * v13;
      v15 = *(_QWORD *)(v14 + 8);
      if ( (*(_BYTE *)v14 & 0x10) != 0 )
      {
        v5 = *(_QWORD *)(v10 + 8 * v8 + 16) + 48 * v13;
      }
      if ( v15 )
      {
        *(_QWORD *)(Address + 8LL * (unsigned int)(*(_DWORD *)(Address + 4))++ + 16) = v15;
        if ( *(_DWORD *)(Address + 4) >= *((_DWORD *)a1 + 8) )
        {
          break;
        }
      }
    }
    if ( !*(_DWORD *)(Address + 4) )
    {
      break;
    }
    if ( PfpCheckPrefetchAbort(a1) || (*(_DWORD *)(*a1 + 80) & 4) != 0 && !PfpAvailablePagesForPrefetch(v4, v40) )
    {
LABEL_50:
      v28 = -1073741248;
      goto LABEL_44;
    }
    LODWORD(Length) = (_DWORD)v41;
    LODWORD(NumberOfBytes) = 8 * *(_DWORD *)(Address + 4) + 16;
    v28 = IopXxxControlFile(
            *(void **)(a1[2] + (v2 << 6)),
            0LL,
            0LL,
            0LL,
            v46,
            0x90120u,
            (unsigned int *)Address,
            NumberOfBytes,
            v41,
            Length,
            (char)v41);
    if ( (*(_DWORD *)(*a1 + 80) & 4) != 0 )
    {
      PfpUpdateRepurposedByPrefetch(v4, *(unsigned int *)(Address + 4));
    }
    if ( v28 < 0 )
    {
      goto LABEL_44;
    }
    if ( v28 == 259 )
    {
      KeBugCheckEx(0x191u, 0x1769uLL, 0LL, 0LL, 0LL);
    }
    v8 = v51;
    v10 = v52;
    v2 = v44;
  }
  if ( v5 )
  {
    v16 = 0LL;
    v17 = 0;
    ++*(_DWORD *)(*a1 + 88);
    while ( v17 < *(_DWORD *)(v5 + 16) )
    {
      *(_DWORD *)(Address + 4) = 0;
      if ( v17 >= *(_DWORD *)(v5 + 16) )
      {
        break;
      }
      v29 = *((_DWORD *)a1 + 8);
      v30 = v16;
      v31 = 0;
      do
      {
        v32 = *(_QWORD *)(v5 + 24);
        v16 = v30;
        v33 = *(_QWORD *)(v32 + 16LL * v17);
        v34 = v33 + *(unsigned int *)(v32 + 16LL * v17 + 8);
        if ( v33 >= v30 )
        {
          v16 = *(_QWORD *)(v32 + 16LL * v17);
        }
        while ( v16 < v34 )
        {
          v35 = v16 >> 10;
          v16 += 4096LL;
          *(_QWORD *)(Address + 8LL * v31 + 16) = v35;
          v31 = ++*(_DWORD *)(Address + 4);
          v29 = *((_DWORD *)a1 + 8);
          if ( v31 >= v29 )
          {
            v36 = *(_DWORD *)(Address + 4);
            goto LABEL_35;
          }
        }
        v16 = v30;
        v36 = v31;
        if ( v31 >= v29 )
        {
          break;
        }
        ++v17;
      }
      while ( v17 < *(_DWORD *)(v5 + 16) );
LABEL_35:
      if ( !v36 )
      {
        break;
      }
      if ( PfpCheckPrefetchAbort(a1) || (*(_DWORD *)(*a1 + 80) & 4) != 0 && !PfpAvailablePagesForPrefetch(v4, v50) )
      {
        goto LABEL_50;
      }
      LODWORD(Length) = (_DWORD)VirtualAddress;
      LODWORD(NumberOfBytes) = 8 * *(_DWORD *)(Address + 4) + 16;
      v28 = IopXxxControlFile(
              *(void **)(a1[2] + (v2 << 6)),
              0LL,
              0LL,
              0LL,
              v46,
              0x90120u,
              (unsigned int *)Address,
              NumberOfBytes,
              VirtualAddress,
              Length,
              (char)VirtualAddress);
      if ( (*(_DWORD *)(*a1 + 80) & 4) != 0 )
      {
        PfpUpdateRepurposedByPrefetch(v4, *(unsigned int *)(Address + 4));
      }
      if ( v28 < 0 )
      {
        goto LABEL_44;
      }
      if ( v28 == 259 )
      {
        KeBugCheckEx(0x191u, 0x17CEuLL, 0LL, 0LL, 0LL);
      }
      v2 = v44;
    }
    v8 = v51;
    v10 = v52;
  }
  for ( i = 0; i < *(_DWORD *)(v10 + 8 * v8 + 12) >> 1; ++i )
  {
    v19 = *(_QWORD *)(v10 + 8 * v8 + 16);
    v20 = 48LL * i;
    v21 = v20 + v19;
    v22 = *(_DWORD *)(v20 + v19);
    if ( (v22 & 2) != 0 )
    {
      v23 = *(_QWORD *)(v21 + 32);
      if ( !v23 || (v22 & 4) != 0 )
      {
        v39 = a1[2];
        LODWORD(v45) = 524296;
        *((_QWORD *)&v45 + 1) = v19 + (v20 | 8);
        v24 = v2 << 6;
        v25 = *(_QWORD *)((v2 << 6) + v39);
      }
      else
      {
        *((_QWORD *)&v45 + 1) = v23 + 2;
        WORD1(v45) = 2 * *(_WORD *)(v21 + 40);
        LOWORD(v45) = WORD1(v45) - 2;
        v24 = v2 << 6;
        v25 = *(_QWORD *)((v2 << 6) + a1[2] + 32);
      }
      v26 = a1[2];
      *((_QWORD *)&v47 + 1) = v25;
      *(_QWORD *)v48 = &v45;
      LODWORD(v47) = 48;
      *(_DWORD *)&v48[8] = 576;
      *(_OWORD *)&v48[16] = 0LL;
      v27 = PfpPrefetchDirectoryStream(a1, v24 + v26, v21);
      v28 = v27;
      if ( v27 >= 0 )
      {
        ++*(_DWORD *)(*a1 + 88);
      }
      else if ( v27 == -1073741248 )
      {
        goto LABEL_44;
      }
      v2 = v44;
    }
    v8 = v51;
    v10 = v52;
  }
  v28 = 0;
LABEL_44:
  result = (unsigned int)v28;
  *(_DWORD *)(*a1 + 108) = *(_DWORD *)(*a1 + 108);
  return result;
}
