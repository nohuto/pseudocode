/*
 * XREFs of NtfsFindPrefix @ 0x1C00D2550
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00CF870 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsReleaseScbWithPaging @ 0x1C0004BD0 (NtfsReleaseScbWithPaging.c)
 *     NtfsFindExistingLcb @ 0x1C0004D30 (NtfsFindExistingLcb.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C000D640 (NtfsReleaseFcbWithPaging.c)
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000F720 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateNormalizedName @ 0x1C00C1F30 (NtfsUpdateNormalizedName.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsFindNameLink @ 0x1C019063C (NtfsFindNameLink.c)
 */

__int64 __fastcall NtfsFindPrefix(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        UNICODE_STRING *a5,
        _DWORD *a6,
        UNICODE_STRING *a7)
{
  PSLIST_ENTRY v7; // rbx
  __int64 ExistingLcb; // r14
  char *v10; // r12
  _RTL_SPLAY_LINKS *Next; // rdi
  _RTL_SPLAY_LINKS **p_LeftChild; // rsi
  unsigned __int16 Parent; // cx
  unsigned int Length; // r14d
  unsigned int v15; // eax
  unsigned __int16 *v16; // rdi
  _DWORD *v18; // rdx
  char v19; // al
  __int64 v20; // r15
  __int64 v21; // r14
  char v22; // di
  __int64 v23; // r12
  PSLIST_ENTRY Scb; // rax
  _RTL_SPLAY_LINKS *v25; // rdi
  unsigned __int16 v26; // cx
  unsigned int v27; // r14d
  unsigned int v28; // eax
  char v29; // di
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rdx
  _UNICODE_STRING FirstName; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+50h] [rbp-A8h]
  __int64 v35; // [rsp+58h] [rbp-A0h]
  _UNICODE_STRING RemainingName; // [rsp+60h] [rbp-98h] BYREF
  __int64 v37; // [rsp+70h] [rbp-88h]
  __int64 v38; // [rsp+78h] [rbp-80h]
  __int64 v39; // [rsp+80h] [rbp-78h]
  UNICODE_STRING v40; // [rsp+90h] [rbp-68h] BYREF
  UNICODE_STRING Path; // [rsp+A0h] [rbp-58h] BYREF
  _UNICODE_STRING v42; // [rsp+B0h] [rbp-48h] BYREF
  char v46; // [rsp+120h] [rbp+28h]
  char v47; // [rsp+130h] [rbp+38h]

  v7 = (PSLIST_ENTRY)a2;
  ExistingLcb = 0LL;
  v34 = 0LL;
  *a7 = *a5;
  if ( !a7->Length
    || *(_DWORD *)(a2 + 240) != 160
    || *a7->Buffer == 58
    || (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 160LL) & 0x400) != 0 )
  {
    return 0LL;
  }
LABEL_5:
  Path = *a7;
  FsRtlDissectName(&Path, &FirstName, &RemainingName);
  if ( !RemainingName.Length || *RemainingName.Buffer != 92 )
  {
    v10 = (char *)(&v7[6].Next + 1);
    FsRtlAcquireHeaderMutex(&v7[6].Next + 1);
    _InterlockedIncrement((volatile signed __int32 *)&v7[9]);
    if ( (*a6 & 0x20) != 0 )
    {
      Next = (_RTL_SPLAY_LINKS *)v7[39].Next;
      while ( Next )
      {
        p_LeftChild = &Next[-1].LeftChild;
        Parent = (unsigned __int16)Next[-1].RightChild->Parent;
        if ( Parent == *FirstName.Buffer )
        {
          if ( *(_WORD *)p_LeftChild < FirstName.Length )
            Length = *(unsigned __int16 *)p_LeftChild;
          else
            Length = FirstName.Length;
          v15 = RtlCompareMemory(Next[-1].RightChild, FirstName.Buffer, Length);
          if ( v15 < Length )
          {
            if ( *((_WORD *)&p_LeftChild[1]->Parent + ((unsigned __int64)v15 >> 1)) < FirstName.Buffer[(unsigned __int64)v15 >> 1] )
            {
LABEL_25:
              Next = Next->RightChild;
              continue;
            }
          }
          else
          {
            if ( *(_WORD *)p_LeftChild < FirstName.Length )
            {
              Next = Next->RightChild;
              continue;
            }
            if ( *(_WORD *)p_LeftChild <= FirstName.Length )
            {
              v7[39].Next = (_SLIST_ENTRY *)RtlSplay(Next);
              goto LABEL_20;
            }
          }
        }
        else if ( Parent < (unsigned int)*FirstName.Buffer )
        {
          goto LABEL_25;
        }
        Next = Next->LeftChild;
      }
      p_LeftChild = 0LL;
LABEL_20:
      v16 = (unsigned __int16 *)(p_LeftChild - 8);
      ExistingLcb = v34;
    }
    else
    {
      p_LeftChild = (_RTL_SPLAY_LINKS **)NtfsFindNameLink(&v7[38].Next + 1, &FirstName);
      v16 = (unsigned __int16 *)(p_LeftChild - 13);
    }
    v35 = (__int64)v16;
    if ( !p_LeftChild )
    {
      _InterlockedIncrement((volatile signed __int32 *)&v7[9]);
      FsRtlReleaseHeaderMutex(&v7[6].Next + 1);
      return ExistingLcb;
    }
LABEL_28:
    v18 = a6;
    if ( (*a6 & 0x20) != 0 )
    {
      memmove(FirstName.Buffer, *((const void **)v16 + 14), FirstName.Length);
      v18 = a6;
    }
    *a7 = RemainingName;
    v42 = FirstName;
    if ( ExistingLcb && (*(_BYTE *)(*(_QWORD *)(ExistingLcb + 208) + 65LL) & 3) == 2 )
      *v18 |= 1u;
    if ( RemainingName.Length && (*v18 & 0x400) != 0 )
    {
      v19 = 16;
    }
    else
    {
      v19 = 0;
      *v18 &= ~0x400u;
    }
    v46 = v19;
    v20 = *((_QWORD *)v16 + 5);
    v38 = v20;
    v21 = *((_QWORD *)&v7[10].Next + 1);
    v37 = v21;
    v39 = v21;
    v47 = *(_BYTE *)(*((_QWORD *)v16 + 26) + 65LL);
    v22 = v19;
    if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, v20, 0LL, v19 | 2u) )
    {
      _InterlockedIncrement((volatile signed __int32 *)&v7[9]);
      FsRtlReleaseHeaderMutex(v10);
      v23 = a1;
      NtfsReleaseScbWithPaging(a1, (__int64)v7);
      ExistingLcb = v35;
      v34 = v35;
    }
    else
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v20 + 88) + 616LL));
      ++*(_DWORD *)(v20 + 28);
      ++*(_DWORD *)(v21 + 28);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v20 + 88) + 616LL));
      _InterlockedIncrement((volatile signed __int32 *)&v7[9]);
      FsRtlReleaseHeaderMutex(v10);
      v23 = a1;
      if ( *(_QWORD *)(v20 + 104) )
        *(_DWORD *)(a1 + 4) |= 0x10000u;
      NtfsReleaseScbWithPaging(a1, (__int64)v7);
      NtfsAcquireFcbWithPaging(a1, v20, 0LL, v22);
      *a3 = v20;
      ExistingLcb = NtfsFindExistingLcb(v31, v21, v20, (const void **)&FirstName, v47, 0);
      v34 = ExistingLcb;
      v35 = ExistingLcb;
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v20 + 88) + 616LL));
      --*(_DWORD *)(v20 + 28);
      --*(_DWORD *)(v37 + 28);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v20 + 88) + 616LL));
      if ( !ExistingLcb )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 1769931);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1769931LL);
      }
    }
    *a4 = ExistingLcb;
    *a3 = v20;
    if ( (*(_DWORD *)(v20 + 4) & 8) == 0 || (*(_DWORD *)(v20 + 160) & 0x10000000) == 0 || !a7->Length )
      return ExistingLcb;
    Scb = NtfsCreateScb(v23, v20, 160, (const void **)&NtfsFileNameIndex, (v22 & 0x10) != 0, 0LL, 0LL);
    v7 = Scb;
    if ( !Scb || !*((_WORD *)&Scb[39].Next + 4) )
      goto LABEL_63;
    v40 = *a7;
    FsRtlDissectName(&v40, &FirstName, &RemainingName);
    if ( RemainingName.Length && *RemainingName.Buffer == 92 )
      return 0LL;
    v10 = (char *)(&v7[6].Next + 1);
    FsRtlAcquireHeaderMutex(&v7[6].Next + 1);
    _InterlockedIncrement((volatile signed __int32 *)&v7[9]);
    if ( (*a6 & 0x20) == 0 )
    {
      p_LeftChild = (_RTL_SPLAY_LINKS **)NtfsFindNameLink(&v7[38].Next + 1, &FirstName);
      v16 = (unsigned __int16 *)(p_LeftChild - 13);
      goto LABEL_61;
    }
    v25 = (_RTL_SPLAY_LINKS *)v7[39].Next;
    if ( !v25 )
    {
LABEL_51:
      p_LeftChild = 0LL;
      goto LABEL_60;
    }
    while ( 1 )
    {
      p_LeftChild = &v25[-1].LeftChild;
      v26 = (unsigned __int16)v25[-1].RightChild->Parent;
      if ( v26 != *FirstName.Buffer )
        break;
      if ( *(_WORD *)p_LeftChild < FirstName.Length )
        v27 = *(unsigned __int16 *)p_LeftChild;
      else
        v27 = FirstName.Length;
      v28 = RtlCompareMemory(v25[-1].RightChild, FirstName.Buffer, v27);
      if ( v28 < v27 )
      {
        if ( *((_WORD *)&p_LeftChild[1]->Parent + ((unsigned __int64)v28 >> 1)) < FirstName.Buffer[(unsigned __int64)v28 >> 1] )
        {
LABEL_56:
          v25 = v25->RightChild;
          goto LABEL_50;
        }
        goto LABEL_49;
      }
      if ( *(_WORD *)p_LeftChild > FirstName.Length )
        goto LABEL_49;
      if ( *(_WORD *)p_LeftChild >= FirstName.Length )
      {
        v7[39].Next = (_SLIST_ENTRY *)RtlSplay(v25);
LABEL_60:
        v16 = (unsigned __int16 *)(p_LeftChild - 8);
        ExistingLcb = v34;
LABEL_61:
        v35 = (__int64)v16;
        if ( !p_LeftChild )
        {
          _InterlockedIncrement((volatile signed __int32 *)&v7[9]);
          FsRtlReleaseHeaderMutex(&v7[6].Next + 1);
          v22 = v46;
          v23 = a1;
LABEL_63:
          if ( !v7 || !p_LeftChild || !*((_WORD *)&v7[39].Next + 4) && *(_WORD *)(*(_QWORD *)(ExistingLcb + 24) + 632LL) )
          {
            if ( (v22 & 0x10) != 0 )
            {
              v29 = v22 & 0xEF;
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v20 + 88) + 616LL));
              ++*(_DWORD *)(v20 + 28);
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v20 + 88) + 616LL));
              if ( v7 )
                _InterlockedIncrement((volatile signed __int32 *)&v7[12].Next + 1);
              NtfsReleaseFcbWithPaging(v23, v20);
              NtfsAcquireFcbWithPaging(v23, v20, 0LL, v29);
              if ( v7 )
                _InterlockedDecrement((volatile signed __int32 *)&v7[12].Next + 1);
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v20 + 88) + 616LL));
              --*(_DWORD *)(v20 + 28);
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v20 + 88) + 616LL));
              *a6 &= ~0x400u;
              ExistingLcb = NtfsFindExistingLcb(v30, v37, v20, (const void **)&v42, v47, 0);
              v34 = ExistingLcb;
              if ( !ExistingLcb )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(v23, -1073741608, 1770122);
                NtfsRaiseStatusInternal(v23, -1073741608, 0, 0, 1770122LL);
              }
            }
            if ( v7 )
              NtfsSnapshotScb(v23, (__int64)v7);
            else
              v7 = NtfsCreateScb(v23, v20, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
            if ( !*((_WORD *)&v7[39].Next + 4) )
            {
              v32 = *(_QWORD *)(ExistingLcb + 24);
              if ( *(_WORD *)(v32 + 632) )
              {
                NtfsAcquireFcbWithPaging(v23, *(_QWORD *)(v32 + 168), 0LL, 0);
                NtfsUpdateNormalizedName(v23, *(_QWORD *)(ExistingLcb + 24), (__int64)v7, 0LL, 0);
                NtfsReleaseScbWithPaging(v23, *(_QWORD *)(ExistingLcb + 24));
              }
            }
            if ( !p_LeftChild )
              return ExistingLcb;
          }
          goto LABEL_5;
        }
        goto LABEL_28;
      }
      v25 = v25->RightChild;
LABEL_50:
      if ( !v25 )
        goto LABEL_51;
    }
    if ( v26 < (unsigned int)*FirstName.Buffer )
      goto LABEL_56;
LABEL_49:
    v25 = v25->LeftChild;
    goto LABEL_50;
  }
  return 0LL;
}
