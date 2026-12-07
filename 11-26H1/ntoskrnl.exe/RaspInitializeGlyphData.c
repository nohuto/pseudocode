/*
 * XREFs of RaspInitializeGlyphData
 * Callers:
 *     RaspLoadGlyphData
 * Callees:
 *     FioFwReadBytesAtOffset
 *     FioFwReadUshortAtOffset
 *     memset_0
 *     RaspAllocateMemory
 *     RaspFreeMemory
 */

__int64 __fastcall RaspInitializeGlyphData(__int64 a1, int a2, __int64 *a3, __int64 *a4)
{
  int v6; // r8d
  __int64 v7; // r8
  __int64 v8; // rdi
  __int64 v9; // r11
  unsigned int v10; // r9d
  __int16 v11; // si
  __int64 v12; // r10
  int v13; // r15d
  __int64 v14; // r11
  __int16 v15; // bx
  __int64 v16; // r10
  __int16 v17; // r13
  __int16 v18; // r14
  int v19; // r10d
  __int64 v20; // r8
  __int16 v21; // r15
  unsigned __int16 v22; // r15
  unsigned __int16 v23; // r12
  void *Memory; // rax
  __int64 v25; // rbx
  unsigned int v26; // r14d
  _WORD *v27; // rbp
  int v28; // esi
  char *v29; // r12
  __int64 v30; // rbp
  __int64 v31; // r13
  __int64 v32; // r8
  __int16 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // r10
  __int16 v36; // r11
  __int16 v37; // si
  char *v38; // r12
  unsigned int v39; // esi
  __int16 v40; // bp
  char *v41; // r14
  char v42; // cl
  __int16 v43; // bp
  __int64 v44; // r12
  _DWORD *v45; // r14
  char v46; // cl
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // [rsp+20h] [rbp-88h]
  int v51; // [rsp+24h] [rbp-84h]
  __int16 v52; // [rsp+28h] [rbp-80h]
  unsigned __int8 *v53; // [rsp+28h] [rbp-80h]
  size_t Size; // [rsp+58h] [rbp-50h]

  HIDWORD(v50) = a2;
  if ( !a1 )
  {
    return 3221225473LL;
  }
  v6 = *(_DWORD *)(a1 + 60);
  if ( !v6 )
  {
    return 3221225473LL;
  }
  v7 = (unsigned int)(a2 + v6);
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL);
  v9 = (unsigned int)(v7 + 2);
  v10 = *(_DWORD *)(v8 + 8);
  if ( (unsigned int)v9 > v10 )
  {
    v11 = 0;
  }
  else
  {
    v11 = __ROR2__(*(_WORD *)(v7 + *(_QWORD *)v8), 8);
  }
  v12 = (unsigned int)(v7 + 4);
  if ( (unsigned int)v12 > v10 )
  {
    LOWORD(v13) = 0;
    LODWORD(v50) = 0;
  }
  else
  {
    v13 = *(unsigned __int16 *)(v9 + *(_QWORD *)v8);
    LOWORD(v13) = __ROR2__(v13, 8);
    LODWORD(v50) = v13;
  }
  v14 = (unsigned int)(v7 + 6);
  if ( (unsigned int)v14 > v10 )
  {
    v15 = 0;
    v52 = 0;
  }
  else
  {
    v15 = __ROR2__(*(_WORD *)(v12 + *(_QWORD *)v8), 8);
    v52 = v15;
  }
  v16 = (unsigned int)(v7 + 8);
  if ( (unsigned int)v16 > v10 )
  {
    v17 = 0;
  }
  else
  {
    v17 = __ROR2__(*(_WORD *)(v14 + *(_QWORD *)v8), 8);
  }
  if ( (int)v7 + 10 > v10 )
  {
    v18 = 0;
  }
  else
  {
    v18 = __ROR2__(*(_WORD *)(v16 + *(_QWORD *)v8), 8);
  }
  if ( v11 < 0 )
  {
    return 3221225485LL;
  }
  if ( v11 )
  {
    v19 = v7 - 2 + 2 * v11;
    v20 = (unsigned int)(v19 + 12);
    if ( (unsigned int)v20 > v10 )
    {
      v21 = 0;
    }
    else
    {
      v21 = __ROR2__(*(_WORD *)((unsigned int)(v19 + 10) + *(_QWORD *)v8), 8);
    }
    v22 = v21 + 1;
    if ( v19 + 14 > v10 )
    {
      v23 = 0;
    }
    else
    {
      v23 = __ROR2__(*(_WORD *)(v20 + *(_QWORD *)v8), 8);
    }
    Size = v23 + 66LL + v22 + 2 * (v11 + 8LL + 4LL * v22);
    Memory = (void *)RaspAllocateMemory(Size, a4);
    v25 = (__int64)Memory;
    if ( Memory )
    {
      memset_0(Memory, 0, Size);
      *(_DWORD *)(v25 + 6) = v52;
      *(_DWORD *)(v25 + 10) = v17;
      *(_DWORD *)(v25 + 14) = v18;
      *(_WORD *)v25 = v11;
      *(_DWORD *)(v25 + 2) = (__int16)v50;
      *(_DWORD *)(v25 + 18) = (__int16)v50;
      *(_WORD *)(v25 + 22) = v23;
      *(_WORD *)(v25 + 24) = v22;
      v26 = *(_DWORD *)(a1 + 60) + HIDWORD(v50) + 10;
      v27 = (_WORD *)(v25 + 66);
      *(_QWORD *)(v25 + 26) = v25 + 66;
      do
      {
        FioFwReadUshortAtOffset(v8, v26, v27);
        v26 += 2;
        ++v27;
        --v11;
      }
      while ( v11 );
      v28 = v23;
      *(_QWORD *)(v25 + 34) = v27;
      FioFwReadBytesAtOffset(v8, v26 + 2, v23, v27, v50);
      v29 = (char *)v27 + v23;
      v30 = v22;
      *(_QWORD *)(v25 + 42) = v29;
      v53 = (unsigned __int8 *)RaspAllocateMemory(v22, a4);
      v31 = (__int64)v53;
      if ( v53 )
      {
        v51 = v28 + v26;
        FioFwReadBytesAtOffset(v8, v28 + v26 + 2, v22, v53);
        v32 = 0LL;
        v33 = 0;
        if ( v22 )
        {
          do
          {
            v34 = v33++;
            v35 = (unsigned int)v32;
            *(_BYTE *)(v34 + *(_QWORD *)(v25 + 42)) = v53[v32];
            if ( (v53[v32] & 8) != 0 )
            {
              v32 = (unsigned int)(v32 + 1);
              v36 = 0;
              v37 = v53[v32];
              if ( (_BYTE)v37 )
              {
                do
                {
                  ++v36;
                  v49 = v33++;
                  *(_BYTE *)(v49 + *(_QWORD *)(v25 + 42)) = v53[v35];
                }
                while ( v36 < v37 );
              }
            }
            v32 = (unsigned int)(v32 + 1);
          }
          while ( v33 < (int)v22 );
          v30 = v22;
        }
        v38 = &v29[v30];
        *(_QWORD *)(v25 + 50) = v38;
        v39 = v32 + v51 + 2;
        v40 = 0;
        if ( v22 )
        {
          do
          {
            v41 = &v38[4 * v40];
            *(_DWORD *)v41 = 0;
            v42 = *(_BYTE *)(v40 + *(_QWORD *)(v25 + 42));
            if ( (v42 & 2) != 0 )
            {
              FioFwReadBytesAtOffset(v8, v39++, 1u, &v38[4 * v40]);
              if ( (*(_BYTE *)(v40 + *(_QWORD *)(v25 + 42)) & 0x10) == 0 )
              {
                *(_DWORD *)v41 = -*(_DWORD *)v41;
              }
            }
            else if ( (v42 & 0x10) == 0 )
            {
              FioFwReadUshortAtOffset(v8, v39, &v38[4 * v40]);
              v39 += 2;
            }
            ++v40;
          }
          while ( v40 < (int)v22 );
          v31 = (__int64)v53;
        }
        v43 = 0;
        v44 = *(_QWORD *)(v25 + 50) + 4 * (v22 + 2LL);
        *(_QWORD *)(v25 + 58) = v44;
        if ( v22 )
        {
          do
          {
            v45 = (_DWORD *)(v44 + 4LL * v43);
            *v45 = 0;
            v46 = *(_BYTE *)(v43 + *(_QWORD *)(v25 + 42));
            if ( (v46 & 4) != 0 )
            {
              FioFwReadBytesAtOffset(v8, v39++, 1u, (void *)(v44 + 4LL * v43));
              if ( (*(_BYTE *)(v43 + *(_QWORD *)(v25 + 42)) & 0x20) == 0 )
              {
                *v45 = -*v45;
              }
            }
            else if ( (v46 & 0x20) == 0 )
            {
              FioFwReadUshortAtOffset(v8, v39, (_WORD *)(v44 + 4LL * v43));
              v39 += 2;
            }
            ++v43;
          }
          while ( v43 < (int)v22 );
          v31 = (__int64)v53;
        }
        *a3 = v25;
        RaspFreeMemory(v31, a4);
        return 0LL;
      }
      RaspFreeMemory(v25, a4);
    }
  }
  else
  {
    v48 = RaspAllocateMemory(0x42uLL, a4);
    if ( v48 )
    {
      *(_WORD *)v48 = 0;
      *(_DWORD *)(v48 + 2) = (__int16)v13;
      *(_DWORD *)(v48 + 18) = (__int16)v13;
      *(_DWORD *)(v48 + 6) = v15;
      *(_DWORD *)(v48 + 10) = v17;
      *(_DWORD *)(v48 + 14) = v18;
      *(_DWORD *)(v48 + 22) = 0;
      *a3 = v48;
      return 0LL;
    }
  }
  return 3221225626LL;
}
