/*
 * XREFs of AlpcpInitializeCompletionList
 * Callers:
 *     NtAlpcSetInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcGetHeaderSize
 *     AlpcpAllocateCompletionPacketLookaside
 *     AlpcpFreeCompletionPacketLookaside
 *     AlpcpGetMessageAttributeSize32
 *     AlpcpRegisterCompletionListDatabase
 *     AlpcpUnregisterCompletionListDatabase
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     IoAllocateMdl
 *     IoFreeMdl
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 *     MmMapLockedPagesSpecifyCache
 *     MmProbeAndLockPagesEx
 *     MmUnlockPages
 */

__int64 __fastcall AlpcpInitializeCompletionList(__int64 a1, char *a2, unsigned int a3, int a4, ULONG Flags, int a6)
{
  size_t v6; // rbp
  __int64 **Pool2; // rax
  __int64 **v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  struct _KLOCK_ENTRIES *v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  struct _KLOCK_ENTRIES *v16; // r9
  struct _MDL *Mdl; // rax
  char v18; // si
  char v19; // r12
  NTSTATUS v20; // ebx
  __int64 *v21; // rcx
  __int64 *v22; // rax
  __int64 *v23; // r15
  __int64 *v24; // r12
  unsigned int v25; // r8d
  __int64 *v26; // r10
  __int64 v27; // rcx
  int MessageAttributeSize32; // eax
  unsigned int v29; // r10d
  __int64 v30; // rax
  struct _KLOCK_ENTRIES *v31; // r9
  __int64 *v32; // rax
  struct _KLOCK_ENTRIES *v33; // r8
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rdx
  AutoBoost *v36; // rax
  void *v37; // rdx
  AutoBoost *v38; // r15
  __int64 v39; // rdx
  _DWORD *CompletionPacketLookaside; // r15
  int v41; // eax
  __int64 **v43; // rax
  unsigned __int64 v44; // rax
  struct _MDL *v45; // rcx
  char *v46; // [rsp+30h] [rbp-58h]
  __int64 *v47; // [rsp+40h] [rbp-48h]

  v6 = a3;
  if ( (a3 & 0xFFF) != 0
    || ((unsigned __int16)a2 & 0xFFF) != 0LL
    || a3 - 0x4000 > 0x3FFFC000
    || (Flags & 0x55FFFFFF) != 0
    || !a4 )
  {
    return (unsigned int)-1073741811;
  }
  Pool2 = (__int64 **)ExAllocatePool2(POOL_FLAG_PAGED, 0xA0uLL, 'nIlA');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  memset_0(Pool2, 0, 0xA0uLL);
  v10[2] = (__int64 *)&KeGetCurrentThread()->ApcState.Process->Header.Lock;
  v46 = &a2[(unsigned int)v6];
  v10[6] = (__int64 *)v46;
  v10[5] = (__int64 *)a2;
  if ( !(unsigned int)AlpcpRegisterCompletionListDatabase(v10, v11, v12, v13) )
  {
    v18 = 0;
    v20 = STATUS_CONFLICTING_ADDRESSES;
    goto LABEL_39;
  }
  Mdl = IoAllocateMdl(a2, v6, 0, 0, 0LL);
  v10[4] = (__int64 *)Mdl;
  v18 = 1;
  if ( !Mdl )
  {
    v20 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_39;
  }
  v19 = 0;
  v20 = MmProbeAndLockPagesEx(Mdl, (MM_PROBE_AND_LOCK_FLAGS)(KeGetCurrentThread()->PreviousMode & 1LL | 4));
  if ( v20 >= 0 )
  {
    v21 = v10[4];
    if ( (*((_BYTE *)v21 + 10) & 5) != 0 )
    {
      v22 = (__int64 *)v21[3];
    }
    else
    {
      v22 = (__int64 *)MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    v10[8] = v22;
    if ( !v22 )
    {
      v20 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_38:
      MmUnlockPages((PMDL)v10[4]);
LABEL_39:
      v43 = v10;
      goto LABEL_49;
    }
    memset_0(v22, 0, v6);
    v23 = v10[8];
    *v23 = 0xDEADBEEFBAADF00DuLL;
    v23[41] = 0xBAADF00DDEADBEEFuLL;
    v10[9] = (__int64 *)v6;
    v10[10] = v23;
    v10[5] = (__int64 *)a2;
    v24 = (__int64 *)((8 * ((unsigned int)v6 >> 6) + 4095) & 0xFFFFF000);
    v10[12] = v24;
    v25 = v6 - ((8 * ((unsigned int)v6 >> 6) + 4095) & 0xFFFFF000) - 4096;
    v26 = (__int64 *)(((v25 >> 9) + 4095) & 0xFFFFF000);
    v27 = (__int64)(v10[8] + 512);
    v10[11] = (__int64 *)v27;
    v47 = (__int64 *)(v25 - (unsigned int)v26);
    v10[14] = v26;
    v10[16] = v47;
    v10[13] = (__int64 *)((char *)v24 + v27);
    *((_DWORD *)v10 + 34) = (v25 >> 6) - ((((v25 >> 9) + 4095) & 0xFFFFF000) >> 6);
    v10[15] = (__int64 *)((char *)v26 + v27 + (_QWORD)v24);
    *((_DWORD *)v10 + 36) = a4;
    v10[6] = (__int64 *)v46;
    *((_DWORD *)v10 + 37) = Flags;
    v10[7] = (__int64 *)&a2[(unsigned __int64)v24 + (_QWORD)v26 + 4096];
    if ( a6 )
    {
      MessageAttributeSize32 = AlpcpGetMessageAttributeSize32(Flags);
    }
    else
    {
      MessageAttributeSize32 = AlpcGetHeaderSize(Flags);
      v29 = ((((unsigned int)v6 - ((8 * ((unsigned int)v6 >> 6) + 4095) & 0xFFFFF000) - 4096) >> 9) + 4095) & 0xFFFFF000;
    }
    *((_DWORD *)v10 + 38) = MessageAttributeSize32;
    *((_DWORD *)v23 + 2) = v6;
    *((_DWORD *)v23 + 5) = (_DWORD)v24 + 4096;
    *((_DWORD *)v23 + 3) = 4096;
    *((_DWORD *)v23 + 7) = v29 + (_DWORD)v24 + 4096;
    *((_DWORD *)v23 + 8) = (_DWORD)v47;
    v30 = v23[8] | 0xFFFFFF;
    *((_DWORD *)v23 + 4) = (_DWORD)v24;
    *((_DWORD *)v23 + 6) = v29;
    v23[8] = v30;
    v23[8] |= 0xFFFFFF000000uLL;
    v23[8] &= 0xFFFFFFFFFFFFuLL;
    *((_DWORD *)v23 + 9) = *((_DWORD *)v10 + 37);
    *((_DWORD *)v23 + 10) = *((_DWORD *)v10 + 38);
    v31 = (struct _KLOCK_ENTRIES *)v10[11];
    v32 = v10[12];
    v33 = (struct _KLOCK_ENTRIES *)((char *)v31 + (_QWORD)v32);
    v34 = (unsigned __int64)v32 + 3;
    v35 = v34 >> 2;
    if ( v31 > v33 )
    {
      v35 = 0LL;
    }
    if ( v35 )
    {
      v44 = v34 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v31 > v33 )
      {
        v44 = 0LL;
      }
      memset_0(v10[11], -1, 4 * (v44 / 4));
    }
    v36 = (AutoBoost *)KeAbPreAcquire(a1 + 352, 0LL, 0LL, v31);
    v38 = v36;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 352), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 352), v36, (struct _KTHREAD *)(a1 + 352));
    }
    if ( v38 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v38, v37);
      }
      else
      {
        *((_BYTE *)v38 + 10) = 1;
      }
    }
    if ( *(_QWORD *)(a1 + 360) )
    {
      v20 = STATUS_PORT_ALREADY_HAS_COMPLETION_LIST;
    }
    else if ( (*(_DWORD *)(a1 + 416) & 0x40) != 0 )
    {
      v20 = STATUS_PORT_CLOSED;
    }
    else
    {
      v39 = *(_QWORD *)(a1 + 32);
      if ( v39 )
      {
        CompletionPacketLookaside = AlpcpAllocateCompletionPacketLookaside(
                                      (unsigned int)v24 >> 3,
                                      v39,
                                      *(_QWORD *)(a1 + 40));
        if ( !CompletionPacketLookaside )
        {
          v20 = STATUS_INSUFFICIENT_RESOURCES;
          goto LABEL_32;
        }
        AlpcpFreeCompletionPacketLookaside(*(KSPIN_LOCK **)(a1 + 48));
        *(_QWORD *)(a1 + 48) = CompletionPacketLookaside;
      }
      v41 = *(_DWORD *)(a1 + 416);
      *(_QWORD *)(a1 + 360) = v10;
      v10 = 0LL;
      *(_DWORD *)(a1 + 416) = v41 ^ ((unsigned __int16)v41 ^ (unsigned __int16)((_WORD)a6 << 11)) & 0x800 | 0x1C000;
      v20 = 0;
    }
LABEL_32:
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 352), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 352));
    }
    KeAbPostRelease(a1 + 352);
    v19 = 1;
  }
  if ( !v10 )
  {
    return (unsigned int)v20;
  }
  v43 = v10;
  if ( v19 )
  {
    goto LABEL_38;
  }
LABEL_49:
  v45 = (struct _MDL *)v43[4];
  if ( v45 )
  {
    IoFreeMdl(v45);
  }
  if ( v18 )
  {
    AlpcpUnregisterCompletionListDatabase(v10, v14, v15, v16);
  }
  ExFreePoolWithTag(v10, 0);
  return (unsigned int)v20;
}
