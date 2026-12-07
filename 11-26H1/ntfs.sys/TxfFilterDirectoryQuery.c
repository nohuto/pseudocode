/*
 * XREFs of TxfFilterDirectoryQuery
 * Callers:
 *     NtfsContinueIndexEnumeration
 *     NtfsRestartIndexEnumeration
 * Callees:
 *     memmove
 *     TxfCompareIsoNames
 *     TxfParkRequest
 */

bool __fastcall TxfFilterDirectoryQuery(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        ULONG NextFlag,
        __int64 **a9,
        _DWORD *a10,
        __int64 a11)
{
  __int64 v12; // r9
  __int64 v13; // rdi
  __int64 v14; // r14
  char v15; // r12
  __int64 v16; // rcx
  __int64 *v17; // rax
  unsigned __int16 *v19; // r13
  __int16 v20; // ax
  int v21; // eax
  __int64 v22; // rdx
  __int16 v23; // ax
  __int64 v24; // r15
  int v25; // ecx
  const void *v26; // rdx
  unsigned int v27; // ebx
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rax
  __int16 v31; // ax
  __int16 v32; // ax
  const void *v33; // rdx
  __int64 v34; // rcx
  __int16 v35; // ax
  __int64 v36; // rax
  int v37; // ecx
  __int16 v38; // ax
  __int16 v39; // cx
  __int16 v40; // ax
  __int16 v41; // cx
  __int64 v42; // r8
  void *v43; // rcx
  unsigned int v44; // ebx
  PVOID PoolWithTag; // rax
  int v46; // ecx
  __int128 Buffer; // [rsp+50h] [rbp-68h] BYREF
  __int128 MatchData; // [rsp+60h] [rbp-58h] BYREF
  __int64 FirstStruct; // [rsp+70h] [rbp-48h] BYREF
  char *v51; // [rsp+78h] [rbp-40h]
  __int64 v56; // [rsp+E0h] [rbp+28h]

  v12 = a3;
  DWORD1(MatchData) = 0;
  DWORD2(Buffer) = 0;
  *(_QWORD *)&Buffer = 0LL;
  LODWORD(v51) = 0;
  FirstStruct = 0LL;
  v13 = *(_QWORD *)(a4 + 80);
  v14 = 0LL;
  v15 = 0;
  LOWORD(MatchData) = (a7 != 0 ? 4 : 0) | (a6 != 0 ? 8 : 0);
  WORD1(MatchData) = *(unsigned __int8 *)(a5 + 64);
  *((_QWORD *)&MatchData + 1) = a5 + 66;
  v16 = *(_QWORD *)(a4 + 168);
  if ( v16 )
  {
    if ( a7 )
    {
      LOWORD(Buffer) = 4;
    }
    WORD1(Buffer) = *(unsigned __int8 *)(v16 + 80);
    *((_QWORD *)&Buffer + 1) = v16 + 82;
  }
  else
  {
    Buffer = MatchData;
  }
  v17 = *a9;
  if ( *a9 )
  {
    WORD1(FirstStruct) = *((unsigned __int8 *)v17 + 80);
    v51 = (char *)v17 + 82;
  }
  *a10 = 0;
  while ( 1 )
  {
    v19 = (unsigned __int16 *)RtlEnumerateGenericTableLikeADirectory(
                                (PRTL_AVL_TABLE)(v12 + 120),
                                TxfMatchIsoNames,
                                &MatchData,
                                NextFlag,
                                (PVOID *)(v13 + 16),
                                (PULONG)(v13 + 24),
                                &Buffer);
    if ( !v19 )
    {
      break;
    }
    if ( v14 )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL));
      v14 = 0LL;
    }
    if ( (*v19 & 0x8000u) != 0 )
    {
      *(_DWORD *)(v13 + 28) = RtlNumberGenericTableElementsAvl((PRTL_AVL_TABLE)(a3 + 120));
      *(_DWORD *)(v13 + 32) = *(_DWORD *)(a3 + 224);
      v20 = *v19 & 3;
      if ( v20 == 2 )
      {
        v56 = (__int64)v19;
      }
      else
      {
        if ( v20 == 1 )
        {
          v36 = *((_QWORD *)v19 + 1);
        }
        else
        {
          v36 = 0LL;
        }
        v56 = v36;
      }
      v21 = 1;
      if ( *a9 )
      {
        v21 = TxfCompareIsoNames((_RTL_AVL_TABLE *)(a3 + 120), &FirstStruct, v19);
      }
      *(_WORD *)(v13 + 48) = 0;
      if ( !v21 )
      {
        *(_BYTE *)(v13 + 48) = 1;
        v15 = 1;
        break;
      }
      if ( v21 == 2 )
      {
        *(_WORD *)(v13 + 48) = 257;
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v56 + 24) + 24LL) + 80LL), 1u);
        v14 = *(_QWORD *)(v56 + 24);
        if ( a11 )
        {
          *(_OWORD *)(a11 + 4) = *(_OWORD *)(v14 + 256);
          *(_DWORD *)a11 |= 1u;
          v37 = *(_DWORD *)a11 | (*v19 >> 3) & 2;
          *(_DWORD *)a11 = v37;
          *(_DWORD *)a11 = v37 | (*v19 >> 3) & 4;
          v15 = 1;
          break;
        }
        if ( v14 == a2 )
        {
          goto LABEL_36;
        }
        if ( a2 && (*(_DWORD *)(v14 + 16) & 1) != 0 )
        {
          if ( (v38 = *v19 & 0x20, (v39 = *v19 & 0x10) != 0) && !v38 || !v39 && v38 )
          {
            TxfParkRequest(a1, *(_QWORD *)(v14 + 24) + 56LL, v14);
          }
        }
        if ( (*(_BYTE *)v19 & 0x20) == 0 )
        {
          *a10 = 1;
          v15 = 1;
          break;
        }
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL));
      }
      NextFlag = 1;
      *(_BYTE *)(v13 + 49) = 1;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v56 + 24) + 24LL) + 80LL), 1u);
      v14 = *(_QWORD *)(v56 + 24);
      if ( a11 )
      {
        if ( (*(_BYTE *)v19 & 0x30) != 0 )
        {
          *(_OWORD *)(a11 + 4) = *(_OWORD *)(v14 + 256);
          *(_DWORD *)a11 |= 1u;
          v46 = *(_DWORD *)a11 | (*v19 >> 3) & 2;
          *(_DWORD *)a11 = v46;
          *(_DWORD *)a11 = v46 | (*v19 >> 3) & 4;
          v22 = a2;
LABEL_22:
          v23 = *v19 & 3;
          if ( v23 == 1 || v23 == 2 )
          {
            v24 = *((_QWORD *)v19 + 1);
          }
          else
          {
            v24 = 0LL;
          }
          if ( v19 == (unsigned __int16 *)v56 && *(_BYTE *)(v56 + 101) != 1 )
          {
            v24 = 0LL;
          }
          if ( v22 )
          {
            if ( v24 )
            {
              v42 = *(_QWORD *)(v56 + 24);
              if ( (*(_DWORD *)(v42 + 16) & 1) != 0 && (*(_BYTE *)v24 & 0x30) == 0x20 )
              {
                TxfParkRequest(a1, *(_QWORD *)(v42 + 24) + 56LL, v42);
              }
            }
          }
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL));
          v14 = 0LL;
          if ( v24 )
          {
            v25 = 2 * *(unsigned __int8 *)(v24 + 2) + 82;
          }
          else
          {
            v25 = 16;
          }
          v27 = v25 + ((2 * *((unsigned __int8 *)v19 + 2) + 73) & 0xFFFFFFF8);
          v28 = a4;
          if ( *(_DWORD *)(a4 + 160) < v27 )
          {
            v43 = *(void **)(a4 + 168);
            if ( v43 )
            {
              ExFreePoolWithTag(v43, 0);
              *(_QWORD *)(a4 + 168) = 0LL;
              *(_DWORD *)(a4 + 160) = 0;
            }
            v44 = v27 + 16;
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v44, 'IFtN');
            v28 = a4;
            *(_QWORD *)(a4 + 168) = PoolWithTag;
            *(_DWORD *)(a4 + 160) = v44;
          }
          v29 = *(_QWORD *)(v28 + 168);
          *(_OWORD *)v29 = 0LL;
          if ( *(char *)v56 >= 0 )
          {
            if ( *a9 )
            {
              v30 = **a9;
            }
            else
            {
              v30 = *(_QWORD *)(v56 + 16);
            }
          }
          else
          {
            v30 = *(_QWORD *)(v56 + 36);
          }
          *(_QWORD *)v29 = v30;
          *(_WORD *)(v29 + 12) |= 0x4000u;
          v31 = 2 * (*((unsigned __int8 *)v19 + 2) + 33);
          *(_WORD *)(v29 + 10) = v31;
          *(_WORD *)(v29 + 8) = ((v31 + 7) & 0xFFF8) + 16;
          *(_OWORD *)(v29 + 16) = *(_OWORD *)(v56 + 36);
          *(_OWORD *)(v29 + 32) = *(_OWORD *)(v56 + 52);
          *(_OWORD *)(v29 + 48) = *(_OWORD *)(v56 + 68);
          *(_OWORD *)(v29 + 64) = *(_OWORD *)(v56 + 84);
          *(_DWORD *)(v29 + 80) = *(_DWORD *)(v56 + 100);
          if ( v19 != (unsigned __int16 *)v56 )
          {
            *(_BYTE *)(v29 + 80) = *((_BYTE *)v19 + 2);
            *(_BYTE *)(v29 + 81) = 2;
          }
          v32 = *v19 & 3;
          if ( v32 )
          {
            if ( v32 == 1 )
            {
              v33 = v19 + 8;
            }
            else if ( v32 == 2 )
            {
              v33 = v19 + 51;
            }
            else
            {
              v33 = 0LL;
            }
          }
          else
          {
            v33 = (const void *)*((_QWORD *)v19 + 1);
          }
          memmove((void *)(v29 + 82), v33, 2LL * *((unsigned __int8 *)v19 + 2));
          if ( v24 )
          {
            v34 = v29 + *(unsigned __int16 *)(v29 + 8);
            *(_OWORD *)v34 = *(_OWORD *)(v56 + 36);
            *(_OWORD *)(v34 + 16) = *(_OWORD *)(v56 + 52);
            *(_OWORD *)(v34 + 32) = *(_OWORD *)(v56 + 68);
            *(_OWORD *)(v34 + 48) = *(_OWORD *)(v56 + 84);
            *(_DWORD *)(v34 + 64) = *(_DWORD *)(v56 + 100);
            if ( v24 != v56 )
            {
              *(_BYTE *)(v34 + 64) = *(_BYTE *)(v24 + 2);
              *(_BYTE *)(v34 + 65) = 2;
            }
            v35 = *(_WORD *)v24 & 3;
            if ( v35 )
            {
              if ( v35 == 1 )
              {
                v26 = (const void *)(v24 + 16);
              }
              else if ( v35 == 2 )
              {
                v26 = (const void *)(v24 + 102);
              }
              else
              {
                v26 = 0LL;
              }
            }
            else
            {
              v26 = *(const void **)(v24 + 8);
            }
            memmove((void *)(v34 + 66), v26, 2LL * *(unsigned __int8 *)(v24 + 2));
          }
          *a9 = *(__int64 **)(a4 + 168);
LABEL_36:
          v15 = 1;
          break;
        }
        v12 = a3;
      }
      else
      {
        v22 = a2;
        if ( v14 == a2 )
        {
          if ( (*(_BYTE *)v19 & 0x10) != 0 )
          {
            goto LABEL_22;
          }
          v12 = a3;
        }
        else
        {
          if ( a2 && (*(_DWORD *)(v14 + 16) & 1) != 0 )
          {
            if ( (v40 = *v19 & 0x20, (v41 = *v19 & 0x10) != 0) && !v40 || !v41 && v40 )
            {
              TxfParkRequest(a1, *(_QWORD *)(v14 + 24) + 56LL, v14);
            }
          }
          if ( (*(_BYTE *)v19 & 0x20) != 0 )
          {
            goto LABEL_22;
          }
          v12 = a3;
        }
      }
    }
    else
    {
      NextFlag = 1;
      v12 = a3;
    }
  }
  if ( v14 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL));
  }
  if ( v15 )
  {
    return 1;
  }
  *(_QWORD *)(v13 + 16) = 0LL;
  *(_BYTE *)(v13 + 48) = 1;
  return *a9 != 0LL;
}
