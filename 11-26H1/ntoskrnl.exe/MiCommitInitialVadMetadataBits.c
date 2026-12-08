/*
 * XREFs of MiCommitInitialVadMetadataBits
 * Callers:
 *     MiMapProcessExecutable
 * Callees:
 *     HalSystemVectorDispatchEntry
 *     LOCK_ADDRESS_SPACE_SHARED
 *     MiCommitVadMetadataBits
 *     MiGetFirstVad
 *     MiGetNextVad
 *     MiLockVad
 *     MiReadVadFlags
 *     MiReferenceVad
 *     MiUnlockAndDereferenceVad
 *     UNLOCK_ADDRESS_SPACE_SHARED
 */

__int64 __fastcall MiCommitInitialVadMetadataBits(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 Process; // rdi
  __int64 v6; // rcx
  _BOOL8 v7; // r14
  int v8; // edx
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  int v11; // ebp
  __int64 i; // rax
  unsigned __int64 v13; // rbx
  ULONG_PTR v14; // rcx
  __int64 v15; // r8
  struct _KLOCK_ENTRIES *v16; // r9

  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  v6 = *(_QWORD *)(*(_QWORD *)(Process + 1040) + 1392LL);
  v7 = v6 != 0;
  if ( (unsigned int)HalSystemVectorDispatchEntry(v6, (unsigned int)(v6 != 0) + 4, a3, a4) )
  {
    LODWORD(v7) = v8;
  }
  if ( !v7 )
  {
    return 0LL;
  }
  v11 = 0;
  LOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, Process, v9, v10);
  for ( i = (__int64)MiGetFirstVad(Process); ; i = MiGetNextVad(v13) )
  {
    v13 = i;
    if ( !i )
    {
      break;
    }
    if ( (MiReadVadFlags(i) & 0x1C) == 8 )
    {
      MiReferenceVad(v14);
      UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, Process);
      MiLockVad((__int64)CurrentThread, v13);
      v11 = MiCommitVadMetadataBits(v13, 0LL, v7);
      MiUnlockAndDereferenceVad(v13);
      if ( v11 < 0 )
      {
        return (unsigned int)v11;
      }
      LOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, Process, v15, v16);
    }
  }
  UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, Process);
  return (unsigned int)v11;
}
