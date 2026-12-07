/*
 * XREFs of IommupPasidDeviceCreate
 * Callers:
 *     IommuPasidDeviceCreate
 *     IommupDeviceEnablePasidTaggedDma
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     IommuGetLibraryContext
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 */

__int64 __fastcall IommupPasidDeviceCreate(__int64 a1, int a2, __int64 *a3)
{
  void *v6; // rax
  __int64 v7; // rbx
  int LibraryContext; // r14d
  struct _KLOCK_ENTRIES *v9; // r9
  bool v10; // zf
  __int64 v11; // rcx
  AutoBoost *v12; // rax
  volatile unsigned __int8 *v13; // rdx
  AutoBoost *v14; // rbp
  __int64 *v15; // rax
  __int64 v17; // [rsp+78h] [rbp+20h] BYREF

  v17 = 0LL;
  v6 = (void *)HalpMmAllocCtxAlloc(a1, 64LL);
  v7 = (__int64)v6;
  if ( !v6 )
  {
    LibraryContext = -1073741670;
LABEL_12:
    v7 = 0LL;
    goto LABEL_19;
  }
  LibraryContext = 0;
  memset_0(v6, 0, 0x40uLL);
  v10 = HalpHvIommu == 0;
  *(_QWORD *)(v7 + 40) = v7 + 32;
  *(_QWORD *)(v7 + 32) = v7 + 32;
  *(_DWORD *)(v7 + 48) = a2;
  if ( v10 )
  {
    LibraryContext = IommuGetLibraryContext(a2, *(unsigned int *)(a1 + 268), 0LL, (struct _KLOCK_ENTRIES *)&v17);
    if ( LibraryContext < 0 )
    {
      HalpMmAllocCtxFree(v11, v7);
      goto LABEL_12;
    }
    *(_QWORD *)(v7 + 56) = v17;
  }
  *(_QWORD *)(v7 + 16) = a1;
  v12 = (AutoBoost *)KeAbPreAcquire(a1 + 368, 0LL, 0LL, v9);
  v14 = v12;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 368), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 368), v12, (struct _KTHREAD *)(a1 + 368));
  }
  if ( v14 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v13) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v14 + 33), v13, 1);
    }
    else
    {
      *((_BYTE *)v14 + 10) = 1;
    }
  }
  v15 = *(__int64 **)(a1 + 360);
  if ( *v15 != a1 + 352 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(v7 + 8) = v15;
  *(_QWORD *)v7 = a1 + 352;
  *v15 = v7;
  *(_QWORD *)(a1 + 360) = v7;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 368), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 368));
  }
  KeAbPostRelease(a1 + 368);
LABEL_19:
  *a3 = v7;
  return (unsigned int)LibraryContext;
}
