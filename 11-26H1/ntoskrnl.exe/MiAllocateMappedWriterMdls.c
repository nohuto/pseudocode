/*
 * XREFs of MiAllocateMappedWriterMdls
 * Callers:
 *     MiCreateNewSection
 * Callees:
 *     KeSetEvent
 *     MiAllocateModWriterEntry
 *     MiLockPartitionMappedWriter
 *     MiUnlockPartitionMappedWriter
 */

__int64 __fastcall MiAllocateMappedWriterMdls(__int64 a1)
{
  _QWORD *v3; // rcx
  unsigned int v4; // edi
  _DWORD *ModWriterEntry; // rax
  unsigned int v6; // edi
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v8; // rcx
  unsigned __int64 v9; // rax
  __int64 v10; // rbp

  if ( *(_DWORD *)(a1 + 764) )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  MiLockPartitionMappedWriter(a1, (__int64)CurrentThread);
  if ( *(_DWORD *)(a1 + 764) )
  {
    MiUnlockPartitionMappedWriter(a1, (__int64)CurrentThread);
    return 0LL;
  }
  LODWORD(v8) = 20;
  v9 = *(_QWORD *)(a1 + 22288) >> 15;
  if ( v9 >= 0x14 )
  {
    v8 = *(_QWORD *)(a1 + 22288) >> 15;
    if ( v9 > 0x80 )
    {
      LODWORD(v8) = 128;
    }
  }
  *(_DWORD *)(a1 + 760) = v8;
  v10 = a1 + 776;
  v4 = 0;
  while ( v4 < 4 )
  {
    ModWriterEntry = MiAllocateModWriterEntry(a1, 16LL, 1);
    if ( !ModWriterEntry )
    {
      if ( !v4 )
      {
        v6 = -1073741670;
        goto LABEL_18;
      }
      break;
    }
    ModWriterEntry[10] |= 1u;
    *((_QWORD *)ModWriterEntry + 7) = a1;
    v3 = *(_QWORD **)(a1 + 784);
    if ( *v3 != v10 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)ModWriterEntry = v10;
    ++v4;
    *((_QWORD *)ModWriterEntry + 1) = v3;
    *v3 = ModWriterEntry;
    *(_QWORD *)(a1 + 784) = ModWriterEntry;
  }
  *(_DWORD *)(a1 + 764) = v4;
  v6 = 0;
  if ( *(_BYTE *)(a1 + 816) )
  {
    *(_BYTE *)(a1 + 816) = 0;
    KeSetEvent((PRKEVENT)(a1 + 792), 0, 0);
  }
LABEL_18:
  MiUnlockPartitionMappedWriter(a1, (__int64)CurrentThread);
  return v6;
}
