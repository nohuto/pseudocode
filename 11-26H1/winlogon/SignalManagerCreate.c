/*
 * XREFs of SignalManagerCreate @ 0x14002D740
 * Callers:
 *     StateMachineCreate @ 0x14002D550 (StateMachineCreate.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     SignalManagerDestroy @ 0x14002DAB0 (SignalManagerDestroy.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

__int64 __fastcall SignalManagerCreate(__int64 a1, _RTL_CRITICAL_SECTION **a2)
{
  ULONG LastError; // esi
  _RTL_CRITICAL_SECTION *v4; // rax
  _RTL_CRITICAL_SECTION *v5; // rdi
  int v6; // eax
  _RTL_CRITICAL_SECTION_DEBUG *EventW; // rax
  LPVOID v8; // rax
  LPVOID v9; // rax
  unsigned int i; // edx
  __int64 v11; // rcx
  _QWORD *LockSemaphore; // rax
  unsigned int j; // ebx
  LPVOID v14; // rax
  CMachine *v15; // rcx
  CMachine *v16; // rcx
  unsigned __int16 v17; // dx
  unsigned __int16 v18; // dx
  _RTL_CRITICAL_SECTION *v20; // [rsp+60h] [rbp+18h] BYREF

  LastError = 0;
  v20 = 0LL;
  v4 = (_RTL_CRITICAL_SECTION *)HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0x90uLL);
  v5 = v4;
  v20 = v4;
  if ( !v4 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids);
    }
    goto LABEL_15;
  }
  v6 = RtlInitializeCriticalSection(v4);
  if ( v6 < 0 )
  {
    LastError = RtlNtStatusToDosError(v6);
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_41;
    }
    v17 = 11;
LABEL_24:
    WPP_SF_d(*((_QWORD *)v16 + 2), v17, (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, LastError);
    goto LABEL_41;
  }
  EventW = (_RTL_CRITICAL_SECTION_DEBUG *)CreateEventW(0LL, 0, 0, 0LL);
  v5[1].DebugInfo = EventW;
  if ( !EventW )
  {
    LastError = GetLastError();
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_41;
    }
    v17 = 12;
    goto LABEL_24;
  }
  v8 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0xBCuLL);
  v5[1].OwningThread = v8;
  if ( !v8 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v18 = 13;
LABEL_33:
      WPP_SF_d(*((_QWORD *)v15 + 2), v18, (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, 0);
      LastError = 14;
      goto LABEL_41;
    }
LABEL_15:
    LastError = 14;
    goto LABEL_41;
  }
  v9 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0x468uLL);
  v5[1].LockSemaphore = v9;
  if ( v9 )
  {
    v5[1].LockCount = 47;
    for ( i = 0; i < 0x2F; ++i )
    {
      *((_DWORD *)v5[1].OwningThread + i) = 0;
      v11 = 3LL * i;
      LockSemaphore = v5[1].LockSemaphore;
      *(_OWORD *)&LockSemaphore[v11] = 0LL;
      LockSemaphore[v11 + 2] = 0LL;
    }
    for ( j = 0; ; ++j )
    {
      if ( j >= 8 )
      {
        LODWORD(v5[3].OwningThread) = 0;
        goto LABEL_41;
      }
      v14 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0xBCuLL);
      *(&v5[1].SpinCount + j) = (ULONG_PTR)v14;
      if ( !v14 )
        break;
    }
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v18 = 15;
      goto LABEL_33;
    }
    goto LABEL_15;
  }
  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
  {
    goto LABEL_15;
  }
  LastError = 14;
  WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, 0);
LABEL_41:
  if ( LastError )
    SignalManagerDestroy(&v20);
  else
    *a2 = v5;
  return LastError;
}
