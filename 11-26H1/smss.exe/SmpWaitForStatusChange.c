/*
 * XREFs of SmpWaitForStatusChange
 * Callers:
 *     SmpHandleConnectionRequest
 *     SmpSbCreateSession
 *     SmpTerminateCSR
 *     SmpWaitForSingleSubSys
 *     SmpWaitForSubSysStartup
 * Callees:
 *     SmLogFailureInt
 *     SmpCheckSubSysStatus
 *     SmpDisposeSubSysSynch
 *     SmpGetProcessId
 *     SmpGetSubSysSynch
 *     SmpLockKnownSubSysList
 *     SmpUnlockKnownSubSysList
 */

__int64 __fastcall SmpWaitForStatusChange(__int64 a1, int a2, int *a3)
{
  HANDLE *v6; // rbp
  signed __int64 v7; // rbx
  HANDLE *SubSysSynch; // rsi
  signed __int64 v9; // rax
  ULONG v10; // ecx
  NTSTATUS v11; // eax
  unsigned int v12; // esi
  __int64 ProcessId; // rax
  HANDLE Object[9]; // [rsp+30h] [rbp-48h] BYREF
  LARGE_INTEGER Interval; // [rsp+80h] [rbp+8h] BYREF

  *(_OWORD *)Object = 0LL;
  v6 = 0LL;
  while ( 1 )
  {
    v7 = *(_QWORD *)(a1 + 16);
    if ( v7 )
    {
      goto LABEL_10;
    }
    SmpUnlockKnownSubSysList((__int64)a3);
    SubSysSynch = (HANDLE *)SmpGetSubSysSynch();
    v7 = (signed __int64)SubSysSynch;
    if ( !SubSysSynch )
    {
      Interval.QuadPart = -50000000LL;
      NtDelayExecution(0, &Interval);
    }
    SmpLockKnownSubSysList(*(_DWORD *)(a1 + 64), *a3, 0LL);
    if ( (unsigned int)SmpCheckSubSysStatus(a1) )
    {
      break;
    }
    if ( SubSysSynch )
    {
      if ( *(_QWORD *)(a1 + 16) )
      {
        v6 = SubSysSynch;
        v7 = *(_QWORD *)(a1 + 16);
      }
      else
      {
        v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), (signed __int64)SubSysSynch, 0LL);
        if ( v9 )
        {
          v7 = v9;
          v6 = SubSysSynch;
        }
      }
LABEL_10:
      _InterlockedIncrement((volatile signed __int32 *)v7);
      SmpUnlockKnownSubSysList((__int64)a3);
      if ( v6 )
      {
        SmpDisposeSubSysSynch(v6);
      }
      v10 = 1;
      Object[0] = *(HANDLE *)(v7 + 8);
      if ( a2 == 1 )
      {
        v10 = 2;
        Object[1] = *(HANDLE *)(a1 + 32);
      }
      v11 = NtWaitForMultipleObjects(v10, Object, WaitAny, 0, 0LL);
      v12 = v11;
      if ( v11 )
      {
        if ( v11 == STATUS_WAIT_1 )
        {
          ProcessId = SmpGetProcessId(*(void **)(a1 + 48));
          SmLogFailureInt("SmpWaitForStatusChange", 965, ProcessId, 0LL, 1);
          v12 = -1073741823;
        }
      }
      else
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7, 0xFFFFFFFF) == 1 )
        {
          SmpDisposeSubSysSynch((HANDLE *)v7);
        }
        v12 = 0;
      }
      SmpLockKnownSubSysList(*(_DWORD *)(a1 + 64), *a3, 0LL);
      return v12;
    }
  }
  if ( SubSysSynch )
  {
    SmpDisposeSubSysSynch(SubSysSynch);
  }
  return 0LL;
}
