/*
 * XREFs of MiFlushAllFilesystemPages
 * Callers:
 *     MiGetNextPageTablePte
 *     MiInPageSingleKernelStack
 *     MiMakeSystemAddressValid
 *     MiReadPagefilePage
 *     MiShutdownSystem
 *     MiWaitForInPageComplete
 * Callees:
 *     CcForEachPartition
 *     KeDelayExecutionThread
 *     KeSetEvent
 *     MiEmptyAllWorkingSets
 */

unsigned __int64 __fastcall MiFlushAllFilesystemPages(int a1)
{
  unsigned __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rdx
  int v3; // edi
  unsigned int i; // ebx
  bool v5; // zf

  result = KeGetCurrentIrql();
  if ( (unsigned __int8)result <= 1u )
  {
    CurrentThread = KeGetCurrentThread();
    if ( (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 0x1000) == 0 )
    {
      result = (unsigned __int64)CurrentThread[1].ApcState.ApcListHead[0].Blink;
      if ( (__int64 (__fastcall *)())result != MiModifiedPageWriter
        && (__int64 (__fastcall *)())result != MiMappedPageWriter )
      {
        if ( a1 == 1 )
        {
          result = (unsigned int)_InterlockedIncrement(&dword_140E2F048);
          if ( (_DWORD)result != 1 )
          {
            return result;
          }
          MiEmptyAllWorkingSets((__int64)&MiSystemPartition);
        }
        _InterlockedIncrement(&dword_140E38424);
        result = qword_140E3DC20;
        if ( qword_140E3DB50 != qword_140E3DC20 )
        {
          v3 = dword_140E383BC;
LABEL_10:
          for ( i = 0; i < 0xFF; ++i )
          {
            KeSetEvent(&stru_140E38428, 0, 0);
            CcForEachPartition((__int64)CcNotifyWriteBehindHelper, 2LL, 0, 0);
            result = qword_140E3DC20;
            if ( qword_140E3DB50 == qword_140E3DC20 )
            {
              break;
            }
            KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&Mi30Milliseconds);
            result = (unsigned int)dword_140E383BC;
            v5 = v3 == dword_140E383BC;
            v3 = dword_140E383BC;
            if ( !v5 )
            {
              goto LABEL_10;
            }
          }
        }
        _InterlockedDecrement(&dword_140E38424);
      }
    }
  }
  return result;
}
