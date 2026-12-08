/*
 * XREFs of AlpcpInitSystem
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     __security_check_cookie
 *     AlpcpInitializeMessageLog
 *     ExAllocatePool2
 *     ExCreateHandleTable
 *     ExInitializeNPagedLookasideList
 *     ExInitializePagedLookasideListInternal
 *     KeInitializeEvent
 *     KeLeaveCriticalRegion
 *     memset_0
 *     NtQuerySystemInformation
 *     ObCreateObjectTypeEx
 *     RtlInitUnicodeString
 */

__int64 AlpcpInitSystem()
{
  struct _KTHREAD *CurrentThread; // rax
  _KEVENT *Pool2; // rax
  int v2; // ebx
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rdx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD Src[3]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v8; // [rsp+5Ch] [rbp-A4h]
  int v9; // [rsp+6Ch] [rbp-94h]
  __int64 v10; // [rsp+74h] [rbp-8Ch]
  int v11; // [rsp+7Ch] [rbp-84h]
  __int64 (__fastcall *v12)(int, __int64, __int64, __int64, _DWORD *); // [rsp+88h] [rbp-78h]
  void (__fastcall *v13)(__int64, __int64, __int64, struct _KLOCK_ENTRIES *); // [rsp+90h] [rbp-70h]
  void (__fastcall *v14)(__int64, __int64, __int64, struct _KLOCK_ENTRIES *); // [rsp+98h] [rbp-68h]
  _BYTE SystemInformation[8]; // [rsp+D0h] [rbp-30h] BYREF
  int v16; // [rsp+D8h] [rbp-28h]
  int v17; // [rsp+E8h] [rbp-18h]

  DestinationString = 0LL;
  memset_0(SystemInformation, 0, 0x40uLL);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'nIlA');
  AlpcpDummyEvent = (__int64)Pool2;
  if ( Pool2 )
  {
    KeInitializeEvent(Pool2, NotificationEvent, 1u);
    AlpcpPortListLock = 0LL;
    qword_140F15428 = (__int64)&AlpcpPortList;
    AlpcpPortList = &AlpcpPortList;
    RtlInitUnicodeString(&DestinationString, L"ALPC Port");
    memset_0(Src, 0, 0x78uLL);
    LOWORD(Src[0]) = 120;
    v12 = AlpcpOpenPort;
    v10 = 512LL;
    v13 = AlpcpClosePort;
    v11 = 504;
    v14 = AlpcpDeletePort;
    Src[2] = 128;
    v8 = AlpcpPortMapping;
    v9 = 2031617;
    BYTE2(Src[0]) = 16;
    v2 = ObCreateObjectTypeEx(&DestinationString, Src, 0LL, (__int16 *)0xF9, &AlpcPortObjectType);
    if ( v2 >= 0 )
    {
      AlpcMessageTable = (ULONG_PTR)ExCreateHandleTable(0LL, 0);
      ExInitializePagedLookasideListInternal(
        &AlpcpLookasides,
        (PVOID (*)(POOL_TYPE, SIZE_T, ULONG))AlpcpAllocateMessageFunction,
        (void (__stdcall *)(PVOID))AlpcpFreeMessageFunction,
        0,
        840,
        1934453825,
        32,
        0);
      ExInitializePagedLookasideListInternal(
        &stru_140E266C0,
        (PVOID (*)(POOL_TYPE, SIZE_T, ULONG))AlpcpAllocateBuffer,
        (void (__stdcall *)(PVOID))PspUserApcKernelRoutine,
        0,
        128,
        1229155393,
        32,
        0);
      ExInitializePagedLookasideListInternal(&stru_140E26740, 0LL, 0LL, 0, 128, 1632136257, 32, 0);
      ExInitializeNPagedLookasideList(&AlpcpNPLookasides, 0LL, 0LL, 0x200u, 0x20uLL, 'eSlA', 0x20u);
      v2 = NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL);
      if ( v2 >= 0 )
      {
        AlpcpRegionGranularity = v17;
        AlpcpViewGranularity = v16;
      }
      if ( AlpcpMessageLogEnabled )
      {
        v3 = 4096LL;
        v4 = 0x8000LL;
      }
      else
      {
        v3 = 0LL;
        v4 = 0LL;
      }
      AlpcpInitializeMessageLog(v3, v4);
      AlpcpCompletionListDatabase = 0LL;
      qword_140F15458 = (__int64)&qword_140F15450;
      qword_140F15450 = (__int64)&qword_140F15450;
    }
  }
  else
  {
    v2 = -1073741670;
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v2;
}
