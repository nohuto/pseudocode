/*
 * XREFs of MiInitializeVadBitMap
 * Callers:
 *     MmInitializeProcessAddressSpace
 * Callees:
 *     LOCK_ADDRESS_SPACE
 *     MiExpandVadBitMap
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 MiInitializeVadBitMap()
{
  unsigned int v0; // edx
  __int64 v1; // rdi
  volatile _KAFFINITY_EX *ActiveProcessors; // rbx
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  __int64 Process; // r14
  int v7; // r15d

  v0 = 0;
  v1 = 0LL;
  ActiveProcessors = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
  if ( ActiveProcessors[4].StaticBitmap[6] )
  {
    while ( 1 )
    {
      CurrentThread = KeGetCurrentThread();
      v4 = 9 * v1;
      v5 = ActiveProcessors[3].StaticBitmap[9 * v1 + 20] >> 15 << 12;
      Process = (__int64)CurrentThread->ApcState.Process;
      ActiveProcessors[3].StaticBitmap[v4 + 14] = ActiveProcessors[3].StaticBitmap[9 * v1 + 20] & 0x7FFF;
      ActiveProcessors[3].StaticBitmap[v4 + 13] = qword_140E2E208 + v5;
      ActiveProcessors[3].StaticBitmap[v4 + 12] = 0LL;
      LOCK_ADDRESS_SPACE((__int64)CurrentThread, Process);
      v7 = MiExpandVadBitMap(&ActiveProcessors[3].StaticBitmap[9 * v1 + 12], 1uLL, 0LL, 0LL);
      if ( !v7 )
      {
        ActiveProcessors[3].StaticBitmap[9 * v1 + 12] = 0LL;
      }
      ActiveProcessors[3].StaticBitmap[9 * v1 + 16] = ActiveProcessors[3].StaticBitmap[9 * v1 + 14];
      UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
      if ( !v7 )
      {
        break;
      }
      v0 = 0;
      if ( ++v1 >= ActiveProcessors[4].StaticBitmap[6] )
      {
        return v0;
      }
    }
    return (unsigned int)-1073741801;
  }
  return v0;
}
