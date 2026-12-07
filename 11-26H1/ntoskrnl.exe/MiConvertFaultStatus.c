/*
 * XREFs of MiConvertFaultStatus
 * Callers:
 *     MmAccessFault
 * Callees:
 *     EtwTracePageFault
 *     FsRtlIsTotalDeviceFailure
 *     MiCheckAvailablePagesForFaultDelay
 *     MiDelayFaultingThread
 *     MiPageAvailable
 *     MiWaitForFreePage
 */

__int64 __fastcall MiConvertFaultStatus(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // ebx
  struct _KTHREAD *CurrentThread; // rdx
  __int64 v7; // rax
  int v8; // ebx
  _QWORD *v9; // rbp
  int v10; // eax
  unsigned int v11; // ecx
  __int64 v12; // r9
  unsigned __int64 v13; // rax
  int v14; // ecx

  v3 = a3;
  if ( (_DWORD)a3 == -1073740748 )
  {
    return 873LL;
  }
  if ( (int)a3 < 0
    && ((_DWORD)a3 == -1073741670
     || (_DWORD)a3 == -1073741801
     || (_DWORD)a3 == -1073741663
     || a2 > 0x1000 && !FsRtlIsTotalDeviceFailure(a3)) )
  {
    CurrentThread = KeGetCurrentThread();
    if ( ((__int64)CurrentThread[1].Queue & 4) == 0 && (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 0xC) == 0 )
    {
      v7 = *(_QWORD *)(a1 + 16);
      if ( (v7 & 1) != 0 )
      {
        v13 = v7 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( *(_BYTE *)v13 == 5 )
        {
          v14 = *(_DWORD *)(v13 + 56);
          if ( (v14 & 0xC) != 0 && (v14 & 0x80u) == 0 )
          {
            return 3221225688LL;
          }
        }
      }
      v8 = 0;
      v9 = (_QWORD *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 174LL));
      v10 = MiCheckAvailablePagesForFaultDelay(v9, (__int64)CurrentThread, a3, (*(_DWORD *)(a1 + 80) & 0x10) == 0, 0LL);
      if ( v10 )
      {
        v8 = 65546;
        if ( (v10 & 2) != 0 )
        {
          v8 = 196618;
        }
      }
      v11 = 10;
      if ( v9[2816] < 0x400uLL )
      {
        v8 = 10;
      }
      if ( (*(_DWORD *)(a1 + 80) & 4) != 0 || (v11 = v8, (_WORD)v8) )
      {
        MiDelayFaultingThread(v11);
      }
      if ( !(unsigned int)MiPageAvailable((__int64)v9, 0) )
      {
        MiWaitForFreePage((__int64)v9, (*(_DWORD *)(a1 + 80) & 0x10) != 0 ? 2 : 0);
        return 873LL;
      }
      return 873LL;
    }
    return 3221225495LL;
  }
  else
  {
    if ( !*(_QWORD *)(a1 + 104) && (PerfGlobalGroupMask[0] & 0x1000) != 0 )
    {
      v12 = 0LL;
      if ( (*(_QWORD *)(a1 + 16) & 1) == 0 )
      {
        v12 = *(_QWORD *)(a1 + 16);
      }
      EtwTracePageFault(v3, *(_QWORD *)a1, BYTE1(*(_DWORD *)(a1 + 80)) & 1, v12);
    }
    return v3;
  }
}
