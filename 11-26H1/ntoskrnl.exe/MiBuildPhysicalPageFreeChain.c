/*
 * XREFs of MiBuildPhysicalPageFreeChain
 * Callers:
 *     NtFreeUserPhysicalPages
 * Callees:
 *     ExAcquireAutoExpandPushLockShared
 *     KeShouldYieldProcessor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MI_FLUSH_ENTIRE_TB
 *     MiDecrementAweMapCount
 *     MiFlushTbList
 *     MiFlushTbNowToAvoidOverflow
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiLockAwePagesExclusive
 *     MiLockAweVadsShared
 *     MiReleaseProcessorFlushList
 *     MiUnlockAwePagesExclusive
 *     MiUnlockAweVadsShared
 *     MiUnmapLegacyAwePage
 *     qsort
 */

__int64 __fastcall MiBuildPhysicalPageFreeChain(_KPROCESS *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 *v4; // r15
  _QWORD *v6; // rax
  struct _KTHREAD *CurrentThread; // r14
  size_t v8; // rcx
  __int64 v9; // rdx
  unsigned __int64 *v10; // rdi
  __int64 v11; // rsi
  __int64 *ProcessorFlushList; // rbx
  int v13; // edx
  unsigned __int8 CurrentIrql; // bp
  unsigned __int64 v15; // rsi
  __int64 v16; // rax
  int v17; // edx
  unsigned __int8 v18; // cl
  unsigned int v19; // r15d
  BOOL v20; // edx
  __int64 result; // rax
  ULONG_PTR v22; // [rsp+30h] [rbp-68h]
  ULONG_PTR v23; // [rsp+38h] [rbp-60h]
  unsigned __int64 v24; // [rsp+40h] [rbp-58h]
  size_t v25; // [rsp+48h] [rbp-50h]
  BOOL v26; // [rsp+A0h] [rbp+8h]
  __int64 v28; // [rsp+B8h] [rbp+20h]

  v4 = (unsigned __int64 *)(a2 + 48);
  v6 = (_QWORD *)(a2 + 48);
  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  CurrentThread = KeGetCurrentThread();
  v8 = (unsigned __int64)*(unsigned int *)(a2 + 40) >> 12;
  v25 = v8;
  v9 = a2 + 48 + 8 * v8;
  v24 = v9;
  while ( v6 != (_QWORD *)v9 )
  {
    if ( !*v6 )
    {
      qsort(v4, v8, 8uLL, (int (__cdecl *)(const void *, const void *))MiTbFlushSort);
      break;
    }
    ++v6;
  }
  v26 = 0;
  v10 = v4;
  v28 = 0LL;
  LODWORD(v11) = 0;
  ProcessorFlushList = 0LL;
  if ( ((__int64)a1->Header.WaitListHead.Flink & 1) != 0 )
  {
    v23 = 0LL;
    v22 = MiLockAweVadsShared((__int64)CurrentThread);
    MiLockAwePagesExclusive((__int64)a1, CurrentThread);
  }
  else
  {
    --CurrentThread->SpecialApcDisable;
    v22 = 0LL;
    v23 = ExAcquireAutoExpandPushLockShared((ULONG_PTR)&a1->ProcessLock, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v13) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v13);
  }
  while ( (unsigned __int64)v4 < v24 )
  {
    v15 = *v4;
    v16 = MiDecrementAweMapCount((__int64)a1, *v4, 1, (unsigned __int64 **)a3);
    if ( v16 == -1 )
    {
      LODWORD(v11) = v28;
      v19 = -1073741800;
      goto LABEL_37;
    }
    if ( v16 )
    {
      if ( ((__int64)a1->Header.WaitListHead.Flink & 1) == 0 )
      {
        goto LABEL_22;
      }
      if ( !ProcessorFlushList )
      {
        ProcessorFlushList = MiGetProcessorFlushList();
        MiInitializeTbFlushList(
          (__int64)ProcessorFlushList,
          (__int64)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink,
          *((_DWORD *)ProcessorFlushList + 3),
          8,
          1);
      }
      MiUnmapLegacyAwePage((__int64)a1, v15, (__int64)ProcessorFlushList, (unsigned __int64 **)a3);
      v26 = MiFlushTbNowToAvoidOverflow((__int64)ProcessorFlushList);
    }
    if ( v15 != -1LL )
    {
      *v10++ = v15;
    }
LABEL_22:
    v11 = ++v28;
    if ( v26 || (v11 & 0x3F) == 0 && v11 != v25 && KeShouldYieldProcessor() )
    {
      if ( ProcessorFlushList )
      {
        MiFlushTbList((__int64)ProcessorFlushList);
        MiReleaseProcessorFlushList();
        ProcessorFlushList = 0LL;
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      v26 = 0;
      v18 = KeGetCurrentIrql();
      if ( v18 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v17) = 2;
        KiRaiseIrqlProcessIrqlFlags(v18, v17);
      }
    }
    ++v4;
  }
  v19 = 0;
LABEL_37:
  if ( *(_BYTE *)(a3 + 20) )
  {
    v20 = !((__int64)a1->Header.WaitListHead.Flink & 1);
    MI_FLUSH_ENTIRE_TB(v20 + 1, v20);
    if ( ProcessorFlushList )
    {
      *((_DWORD *)ProcessorFlushList + 4) &= 0xFFFFFFDB;
      *(_WORD *)((char *)ProcessorFlushList + 25) = 0;
      *((_DWORD *)ProcessorFlushList + 7) = 0;
      ProcessorFlushList[4] = 0LL;
      goto LABEL_42;
    }
  }
  else if ( ProcessorFlushList )
  {
    MiFlushTbList((__int64)ProcessorFlushList);
LABEL_42:
    MiReleaseProcessorFlushList();
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( v22 )
  {
    MiUnlockAwePagesExclusive((__int64)a1, CurrentThread);
    MiUnlockAweVadsShared(CurrentThread, v22);
  }
  else
  {
    MiUnlockAweVadsShared(CurrentThread, v23);
  }
  *(_DWORD *)(a2 + 44) = v11;
  result = v19;
  *(_DWORD *)(a2 + 40) = ((__int64)v10 - a2 - 48) >> 3;
  return result;
}
