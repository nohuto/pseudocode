/*
 * XREFs of MmCheckForSafeExecution
 * Callers:
 *     KiEmulateAtlThunk
 * Callees:
 *     LOCK_ADDRESS_SPACE_SHARED
 *     MiLocateAddress
 *     MiReadVadFlags
 *     MmValidateUserCallTarget
 *     UNLOCK_ADDRESS_SPACE_SHARED
 */

bool __fastcall MmCheckForSafeExecution(
        unsigned __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rsi
  char v7; // bl
  __int64 Process; // rbp
  struct _LIST_ENTRY *Address; // rbx
  struct _LIST_ENTRY *v11; // rax
  struct _LIST_ENTRY *v12; // rax
  bool v13; // bl

  CurrentThread = KeGetCurrentThread();
  v7 = (char)a4;
  Process = (__int64)CurrentThread->ApcState.Process;
  LOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, Process, a3, a4);
  if ( !v7
    && ((Address = MiLocateAddress(a1), v11 = MiLocateAddress(a2), !Address)
     || !v11
     || Address == v11
     || (MiReadVadFlags((__int64)Address) & 0x1C) == 8)
    || (v12 = MiLocateAddress(a3)) == 0LL
    || (v13 = 1, (MiReadVadFlags((__int64)v12) & 0x1C) != 8) )
  {
    v13 = 0;
  }
  UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, Process);
  if ( v13 )
  {
    return (unsigned int)MmValidateUserCallTarget(a3, 1) != 0;
  }
  return v13;
}
