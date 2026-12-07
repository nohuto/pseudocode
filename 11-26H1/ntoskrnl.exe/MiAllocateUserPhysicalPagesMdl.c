/*
 * XREFs of MiAllocateUserPhysicalPagesMdl
 * Callers:
 *     MiAllocateUserPhysicalPages
 * Callees:
 *     MiAllocateFastAwePages
 *     MiAllocatePagesForMdl
 *     MiAllocateUserPhysicalRanges
 *     MiGetAweInfoPartition
 */

_DWORD *__fastcall MiAllocateUserPhysicalPagesMdl(int *a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 AweInfoPartition; // rax
  __int64 v5; // r9
  unsigned __int64 v6; // r10
  int v7; // r15d
  _QWORD *v8; // rbx
  __int64 v9; // r8
  signed __int64 v10; // r11
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // rax
  _DWORD *v13; // r10
  int v14; // ecx
  signed int v15; // r8d
  unsigned int v16; // esi
  unsigned __int64 v17; // rbx
  int FastAwePages; // eax
  unsigned __int64 v19; // rbx
  signed __int64 v20; // r14
  signed __int64 v21; // rdi
  __int64 i; // rcx
  unsigned __int64 v23; // rdx
  _DWORD *result; // rax
  __int64 j; // rdx
  unsigned __int64 v26; // rax
  bool v27; // zf
  unsigned __int64 v28; // [rsp+50h] [rbp-78h]
  _DWORD *v29; // [rsp+58h] [rbp-70h]
  __int64 v30; // [rsp+60h] [rbp-68h]
  unsigned __int64 v31; // [rsp+68h] [rbp-60h]
  _QWORD *v32; // [rsp+70h] [rbp-58h]
  signed int v33; // [rsp+D0h] [rbp+8h]
  __int64 v35; // [rsp+E0h] [rbp+18h]
  signed __int64 v36; // [rsp+E8h] [rbp+20h]

  v2 = *((_QWORD *)a1 + 5);
  v28 = *((_QWORD *)a1 + 3);
  v31 = *((_QWORD *)a1 + 4);
  v35 = v2;
  AweInfoPartition = MiGetAweInfoPartition(v2);
  v7 = a1[35];
  v8 = (_QWORD *)(v5 + 16);
  v30 = AweInfoPartition;
  v10 = v9 << 12;
  v36 = v9 << 12;
  v32 = (_QWORD *)(v5 + 16);
  while ( 1 )
  {
    v11 = *((_QWORD *)a1 + 2) - *(_QWORD *)(v5 + 8);
    if ( v6 == 1 && v11 > 0xC0000 )
    {
      v11 = 786432LL;
    }
    if ( (*a1 & 0x40) != 0 || (v12 = v11 / v6, v11 / v6 > 0x20) )
    {
      v13 = 0LL;
    }
    else
    {
      v13 = v8;
      *a1 |= 0x40u;
      *v8 = 0LL;
      *(_WORD *)(v5 + 24) = 8 * v12 + 48;
      *(_DWORD *)(v5 + 56) = (_DWORD)v12 << 12;
      *(_WORD *)(v5 + 26) = 0;
      *(_QWORD *)(v5 + 48) = 0LL;
      *(_DWORD *)(v5 + 60) = 0;
    }
    v14 = *a1;
    v29 = v13;
    if ( (*a1 & 0x20) != 0 )
    {
      return MiAllocateUserPhysicalRanges(v30, v11, v7, v13);
    }
    v15 = a1[1];
    v16 = a1[34];
    v17 = *((_QWORD *)a1 + 16);
    v33 = v15;
    if ( v13 && (v14 & 0x90) == 0x80 )
    {
      FastAwePages = MiAllocateFastAwePages((__int64)v13, v2, v16, v15, v17, *((_QWORD *)a1 + 12));
      if ( FastAwePages >= 0 )
      {
        return v29;
      }
      if ( FastAwePages == -1073741523 )
      {
        return 0LL;
      }
      *a1 &= 0xFFFFFF3F;
LABEL_15:
      v10 = v36;
      v5 = a2;
      v6 = v28;
      v8 = v32;
    }
    else
    {
      v19 = v17 << 12;
      v20 = v10;
      if ( v31 == 1 )
      {
        v20 = 0LL;
      }
      if ( v11 < 0x10 || (v14 & 0x10) != 0 )
      {
        return MiAllocatePagesForMdl(
                 v30,
                 0LL,
                 v19 - 4096,
                 v20,
                 v11 << 12,
                 *(_DWORD *)(v2 + 52),
                 v16,
                 v15,
                 *((_KPROCESS **)a1 + 12),
                 v13);
      }
      v21 = v10;
      if ( v10 == 4096 )
      {
        for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
        {
          v23 = MiPageSizes[i];
          if ( v11 >= v23 && v31 >= v23 )
          {
            v21 = v23 << 12;
            break;
          }
        }
      }
      result = MiAllocatePagesForMdl(
                 v30,
                 0LL,
                 v19 - 4096,
                 v21,
                 v11 << 12,
                 *(_DWORD *)(v35 + 52),
                 v16,
                 v15 | 0x42u,
                 *((_KPROCESS **)a1 + 12),
                 v13);
      if ( result )
      {
        return result;
      }
      if ( (*a1 & 0x10) != 0 )
      {
        v13 = v29;
        v15 = v33;
        v2 = v35;
        return MiAllocatePagesForMdl(
                 v30,
                 0LL,
                 v19 - 4096,
                 v20,
                 v11 << 12,
                 *(_DWORD *)(v2 + 52),
                 v16,
                 v15,
                 *((_KPROCESS **)a1 + 12),
                 v13);
      }
      for ( j = 0LL; ; j = (unsigned int)(j + 1) )
      {
        if ( (unsigned int)j > 1 )
        {
          goto LABEL_40;
        }
        if ( v21 > v20 && v21 == MiPageSizes[j] << 12 )
        {
          v26 = MiPageSizes[(unsigned int)(j + 1)];
          if ( v11 >= v26 && v31 >= v26 )
          {
            break;
          }
        }
      }
      v5 = a2;
      v10 = v36;
      v2 = v35;
      v6 = v28;
      v8 = (_QWORD *)(a2 + 16);
      if ( (_DWORD)j )
      {
        v5 = a2;
        v27 = (v33 & 0x1000000) == 0;
        v8 = (_QWORD *)(a2 + 16);
      }
      else
      {
        v27 = (v33 & 0x2000000) == 0;
      }
      if ( !v27 )
      {
LABEL_40:
        v2 = v35;
        *a1 |= 0x10u;
        goto LABEL_15;
      }
    }
  }
}
