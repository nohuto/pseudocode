/*
 * XREFs of DbgkWerCaptureLiveKernelDump2
 * Callers:
 *     DbgkWerCaptureLiveKernelDump
 *     NtPowerInformation
 *     PopPowerButtonWorkCallback
 * Callees:
 *     DbgkpWerCleanupContext
 *     DbgkpWerFreePool
 *     DbgkpWerIsFullLiveDumpDisabled
 *     DbgkpWerProcessPolicyResult
 *     DbgPrintEx
 *     ExAllocatePool2
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall DbgkWerCaptureLiveKernelDump2(
        _WORD *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  char v7; // di
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v14; // ebx
  _WORD *Pool2; // rsi
  __int64 v16; // rcx
  _WORD *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rax
  _WORD *v20; // rdx
  int v21; // eax
  int v22; // edx
  unsigned int v23; // ecx
  int v24; // edx
  int Report; // eax
  unsigned int v26; // eax
  char v27[4]; // [rsp+20h] [rbp-58h] BYREF
  int v28; // [rsp+24h] [rbp-54h] BYREF
  __int64 v29[10]; // [rsp+28h] [rbp-50h] BYREF

  v7 = 1;
  v27[0] = 1;
  v28 = 0;
  v29[0] = 0LL;
  if ( KeGetCurrentIrql() )
  {
    DbgPrintEx(5u, 1u, "DBGK: DbgkWerCaptureLiveKernelDump2: called at IRQL > PASSIVE_LEVEL\n");
    return 3221225800LL;
  }
  if ( !DbgkpWerInitialized )
  {
    DbgPrintEx(5u, 1u, "DBGK: DbgkWerCaptureLiveKernelDump2: called before initialization.\n");
    return 3221225635LL;
  }
  if ( DbgkpWerIsFullLiveDumpDisabled() )
  {
    DbgPrintEx(5u, 1u, "DBGK: Full Live Kernel Dumps are disabled. Failing request.\n");
    return 3221227524LL;
  }
  if ( !a7 )
  {
    DbgPrintEx(5u, 1u, "DBGK: DbgkWerCaptureLiveKernelDump2: Called without dump control.\n");
    return 3221225485LL;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( _InterlockedExchange(&DbgkpBusy, 1) == 1 )
  {
    v14 = -1073741267;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xB0uLL, 'WgbD');
    if ( Pool2 )
    {
      if ( a1 )
      {
        v16 = 16LL;
        v17 = a1;
        v18 = 16LL;
        do
        {
          if ( !*v17 )
          {
            break;
          }
          ++v17;
          --v18;
        }
        while ( v18 );
        v14 = v18 == 0 ? 0xC000000D : 0;
        if ( v18 )
        {
          v19 = 2147483646LL;
          v20 = Pool2;
          while ( v19 )
          {
            if ( *a1 )
            {
              *v20++ = *a1++;
              --v19;
              if ( --v16 )
              {
                continue;
              }
            }
            if ( !v16 )
            {
              *(v20 - 1) = 0;
              v14 = -2147483643;
              goto LABEL_31;
            }
            break;
          }
          v21 = DbgkpWerDefaultPolicy;
          *v20 = 0;
          if ( (*(_BYTE *)(a7 + 24) & 2) != 0 )
          {
            v21 = 1;
          }
          v28 = v21;
          v22 = *((_DWORD *)Pool2 + 26);
          v23 = v22 & 0xFFFFFFFD;
          *((_QWORD *)Pool2 + 7) = a5;
          v24 = v22 | 2;
          *((_QWORD *)Pool2 + 8) = a6;
          *((_DWORD *)Pool2 + 8) = a2;
          *((_QWORD *)Pool2 + 5) = a3;
          *((_QWORD *)Pool2 + 6) = a4;
          *((_QWORD *)Pool2 + 9) = a7;
          if ( (*(_BYTE *)(a7 + 24) & 8) == 0 )
          {
            v23 = v24;
          }
          *((_DWORD *)Pool2 + 26) = v23;
          v29[0] = 0LL;
          Report = WerLiveKernelCreateReport((__int64)Pool2, (__int64)&v28, (__int64)v29);
          v14 = Report;
          if ( Report < 0 )
          {
            DbgPrintEx(
              5u,
              0,
              "DBGK: DbgkWerCaptureLiveKernelDump: WerLiveKernelCreateReport failed, status 0x%x.\n\n",
              Report);
            goto LABEL_34;
          }
          v26 = DbgkpWerProcessPolicyResult((__int64)Pool2, v28, v29[0], v27);
          v7 = v27[0];
          v14 = v26;
LABEL_31:
          if ( !v7 )
          {
            goto LABEL_36;
          }
        }
      }
      else
      {
        v14 = -1073741811;
      }
LABEL_34:
      DbgkpWerCleanupContext((__int64)Pool2);
      DbgkpWerFreePool(Pool2);
    }
    else
    {
      v14 = -1073741670;
    }
    _InterlockedExchange(&DbgkpBusy, 0);
  }
LABEL_36:
  KeLeaveCriticalRegion();
  return v14;
}
