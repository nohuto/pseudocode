/*
 * XREFs of RtlpFreeHeap
 * Callers:
 *     RtlpFreeNTHeapInternal
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     RtlpAnalyzeHeapFailure
 *     RtlpCoalesceFreeBlocks
 *     RtlpDeCommitFreeBlock
 *     RtlpFindEntry
 *     RtlpHeapAddListEntry
 *     RtlpInsertFreeBlock
 *     RtlpLogHeapFailure
 *     ZwFreeVirtualMemory
 */

__int64 __fastcall RtlpFreeHeap(__int64 a1, int a2, unsigned __int64 a3)
{
  char v6; // r15
  int v7; // edx
  int v8; // r14d
  __int64 **v9; // rcx
  char v10; // al
  unsigned __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 *v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rdx
  unsigned __int64 v17; // rsi
  unsigned __int16 v18; // r8
  bool v19; // zf
  unsigned __int64 v20; // r14
  __int64 **v21; // rdi
  __int64 *Entry; // r8
  int v23; // ecx
  unsigned __int16 v24; // ax
  __int64 **v25; // rdi
  __int64 *v26; // rax
  __int64 v27; // rdx
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // rax
  _DWORD *v31; // rdx
  unsigned __int64 v32; // r8
  __int64 **v33; // rdi
  __int64 *v34; // r8
  int v35; // ecx
  unsigned __int16 v36; // ax
  __int64 *v37; // rax
  PVOID BaseAddress; // [rsp+38h] [rbp-70h] BYREF
  unsigned __int64 v39; // [rsp+40h] [rbp-68h]
  unsigned __int64 v40; // [rsp+48h] [rbp-60h]
  unsigned __int64 v41; // [rsp+50h] [rbp-58h]
  unsigned __int64 v42; // [rsp+58h] [rbp-50h]
  int v43; // [rsp+68h] [rbp-40h]
  int v44; // [rsp+78h] [rbp-30h]
  ULONG_PTR RegionSize; // [rsp+C8h] [rbp+20h] BYREF

  RegionSize = 0LL;
  BaseAddress = 0LL;
  if ( a1 == a3 )
  {
    RtlpLogHeapFailure(9, a1, a3, 0LL, 0LL, 0LL);
    return 0LL;
  }
  v6 = 0;
  v7 = *(_DWORD *)(a1 + 116) | a2;
  v8 = v7 & 0x3C010F60;
  if ( (v7 & 1) != 0 )
  {
    if ( *(_DWORD *)(a1 + 124) )
    {
      *(_DWORD *)(a3 + 8) ^= *(_DWORD *)(a1 + 136);
      if ( *(_BYTE *)(a3 + 11) != (*(_BYTE *)(a3 + 8) ^ (unsigned __int8)(*(_BYTE *)(a3 + 9) ^ *(_BYTE *)(a3 + 10))) )
      {
        RtlpAnalyzeHeapFailure(a1, a3);
      }
    }
  }
  else
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 352), 1u);
    v6 = 1;
    if ( *(_DWORD *)(a1 + 124) )
    {
      *(_DWORD *)(a3 + 8) ^= *(_DWORD *)(a1 + 136);
      if ( *(_BYTE *)(a3 + 11) != (*(_BYTE *)(a3 + 8) ^ (unsigned __int8)(*(_BYTE *)(a3 + 9) ^ *(_BYTE *)(a3 + 10))) )
      {
        RtlpAnalyzeHeapFailure(a1, a3);
      }
    }
    v9 = *(__int64 ***)(a1 + 312);
    do
    {
      if ( *(unsigned __int16 *)(a3 + 8) < (unsigned __int64)*((unsigned int *)v9 + 2) )
      {
        break;
      }
      v9 = (__int64 **)*v9;
    }
    while ( v9 );
  }
  v10 = *(_BYTE *)(a3 + 10);
  if ( (v10 & 8) != 0 )
  {
    *(_BYTE *)(a3 + 10) = v10 & 0xF7;
  }
  if ( *(_BYTE *)(a3 + 15) == 4 )
  {
    v11 = a3 - 48;
    v12 = *(_QWORD *)(a3 - 16);
    BaseAddress = (PVOID)((a3 - 48) & 0xFFFFFFFFFFFF0000uLL);
    *(_QWORD *)(a1 + 600) -= v12;
    *(_QWORD *)(a1 + 592) -= *(_QWORD *)(a3 - 8);
    v13 = *(_QWORD *)(a3 - 48);
    v14 = *(__int64 **)(a3 - 40);
    v15 = *(_QWORD *)(v13 + 8);
    v16 = *v14;
    if ( *v14 == v15 && v16 == v11 )
    {
      *v14 = v13;
      *(_QWORD *)(v13 + 8) = v14;
    }
    else
    {
      RtlpLogHeapFailure(13, 0LL, v11, v15, v16, 0LL);
    }
    if ( v6 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 352));
      v6 = 0;
    }
    RegionSize = 0LL;
    ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
    goto LABEL_82;
  }
  RegionSize = *(unsigned __int16 *)(a3 + 8);
  v17 = RtlpCoalesceFreeBlocks(a1, a3, &RegionSize);
  v18 = RegionSize;
  if ( RegionSize < *(_QWORD *)(a1 + 176) || RegionSize + *(_QWORD *)(a1 + 192) < *(_QWORD *)(a1 + 184) )
  {
    if ( RegionSize > 0xFF00 )
    {
      RtlpInsertFreeBlock(a1, v17, (__int64 *)RegionSize);
      goto LABEL_82;
    }
    v19 = v8 == 0;
    v20 = (unsigned __int16)RegionSize;
    if ( v19 )
    {
      *(_BYTE *)(v17 + 10) = 0;
      *(_BYTE *)(v17 + 15) = 0;
      v21 = (__int64 **)(a1 + 336);
      if ( *(_QWORD *)(a1 + 312) )
      {
        Entry = RtlpFindEntry(a1, v18);
      }
      else
      {
        Entry = *v21;
      }
      while ( v21 != (__int64 **)Entry )
      {
        if ( *(_DWORD *)(a1 + 124) )
        {
          v23 = *((_DWORD *)Entry - 2);
          v43 = v23;
          if ( (v23 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            v43 = *(_DWORD *)(a1 + 136) ^ v23;
          }
          v24 = v43;
        }
        else
        {
          v24 = *((_WORD *)Entry - 4);
        }
        if ( v20 <= v24 )
        {
          break;
        }
        Entry = (__int64 *)*Entry;
      }
      v25 = (__int64 **)(v17 + 16);
      v26 = (__int64 *)Entry[1];
      if ( (__int64 *)*v26 == Entry )
      {
        *v25 = Entry;
        *(_QWORD *)(v17 + 24) = v26;
        *v26 = (__int64)v25;
        Entry[1] = (__int64)v25;
      }
      else
      {
        RtlpLogHeapFailure(13, 0LL, (unsigned __int64)Entry, 0LL, *v26, 0LL);
      }
      *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(v17 + 8);
      v27 = *(_QWORD *)(a1 + 312);
      if ( !v27 )
      {
        goto LABEL_78;
      }
      v39 = 0LL;
      v28 = *(unsigned __int16 *)(v17 + 8);
      while ( 1 )
      {
        v29 = *(unsigned int *)(v27 + 8);
        if ( v28 < v29 )
        {
          break;
        }
        if ( !*(_QWORD *)v27 )
        {
          v28 = (unsigned int)(v29 - 1);
          break;
        }
        v27 = *(_QWORD *)v27;
      }
      v39 = v28;
    }
    else
    {
      *(_BYTE *)(v17 + 10) &= 0xF0u;
      *(_BYTE *)(v17 + 15) = 0;
      if ( (*(_DWORD *)(a1 + 112) & 0x40) != 0 )
      {
        v30 = 16LL * v18 - 32;
        v31 = (_DWORD *)(v17 + 32);
        v42 = v17 + 32;
        v32 = v30 >> 2;
        v40 = (16 * v20 - 32) >> 2;
        if ( v30 >= 4 )
        {
          if ( ((unsigned __int8)v31 & 4) != 0 )
          {
            *v31 = -17891602;
            v40 = --v32;
            v31 = (_DWORD *)(v17 + 36);
            v42 = v17 + 36;
          }
          memset64(v31, 0xFEEEFEEEFEEEFEEEuLL, v32 >> 1);
          if ( (v32 & 1) != 0 )
          {
            v31[v32 - 1] = -17891602;
          }
        }
        *(_BYTE *)(v17 + 10) |= 4u;
      }
      v33 = (__int64 **)(a1 + 336);
      if ( *(_QWORD *)(a1 + 312) )
      {
        v34 = RtlpFindEntry(a1, v20);
      }
      else
      {
        v34 = *v33;
      }
      while ( v33 != (__int64 **)v34 )
      {
        if ( *(_DWORD *)(a1 + 124) )
        {
          v35 = *((_DWORD *)v34 - 2);
          v44 = v35;
          if ( (v35 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            v44 = *(_DWORD *)(a1 + 136) ^ v35;
          }
          v36 = v44;
        }
        else
        {
          v36 = *((_WORD *)v34 - 4);
        }
        if ( v20 <= v36 )
        {
          break;
        }
        v34 = (__int64 *)*v34;
      }
      v25 = (__int64 **)(v17 + 16);
      v37 = (__int64 *)v34[1];
      if ( (__int64 *)*v37 == v34 )
      {
        *v25 = v34;
        *(_QWORD *)(v17 + 24) = v37;
        *v37 = (__int64)v25;
        v34[1] = (__int64)v25;
      }
      else
      {
        RtlpLogHeapFailure(13, 0LL, (unsigned __int64)v34, 0LL, *v37, 0LL);
      }
      *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(v17 + 8);
      v27 = *(_QWORD *)(a1 + 312);
      if ( !v27 )
      {
        goto LABEL_78;
      }
      v41 = 0LL;
      v28 = *(unsigned __int16 *)(v17 + 8);
      while ( 1 )
      {
        v29 = *(unsigned int *)(v27 + 8);
        if ( v28 < v29 )
        {
          break;
        }
        if ( !*(_QWORD *)v27 )
        {
          v28 = (unsigned int)(v29 - 1);
          break;
        }
        v27 = *(_QWORD *)v27;
      }
      v41 = v28;
    }
    RtlpHeapAddListEntry(a1, v27, v29, (__int64)v25, v28, *(unsigned __int16 *)(v17 + 8));
LABEL_78:
    if ( *(_DWORD *)(a1 + 124) )
    {
      *(_BYTE *)(v17 + 11) = *(_BYTE *)(v17 + 8) ^ *(_BYTE *)(v17 + 9) ^ *(_BYTE *)(v17 + 10);
      *(_DWORD *)(v17 + 8) ^= *(_DWORD *)(a1 + 136);
    }
    goto LABEL_82;
  }
  RtlpDeCommitFreeBlock(a1, v17, RegionSize);
LABEL_82:
  if ( v6 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 352));
  }
  return 1LL;
}
