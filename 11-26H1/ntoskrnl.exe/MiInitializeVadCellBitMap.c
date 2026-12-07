/*
 * XREFs of MiInitializeVadCellBitMap
 * Callers:
 *     MiSelectUserAddress
 * Callees:
 *     LOCK_ADDRESS_SPACE
 *     MiExpandVadBitMap
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiInitializeVadCellBitMap(unsigned __int64 *a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned __int64 v5; // r8
  __int64 Process; // r14
  __int64 v7; // rdi
  int v8; // esi

  CurrentThread = KeGetCurrentThread();
  v5 = a1[8] >> 15 << 12;
  Process = (__int64)CurrentThread->ApcState.Process;
  v7 = *(_QWORD *)(Process + 1040);
  a1[2] = a1[8] & 0x7FFF;
  a1[1] = qword_140E2E208 + v5;
  *a1 = 0LL;
  if ( a2 )
  {
    ++*(_QWORD *)(v7 + 1112);
  }
  else
  {
    LOCK_ADDRESS_SPACE((__int64)CurrentThread, Process);
  }
  v8 = MiExpandVadBitMap(a1, 1uLL, 0LL, 0LL);
  if ( !v8 )
  {
    if ( a2 )
    {
      --*(_QWORD *)(v7 + 1112);
    }
    *a1 = 0LL;
  }
  a1[4] = a1[2];
  if ( !a2 )
  {
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
  }
  return v8 == 0 ? 0xC0000017 : 0;
}
