/*
 * XREFs of FsRtlFindInTunnelCacheEx
 * Callers:
 *     FsRtlFindInTunnelCache
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePoolWithTag
 *     FsRtlEmptyFreePoolList
 *     FsRtlPruneTunnelCache
 *     KeReleaseGuardedMutex
 *     memmove
 *     RtlCompareUnicodeString
 *     RtlCopyUnicodeString
 */

BOOLEAN FsRtlFindInTunnelCacheEx(
        TUNNEL *Cache,
        ULONGLONG DirectoryKey,
        UNICODE_STRING *Name,
        UNICODE_STRING *ShortName,
        UNICODE_STRING *LongName,
        ULONG Flags,
        ULONG *DataLength,
        void *Data)
{
  PRTL_SPLAY_LINKS v11; // rdi
  BOOLEAN v12; // si
  PRTL_SPLAY_LINKS v13; // rbx
  ULONGLONG Parent; // rax
  LONG v15; // eax
  bool v16; // cc
  unsigned __int16 *p_RightChild; // rsi
  wchar_t *PoolWithTag; // rcx
  unsigned __int16 v19; // ax
  __int64 v21[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( !TunnelMaxEntries )
  {
    return 0;
  }
  v11 = 0LL;
  v12 = 0;
  v21[1] = (__int64)v21;
  v21[0] = (__int64)v21;
  ExAcquireFastMutex(&Cache->Mutex);
  FsRtlPruneTunnelCache((__int64)Cache, v21);
  v13 = Cache->Cache;
  while ( v13 )
  {
    v11 = v13;
    Parent = (ULONGLONG)v13[2].Parent;
    if ( Parent < DirectoryKey )
    {
      goto LABEL_8;
    }
    if ( Parent > DirectoryKey )
    {
      goto LABEL_16;
    }
    v15 = RtlCompareUnicodeString(
            (PCUNICODE_STRING)((char *)v13 + (((__int64)v13[2].LeftChild & 2) != 0 ? 80LL : 64LL)),
            Name,
            1u);
    v16 = v15 <= 0;
    if ( !v15 )
    {
      if ( (Flags & 1) != 0 )
      {
        v15 = RtlCompareUnicodeString(
                (PCUNICODE_STRING)((char *)v13 + (((__int64)v13[2].LeftChild & 2) != 0 ? 80LL : 64LL)),
                Name,
                0);
      }
      v16 = v15 <= 0;
    }
    if ( v16 )
    {
      if ( v15 >= 0 )
      {
        break;
      }
LABEL_8:
      v13 = v13->RightChild;
    }
    else
    {
LABEL_16:
      v13 = v13->LeftChild;
    }
  }
  if ( v13 )
  {
    RtlCopyUnicodeString(ShortName, (PCUNICODE_STRING)&v11[3].LeftChild);
    p_RightChild = (unsigned __int16 *)&v11[2].RightChild;
    if ( LongName->MaximumLength < LOWORD(v11[2].RightChild) )
    {
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)17, LOWORD(v11[2].RightChild), '4nuT');
      LongName->Buffer = PoolWithTag;
      v19 = *p_RightChild;
      LongName->MaximumLength = *p_RightChild;
      LongName->Length = v19;
      memmove(PoolWithTag, v11[3].Parent, *p_RightChild);
    }
    else
    {
      RtlCopyUnicodeString(LongName, (PCUNICODE_STRING)&v11[2].RightChild);
    }
    memmove(Data, v11[4].Parent, LODWORD(v11[4].LeftChild));
    *DataLength = (ULONG)v11[4].LeftChild;
    v12 = 1;
  }
  KeReleaseGuardedMutex(&Cache->Mutex);
  FsRtlEmptyFreePoolList(v21);
  return v12;
}
