/*
 * XREFs of IvtAllocateContextTable
 * Callers:
 *     IvtAllocateTranslationStructures
 *     IvtSetDeviceSvmCapabilities
 * Callees:
 *     ExtEnvAllocatePhysicalMemory
 *     ExtEnvFreePhysicalMemory
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memmove
 */

__int64 __fastcall IvtAllocateContextTable(__int64 a1, unsigned int a2)
{
  char v2; // r9
  __int64 v3; // r15
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r14
  __int64 v8; // rax
  unsigned __int64 *v9; // rdi
  __int64 result; // rax
  void *v11; // rbp
  unsigned __int8 CurrentIrql; // bl
  __int64 v13; // rcx
  __int128 QuadPart; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  void *v16; // [rsp+80h] [rbp+8h] BYREF
  PHYSICAL_ADDRESS v17; // [rsp+90h] [rbp+18h] BYREF

  v2 = *(_BYTE *)(a1 + 320);
  v3 = *(_QWORD *)(a1 + 32);
  v17.QuadPart = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v16 = 0LL;
  v5 = 2 * (a2 >> 8);
  v6 = 8 * v5;
  if ( v2 )
  {
    v7 = 8 * (((a2 & 0x80u) != 0) | v5);
  }
  else
  {
    v7 = 8 * v5;
  }
  if ( *(_QWORD *)(v7 + v3) )
  {
    return 0LL;
  }
  v8 = *(_QWORD *)(a1 + 16);
  v9 = (unsigned __int64 *)(v6 + v8);
  if ( v2 && (a2 & 0x80u) != 0 )
  {
    v9 = (unsigned __int64 *)(v8 + (v6 | 8));
  }
  result = ExtEnvAllocatePhysicalMemory(v6, 0x1000u, 0x1000u, (MEMORY_CACHING_TYPE)*(_DWORD *)(a1 + 272), &v17, &v16);
  if ( (int)result >= 0 )
  {
    v11 = v16;
    memmove(v16, *(const void **)(a1 + 40), 0x1000uLL);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 208), &LockHandle);
    if ( *(_QWORD *)(v7 + v3) )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      ExtEnvFreePhysicalMemory(v13, v11, 0x1000u, *(_DWORD *)(a1 + 272));
    }
    else
    {
      QuadPart = v17.QuadPart;
      *(_QWORD *)(v7 + v3) = v11;
      *v9 = ((unsigned __int64)(QuadPart / 4096) << 12) | 1;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    return 0LL;
  }
  return result;
}
