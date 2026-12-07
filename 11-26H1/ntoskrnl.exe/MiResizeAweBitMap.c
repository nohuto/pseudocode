/*
 * XREFs of MiResizeAweBitMap
 * Callers:
 *     MiAllocateUserPhysicalPagesAddMdl
 * Callees:
 *     LOCK_ADDRESS_SPACE
 *     memset_0
 *     MiCreateAweInfoBitMap
 *     MiDeleteAweBitMap
 *     MiLockAwePagesExclusive
 *     MiLockAwePagesShared
 *     MiUnlockAwePagesExclusive
 *     MiUnlockAweVadsShared
 *     RtlCopyBitMapEx
 *     RtlCopyVolatileMemory
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiResizeAweBitMap(char *Source)
{
  struct _KTHREAD *CurrentThread; // rsi
  ULONG_PTR Process; // rdi
  ULONG_PTR v4; // rbx
  int AweInfoBitMap; // r15d
  __int64 *v7; // rbx
  char v8; // cl
  __int64 v9; // r12
  __int64 v10; // r15
  __int64 v11; // rax
  _BYTE Destination[24]; // [rsp+60h] [rbp+0h] BYREF

  memset_0((void *)((unsigned __int64)Destination & 0xFFFFFFFFFFFFFFC0uLL), 0, 0x80uLL);
  CurrentThread = KeGetCurrentThread();
  if ( (*((_DWORD *)Source + 2) & 1) != 0 )
  {
    Process = (ULONG_PTR)CurrentThread->ApcState.Process;
  }
  else
  {
    Process = 0LL;
  }
  v4 = MiLockAwePagesShared((__int64)Source, (__int64)CurrentThread);
  RtlCopyVolatileMemory((volatile void *)((unsigned __int64)Destination & 0xFFFFFFFFFFFFFFC0uLL), Source, 0x80uLL);
  AweInfoBitMap = MiCreateAweInfoBitMap((unsigned __int64)Destination & 0xFFFFFFFFFFFFFFC0uLL);
  MiUnlockAweVadsShared((__int64)CurrentThread, v4);
  if ( AweInfoBitMap < 0 )
  {
    return (unsigned int)AweInfoBitMap;
  }
  if ( Process )
  {
    LOCK_ADDRESS_SPACE((__int64)CurrentThread, Process);
    if ( (*(_DWORD *)(Process + 500) & 0x20) != 0 )
    {
      UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
      MiDeleteAweBitMap((unsigned __int64)Destination & 0xFFFFFFFFFFFFFFC0uLL, Process);
      return 3221225738LL;
    }
  }
  v7 = (__int64 *)(Source + 24);
  MiLockAwePagesExclusive((__int64)Source, (__int64)CurrentThread);
  if ( *(_QWORD *)(((unsigned __int64)Destination & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) > *((_QWORD *)Source + 3) )
  {
    RtlCopyBitMapEx(
      (unsigned __int64 *)Source + 3,
      (_QWORD *)(((unsigned __int64)Destination & 0xFFFFFFFFFFFFFFC0uLL) + 24),
      0LL);
    v8 = Source[56];
    v9 = *v7;
    v10 = *((_QWORD *)Source + 4);
    Source[56] = *(_BYTE *)(((unsigned __int64)Destination & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
    *v7 = *(_QWORD *)(((unsigned __int64)Destination & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
    v11 = *(_QWORD *)(((unsigned __int64)Destination & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
    *(_BYTE *)(((unsigned __int64)Destination & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v8;
    *((_QWORD *)Source + 4) = v11;
    MiUnlockAwePagesExclusive((__int64)Source, (__int64)CurrentThread);
    if ( Process )
    {
      UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
    }
    if ( !v10 )
    {
      return 0LL;
    }
    *(_QWORD *)(((unsigned __int64)Destination & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v9;
    *(_QWORD *)(((unsigned __int64)Destination & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v10;
  }
  else
  {
    MiUnlockAwePagesExclusive((__int64)Source, (__int64)CurrentThread);
    if ( Process )
    {
      UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
    }
  }
  MiDeleteAweBitMap((unsigned __int64)Destination & 0xFFFFFFFFFFFFFFC0uLL, Process);
  return 0LL;
}
