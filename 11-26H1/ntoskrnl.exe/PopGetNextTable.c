/*
 * XREFs of PopGetNextTable
 * Callers:
 *     PopCompressHiberBlocks
 *     PopWriteHiberImage
 * Callees:
 *     MmGetPhysicalAddress
 *     MmMapMemoryDumpMdlEx2
 */

__int64 __fastcall PopGetNextTable(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        unsigned __int64 a6)
{
  int v6; // r10d
  __int64 v7; // r14
  unsigned int v9; // esi
  __int64 v10; // r9
  unsigned __int64 *v11; // r15
  __int64 v12; // r12
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // r15
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned int v21; // ebp
  unsigned int v22; // r13d
  unsigned __int64 *v23; // r12
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  unsigned __int16 i; // r13
  unsigned int v26; // edi
  unsigned int *v27; // rax
  unsigned int v28; // ecx
  __int64 v29; // r10
  __int64 v30; // r12
  unsigned int v31; // r8d
  unsigned __int64 v32; // rbp
  int j; // r9d
  unsigned int v34; // r9d
  __int64 v35; // rcx
  unsigned int v36; // r11d
  unsigned int v37; // edi
  unsigned __int64 v38; // rax
  unsigned int v39; // r8d
  unsigned int v40; // eax
  __int64 v41; // rax
  unsigned __int64 v42; // r9
  unsigned __int64 *v44; // [rsp+20h] [rbp-58h]
  int v45; // [rsp+80h] [rbp+8h]
  _BYTE *v46; // [rsp+88h] [rbp+10h]
  BOOL v49; // [rsp+A0h] [rbp+28h]

  v46 = (_BYTE *)a2;
  v6 = 0;
  v7 = a4;
  LOWORD(v45) = 0;
  v9 = 0;
  v10 = a3;
  v11 = (unsigned __int64 *)(v7 + 48);
  *(_DWORD *)a2 = 0;
  v44 = (unsigned __int64 *)(v7 + 48);
  v49 = a5 == 0;
  while ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 4), 1, 0) )
  {
    do
    {
      _mm_pause();
    }
    while ( *(_DWORD *)(a1 + 4) );
  }
  v12 = a1 + 80;
  if ( *(_QWORD *)(a1 + 120) != a1 + 80 )
  {
    v13 = *(_DWORD *)(a1 + 316);
    if ( v13 )
    {
      do
      {
        v14 = *(_QWORD *)(a1 + 120);
        if ( v14 == v12 )
        {
          break;
        }
        v15 = *(_QWORD *)(a1 + 128);
        v16 = v13 - v9;
        v17 = v15 + *(_QWORD *)(v14 + 24);
        v18 = *(_QWORD *)(v14 + 40) + (v15 << 12);
        if ( *(_DWORD *)(v14 + 32) - (int)v17 <= v16 )
        {
          v16 = *(_DWORD *)(v14 + 32) - v17;
          *(_QWORD *)(a1 + 120) = *(_QWORD *)v14;
          v19 = 0LL;
        }
        else
        {
          v19 = v15 + v16;
        }
        *(_QWORD *)(a1 + 128) = v19;
        v20 = (unsigned __int16)v6;
        a2 = (v16 - 1) ^ ((v16 - 1) ^ (unsigned __int64)(16 * v17)) & 0xFFFFFFFFFFFFFFF0uLL;
        LOWORD(v6) = v6 + 1;
        v21 = 0;
        v45 = v6;
        v22 = v16;
        *(_QWORD *)(v10 + 8 * v20) = a2;
        if ( v16 )
        {
          v23 = v44;
          do
          {
            PhysicalAddress = MmGetPhysicalAddress((PVOID)(v18 + ((unsigned __int64)v21++ << 12)));
            *v23++ = (unsigned __int64)PhysicalAddress.QuadPart >> 12;
            --v16;
          }
          while ( v16 );
          v6 = v45;
          v9 += v22;
          v10 = a3;
          v44 = v23;
          v12 = a1 + 80;
        }
        v13 = *(_DWORD *)(a1 + 316);
      }
      while ( v9 < v13 );
      v7 = a4;
      v11 = v44;
    }
  }
  for ( i = v45; ; ++i )
  {
    v26 = *(_DWORD *)(a1 + 316);
    if ( v9 >= v26 )
    {
      break;
    }
    v27 = *(unsigned int **)(a1 + 112);
    v28 = *(_DWORD *)(a1 + 128);
    v29 = *v27;
    if ( (unsigned int)v29 <= v28 )
    {
      goto LABEL_40;
    }
    v30 = *((_QWORD *)v27 + 1);
    v31 = 0;
    v32 = v30 + 4 * ((unsigned __int64)(unsigned int)(v29 - 1) >> 5);
    a2 = v30 + 4 * ((unsigned __int64)v28 >> 5);
    for ( j = *(_DWORD *)a2 | ((1 << v28) - 1); ; j = *(_DWORD *)a2 )
    {
      v34 = ~j;
      if ( v34 )
      {
        break;
      }
      a2 += 4LL;
      if ( a2 > v32 )
      {
        goto LABEL_24;
      }
    }
    _BitScanForward64((unsigned __int64 *)&v35, v34);
    v36 = v35 + 32 * ((__int64)(a2 - v30) >> 2);
    if ( v36 > (unsigned int)v29 )
    {
LABEL_24:
      v36 = *v27;
      goto LABEL_36;
    }
    v37 = v26 - v9;
    v38 = ~(v34 | ((1 << v35) - 1));
    if ( (v34 | ((1 << v35) - 1)) == 0xFFFFFFFF )
    {
      while ( v31 <= v37 )
      {
        if ( a2 + 4 <= v32 )
        {
          v38 = *(unsigned int *)(a2 + 4);
          v31 += 32;
          a2 += 4LL;
          if ( !(_DWORD)v38 )
          {
            continue;
          }
        }
        if ( (_DWORD)v38 )
        {
          goto LABEL_31;
        }
        break;
      }
      LODWORD(v38) = 32;
    }
    else
    {
LABEL_31:
      _BitScanForward64(&v38, v38);
    }
    v39 = v29;
    a2 = 32 * (unsigned int)((__int64)(a2 - v30) >> 2);
    v40 = a2 + v38;
    if ( v40 <= (unsigned int)v29 )
    {
      v39 = v40;
    }
    v31 = v39 - v36;
    if ( v31 > v37 )
    {
      v31 = v37;
    }
LABEL_36:
    if ( !v31 )
    {
LABEL_40:
      *(_QWORD *)(a1 + 128) = v29;
      break;
    }
    v9 += v31;
    *(_QWORD *)(a1 + 128) = v36 + v31;
    v41 = i;
    v42 = v36;
    a2 = (v31 - 1) ^ ((v31 - 1) ^ (16LL * v36)) & 0xFFFFFFFFFFFFFFF0uLL;
    *(_QWORD *)(a3 + 8 * v41) = a2;
    do
    {
      *v11++ = v42++;
      --v31;
    }
    while ( v31 );
  }
  *(_DWORD *)(a1 + 4) = 0;
  if ( v9 )
  {
    *v46 = i;
    *(_QWORD *)v7 = 0LL;
    *(_WORD *)(v7 + 8) = 8 * v9 + 48;
    *(_WORD *)(v7 + 10) = 0;
    *(_QWORD *)(v7 + 32) = 0LL;
    *(_DWORD *)(v7 + 44) = 0;
    *(_DWORD *)(v7 + 40) = v9 << 12;
    MmMapMemoryDumpMdlEx2(a6, a2, v7, v49);
  }
  return v9;
}
