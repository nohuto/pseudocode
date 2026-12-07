/*
 * XREFs of LdrpInitializeThread
 * Callers:
 *     _LdrpInitialize
 * Callees:
 *     LdrpAcquireLoaderLock
 *     LdrpAcquireSchedulerSharedDataSlot
 *     LdrpAllocateTls
 *     LdrpCallInitRoutine
 *     LdrpCallTlsInitializers
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpReleaseLoaderLock
 *     RtlActivateActivationContextUnsafeFast
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlpInitializeThreadActivationContextStack
 *     RtlRaiseStatus
 *     ZwDelayExecution
 *     ZwTerminateProcess
 */

int __fastcall LdrpInitializeThread(__int64 a1)
{
  struct _TEB *v1; // rbx
  _PEB *ProcessEnvironmentBlock; // rsi
  struct _TEB *v3; // rax
  NTSTATUS Tls; // eax
  NTSTATUS v5; // ebx
  __int64 v6; // rcx
  __int64 i; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, __int64); // rdi
  _QWORD v10[2]; // [rsp+20h] [rbp-D8h] BYREF
  __int128 v11; // [rsp+30h] [rbp-C8h]
  __int128 v12; // [rsp+40h] [rbp-B8h]
  __int128 v13; // [rsp+50h] [rbp-A8h]
  __int64 v14; // [rsp+60h] [rbp-98h]
  _QWORD v15[2]; // [rsp+70h] [rbp-88h] BYREF
  __int128 v16; // [rsp+80h] [rbp-78h]
  __int128 v17; // [rsp+90h] [rbp-68h]
  __int128 v18; // [rsp+A0h] [rbp-58h]
  __int64 v19; // [rsp+B0h] [rbp-48h]
  __int64 v20; // [rsp+C0h] [rbp-38h]
  __int64 (__fastcall *v21)(__int64, _QWORD, __int64); // [rsp+C8h] [rbp-30h]
  LARGE_INTEGER DelayInterval; // [rsp+108h] [rbp+10h] BYREF

  DelayInterval.QuadPart = 0LL;
  v1 = NtCurrentTeb();
  ProcessEnvironmentBlock = v1->ProcessEnvironmentBlock;
  if ( UseCOR && (v1->SameTebFlags & 0x400) != 0 )
  {
    *(_QWORD *)(a1 + 128) = __ROR8__(LdrpCorExeMainRoutine, 64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie;
  }
  LdrpAcquireSchedulerSharedDataSlot((__int64)v1);
  RtlpInitializeThreadActivationContextStack((__int64)v1);
  if ( (NtCurrentTeb()->SameTebFlags & 8) == 0 || (v3 = NtCurrentTeb(), (v3->SameTebFlags & 0x20) != 0) )
  {
    LODWORD(v3) = 0x2000;
    if ( (v1->SameTebFlags & 0x2000) == 0 )
    {
      while ( 1 )
      {
        Tls = LdrpAllocateTls();
        v5 = Tls;
        if ( Tls != STATUS_NO_MEMORY )
        {
          break;
        }
        DelayInterval.QuadPart = -3000000LL;
        ZwDelayExecution(0, &DelayInterval);
      }
      if ( Tls < 0 )
      {
        ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, Tls);
        RtlRaiseStatus(v5);
      }
      LdrpDrainWorkQueue(0);
      LdrpAcquireLoaderLock();
      for ( i = qword_1801C88F0; (__int64 *)i != &qword_1801C88F0; i = *(_QWORD *)i )
      {
        v20 = i;
        v6 = *(unsigned int *)(*(_QWORD *)(i + 152) + 56LL);
        if ( (int)v6 >= 9
          && ProcessEnvironmentBlock->ImageBaseAddress != *(void **)(i + 48)
          && (*(_DWORD *)(i + 104) & 0x40000) == 0 )
        {
          v8 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(i + 56);
          v21 = v8;
          if ( v8 )
          {
            if ( (*(_DWORD *)(i + 104) & 0x80000) != 0 && (*(_DWORD *)(i + 104) & 4) != 0 )
            {
              if ( byte_1801C8928 )
              {
                goto LABEL_23;
              }
              v10[0] = 72LL;
              v10[1] = 1LL;
              v11 = 0LL;
              v12 = 0LL;
              v13 = 0LL;
              v14 = 0LL;
              RtlActivateActivationContextUnsafeFast((__int64)v10, *(_QWORD *)(i + 136));
              if ( *(_WORD *)(i + 110) )
              {
                LdrpCallTlsInitializers(2u, i);
              }
              LdrpCallInitRoutine(v8, *(_QWORD *)(i + 48), 2u, 0LL);
              RtlDeactivateActivationContextUnsafeFast((__int64)v10);
            }
          }
        }
      }
      if ( *(_WORD *)(LdrpImageEntry + 110) && !byte_1801C8928 )
      {
        v15[0] = 72LL;
        v15[1] = 1LL;
        v16 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        RtlActivateActivationContextUnsafeFast((__int64)v15, *(_QWORD *)(LdrpImageEntry + 136));
        LdrpCallTlsInitializers(2u, LdrpImageEntry);
        RtlDeactivateActivationContextUnsafeFast((__int64)v15);
      }
LABEL_23:
      LdrpReleaseLoaderLock(v6, 21, 0);
      LODWORD(v3) = LdrpDropLastInProgressCount();
    }
  }
  return (int)v3;
}
