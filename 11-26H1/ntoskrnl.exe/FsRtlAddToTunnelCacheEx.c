/*
 * XREFs of FsRtlAddToTunnelCacheEx
 * Callers:
 *     FsRtlAddToTunnelCache
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocatePool2
 *     FsRtlEmptyFreePoolList
 *     FsRtlPruneTunnelCache
 *     KeReleaseGuardedMutex
 *     memmove
 *     RtlCompareUnicodeString
 */

void FsRtlAddToTunnelCacheEx(
        TUNNEL *Cache,
        ULONGLONG DirectoryKey,
        UNICODE_STRING *ShortName,
        UNICODE_STRING *LongName,
        ULONG Flags,
        ULONG DataLength,
        void *Data)
{
  UNICODE_STRING *v7; // r12
  UNICODE_STRING *v8; // r14
  ULONG v11; // ebx
  char *v12; // r15
  char v13; // al
  PRTL_SPLAY_LINKS v14; // rbp
  PRTL_SPLAY_LINKS v15; // rbx
  PRTL_SPLAY_LINKS *p_Cache; // rdx
  PRTL_SPLAY_LINKS *p_LeftChild; // rdi
  __int64 v18; // rcx
  LONG v19; // eax
  bool v20; // cc
  struct _LIST_ENTRY *Blink; // rcx
  unsigned __int16 Length; // ax
  unsigned __int16 v23; // ax
  char *v24; // rcx
  __int64 v25; // rcx
  _RTL_SPLAY_LINKS *RightChild; // rcx
  _RTL_SPLAY_LINKS *LeftChild; // rcx
  _RTL_SPLAY_LINKS *Parent; // rcx
  _RTL_SPLAY_LINKS *v29; // rcx
  _RTL_SPLAY_LINKS *v30; // rcx
  RTL_SPLAY_LINKS *v31; // rax
  _RTL_SPLAY_LINKS *v32; // rdx
  __int64 v33; // rcx
  char v34; // [rsp+20h] [rbp-58h]
  int v35; // [rsp+24h] [rbp-54h]
  char *Pool2; // [rsp+28h] [rbp-50h]
  __int64 v37[2]; // [rsp+30h] [rbp-48h] BYREF
  char Flagsa; // [rsp+A0h] [rbp+28h]

  v7 = LongName;
  v8 = ShortName;
  if ( TunnelMaxEntries )
  {
    v11 = LongName->Length + 112 + DataLength + ShortName->Length;
    v37[1] = (__int64)v37;
    v37[0] = (__int64)v37;
    if ( v11 > 0xB0
      || (v34 = 0, Pool2 = (char *)ExAllocateFromNPagedLookasideList(&TunnelLookasideList), (v12 = Pool2) == 0LL) )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v11, 'PnuT');
      v12 = Pool2;
      if ( !Pool2 )
      {
        return;
      }
      v34 = 1;
    }
    v13 = Flags;
    Flagsa = Flags & 1;
    v14 = 0LL;
    v35 = v13 & 2;
    if ( (v13 & 2) == 0 )
    {
      v8 = v7;
    }
    ExAcquireFastMutex(&Cache->Mutex);
    v15 = Cache->Cache;
    p_Cache = &Cache->Cache;
    p_LeftChild = &Cache->Cache;
    if ( v15 )
    {
      while ( 1 )
      {
        v14 = v15;
        if ( v15[2].Parent >= (_RTL_SPLAY_LINKS *)DirectoryKey )
        {
          if ( v15[2].Parent > (_RTL_SPLAY_LINKS *)DirectoryKey )
          {
            goto LABEL_23;
          }
          v18 = 80LL;
          if ( ((__int64)v15[2].LeftChild & 2) == 0 )
          {
            v18 = 64LL;
          }
          v19 = RtlCompareUnicodeString((PCUNICODE_STRING)((char *)v15 + v18), v8, 1u);
          v20 = v19 <= 0;
          if ( !v19 )
          {
            if ( !Flagsa )
            {
LABEL_17:
              v12 = Pool2;
              p_Cache = &Cache->Cache;
              v7 = LongName;
              break;
            }
            v25 = 80LL;
            if ( ((__int64)v15[2].LeftChild & 2) == 0 )
            {
              v25 = 64LL;
            }
            v19 = RtlCompareUnicodeString((PCUNICODE_STRING)((char *)v15 + v25), v8, 0);
            v20 = v19 <= 0;
          }
          if ( !v20 )
          {
LABEL_23:
            p_LeftChild = &v15->LeftChild;
            goto LABEL_16;
          }
          if ( v19 >= 0 )
          {
            goto LABEL_17;
          }
        }
        p_LeftChild = &v15->RightChild;
LABEL_16:
        v15 = *p_LeftChild;
        if ( !*p_LeftChild )
        {
          goto LABEL_17;
        }
      }
    }
    *(_QWORD *)v12 = v12;
    *((_QWORD *)v12 + 1) = 0LL;
    *((_QWORD *)v12 + 2) = 0LL;
    if ( v14 )
    {
      if ( *p_LeftChild )
      {
        *((_QWORD *)v12 + 2) = (*p_LeftChild)->RightChild;
        *((_QWORD *)v12 + 1) = (*p_LeftChild)->LeftChild;
        RightChild = (*p_LeftChild)->RightChild;
        if ( RightChild )
        {
          RightChild->Parent = (_RTL_SPLAY_LINKS *)v12;
        }
        LeftChild = (*p_LeftChild)->LeftChild;
        if ( LeftChild )
        {
          LeftChild->Parent = (_RTL_SPLAY_LINKS *)v12;
        }
        Parent = (*p_LeftChild)->Parent;
        if ( Parent == *p_LeftChild )
        {
          *p_Cache = (PRTL_SPLAY_LINKS)v12;
        }
        else
        {
          *(_QWORD *)v12 = Parent;
          v29 = (*p_LeftChild)->Parent;
          if ( v29->LeftChild == *p_LeftChild )
          {
            v29->LeftChild = (_RTL_SPLAY_LINKS *)v12;
          }
          else
          {
            v29->RightChild = (_RTL_SPLAY_LINKS *)v12;
          }
        }
        v30 = v14[1].Parent;
        v31 = v14 + 1;
        if ( v30->LeftChild != &v14[1]
          || (v32 = v14[1].LeftChild, v32->Parent != v31)
          || (v32->Parent = v30, v30->LeftChild = v32, v33 = v37[0], *(__int64 **)(v37[0] + 8) != v37) )
        {
LABEL_22:
          __fastfail(3u);
        }
        v31->Parent = (_RTL_SPLAY_LINKS *)v37[0];
        v14[1].LeftChild = (_RTL_SPLAY_LINKS *)v37;
        *(_QWORD *)(v33 + 8) = v31;
        v37[0] = (__int64)&v14[1];
        --Cache->NumEntries;
      }
      else
      {
        *(_QWORD *)v12 = v14;
        *p_LeftChild = (PRTL_SPLAY_LINKS)v12;
      }
    }
    else
    {
      *p_Cache = (PRTL_SPLAY_LINKS)v12;
    }
    *((_QWORD *)v12 + 5) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    Blink = Cache->TimerQueue.Blink;
    if ( Blink->Flink != &Cache->TimerQueue )
    {
      goto LABEL_22;
    }
    *((_QWORD *)v12 + 3) = &Cache->TimerQueue;
    *((_QWORD *)v12 + 4) = Blink;
    Blink->Flink = (struct _LIST_ENTRY *)(v12 + 24);
    Cache->TimerQueue.Blink = (struct _LIST_ENTRY *)(v12 + 24);
    ++Cache->NumEntries;
    *((_QWORD *)v12 + 6) = DirectoryKey;
    *((_DWORD *)v12 + 14) = v35 != 0 ? 2 : 0;
    *((_QWORD *)v12 + 11) = v12 + 112;
    *((_QWORD *)v12 + 9) = &v12[ShortName->Length + 112];
    Length = ShortName->Length;
    *((_WORD *)v12 + 41) = ShortName->Length;
    *((_WORD *)v12 + 40) = Length;
    v23 = v7->Length;
    *((_WORD *)v12 + 33) = v7->Length;
    *((_WORD *)v12 + 32) = v23;
    if ( ShortName->Length )
    {
      memmove(v12 + 112, ShortName->Buffer, ShortName->Length);
    }
    if ( v7->Length )
    {
      memmove(*((void **)v12 + 9), v7->Buffer, v7->Length);
    }
    v24 = &v12[v7->Length + 112 + ShortName->Length];
    *((_QWORD *)v12 + 12) = v24;
    *((_DWORD *)v12 + 26) = DataLength;
    memmove(v24, Data, DataLength);
    if ( v34 )
    {
      *((_DWORD *)v12 + 14) |= 1u;
    }
    FsRtlPruneTunnelCache((__int64)Cache, v37);
    KeReleaseGuardedMutex(&Cache->Mutex);
    FsRtlEmptyFreePoolList(v37);
  }
}
