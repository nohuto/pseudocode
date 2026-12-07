/*
 * XREFs of NtfsCacheSharedSecurityByDescriptor
 * Callers:
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsCacheSharedSecurityForCreate
 *     NtfsModifySecurity
 *     NtfsUpgradeFileSecurity
 *     TxfDoModifySecurityWork
 *     TxfSecureMetadata
 * Callees:
 *     FindCachedSharedSecurityByHashUnsafe
 *     GetSecurityIdFromSecurityDescriptorUnsafe
 *     memcmp
 *     memmove
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDereferenceSharedSecurity
 *     NtfsHashSecurityDescriptor
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsSecurityDescriptorFlags
 *     NtfsStatusTraceAndDebugInternal
 */

volatile signed __int32 *__fastcall NtfsCacheSharedSecurityByDescriptor(
        _QWORD *a1,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        ULONG Length,
        char a4,
        char a5)
{
  __int64 v9; // rcx
  _DWORD *v10; // rdx
  unsigned int v11; // ecx
  int v12; // ebx
  unsigned int v13; // eax
  char *v14; // rdi
  volatile signed __int32 *CachedSharedSecurityByHashUnsafe; // rsi
  __int64 v16; // rdi
  __int64 v17; // rcx
  ULONG v18; // eax
  __int64 v19; // r9
  volatile signed __int32 **v20; // rdx
  volatile signed __int32 *v21; // r8
  signed __int32 v22; // ebx
  bool v23; // cc
  signed __int32 v24; // ebx
  char *PoolWithTag; // rax
  _DWORD *v26; // r14
  unsigned int v27; // r8d
  size_t Size; // [rsp+30h] [rbp-68h] BYREF
  int v30; // [rsp+38h] [rbp-60h]
  int v31; // [rsp+3Ch] [rbp-5Ch]
  void *Buf2; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v33; // [rsp+48h] [rbp-50h]
  ULONG IsResourceAcquiredSharedLite; // [rsp+4Ch] [rbp-4Ch]
  volatile signed __int32 *v35; // [rsp+50h] [rbp-48h]
  char *v36; // [rsp+58h] [rbp-40h]
  void *v37; // [rsp+60h] [rbp-38h]
  PSECURITY_DESCRIPTOR NewSecurityDescriptor; // [rsp+68h] [rbp-30h] BYREF

  v35 = 0LL;
  v9 = a1[13];
  if ( !*(_QWORD *)(v9 + 104) )
  {
    return 0LL;
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v9 + 664));
  v30 = 1;
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1[13] + 48LL) + 184LL)
                                                                                       + 104LL)
                                                                           + 64LL));
  LODWORD(Size) = Length;
  Buf2 = SecurityDescriptor;
  v31 = 0;
  v36 = 0LL;
  if ( !Length || !SeValidSecurityDescriptor(Length, SecurityDescriptor) )
  {
    if ( a4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000079, 0x1F0F60u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741703, 0, 0, 2035552LL);
    }
    Buf2 = ::SecurityDescriptor;
    LODWORD(Size) = ::Length;
    if ( !SeValidSecurityDescriptor(::Length, ::SecurityDescriptor) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x1F0F6Au);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 2035562LL);
    }
  }
  v10 = Buf2;
  v37 = Buf2;
  v11 = (unsigned int)Size >> 2;
  v33 = (unsigned int)Size >> 2;
  v12 = 0;
  while ( 1 )
  {
    v13 = v11--;
    v33 = v11;
    if ( !v13 )
    {
      break;
    }
    v12 = *v10++ + __ROR4__(v12, 29);
    v37 = v10;
  }
  v31 = v12;
  v14 = *(char **)(a1[13] + 8LL * (v12 & 0x7F) + 3472);
  if ( v14 )
  {
    if ( *((_DWORD *)v14 + 2) == v12 )
    {
      if ( *((unsigned int *)v14 + 6) - 20LL == (unsigned int)Size )
      {
        if ( memcmp(v14 + 28, Buf2, (unsigned int)Size) )
        {
          v14 = 0LL;
        }
      }
      else
      {
        v14 = 0LL;
      }
    }
    else
    {
      v14 = 0LL;
    }
  }
  else
  {
    v14 = 0LL;
  }
  v36 = v14;
  if ( v14 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)v14) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  else
  {
    if ( (unsigned int)Size >= 0xFFFFFFE4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x1F0F85u);
      }
      ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)(Size + 28), 'SFtN');
    v14 = PoolWithTag;
    v36 = PoolWithTag;
    v26 = PoolWithTag + 28;
    if ( a5 )
    {
      memmove(PoolWithTag + 28, Buf2, (unsigned int)Size);
    }
    else
    {
      NewSecurityDescriptor = PoolWithTag + 28;
      if ( RtlNormalizeSecurityDescriptor(&Buf2, Size, &NewSecurityDescriptor, (PDWORD)&Size, 0) )
      {
        v12 = NtfsHashSecurityDescriptor(v26, Size, (unsigned int)Size);
        v31 = v12;
        CachedSharedSecurityByHashUnsafe = FindCachedSharedSecurityByHashUnsafe(a1[13], v26, v27, v12);
        if ( CachedSharedSecurityByHashUnsafe )
        {
          ExFreePoolWithTag(v14, 0);
          if ( _InterlockedIncrement(CachedSharedSecurityByHashUnsafe) <= 1 )
          {
            __fastfail(0xEu);
          }
          goto LABEL_15;
        }
      }
    }
    *(_DWORD *)v14 = 1;
    *((_DWORD *)v14 + 1) = NtfsSecurityDescriptorFlags(v26);
    *((_DWORD *)v14 + 3) = 0;
    *((_DWORD *)v14 + 2) = v12;
    *((_QWORD *)v14 + 2) = -1LL;
    *((_DWORD *)v14 + 6) = Size + 20;
  }
  CachedSharedSecurityByHashUnsafe = (volatile signed __int32 *)v14;
LABEL_15:
  v35 = CachedSharedSecurityByHashUnsafe;
  if ( !*((_DWORD *)CachedSharedSecurityByHashUnsafe + 3) )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1[13] + 664LL));
    v30 = 0;
    *((_DWORD *)CachedSharedSecurityByHashUnsafe + 3) = GetSecurityIdFromSecurityDescriptorUnsafe(
                                                          a1,
                                                          (__int64)CachedSharedSecurityByHashUnsafe);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v16 = *(_QWORD *)(a1[13] + 104LL);
    v17 = *(_QWORD *)(v16 + 184);
    if ( *(_QWORD *)(v17 + 80) && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 104) + 64LL)) )
    {
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v16 + 184), 0);
    }
    v18 = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1[13] + 48LL) + 184LL) + 104LL)
                                                    + 64LL));
    if ( v18 != IsResourceAcquiredSharedLite )
    {
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a1[13] + 48LL) + 184LL), 0);
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1[13] + 664LL));
    v30 = 1;
    v19 = a1[13];
    v20 = (volatile signed __int32 **)(v19 + 8 * ((CachedSharedSecurityByHashUnsafe[2] & 0x7F) + 434LL));
    v21 = *v20;
    if ( CachedSharedSecurityByHashUnsafe == *v20 )
    {
      *(_QWORD *)(v19 + 8LL * (CachedSharedSecurityByHashUnsafe[3] & 0x7F) + 2448) = v20;
    }
    else
    {
      *v20 = CachedSharedSecurityByHashUnsafe;
      if ( _InterlockedIncrement(CachedSharedSecurityByHashUnsafe) <= 1 )
      {
        __fastfail(0xEu);
      }
      *(_QWORD *)(v19 + 8LL * (CachedSharedSecurityByHashUnsafe[3] & 0x7F) + 2448) = v20;
      if ( v21 )
      {
        v22 = _InterlockedExchangeAdd(v21, 0xFFFFFFFF);
        v23 = v22 <= 1;
        v24 = v22 - 1;
        if ( v23 )
        {
          if ( v24 )
          {
            __fastfail(0xEu);
          }
          ExFreePoolWithTag((PVOID)v21, 0);
        }
      }
    }
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1[13] + 664LL));
  return CachedSharedSecurityByHashUnsafe;
}
