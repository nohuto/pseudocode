/*
 * XREFs of MiTrimUnusedPageFileRegionsWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeInsertQueueApc
 *     KeQueryUnbiasedInterruptTimePrecise
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     MiContractWsSwapPageFile
 *     MiLockWsSwapExclusive
 *     MiMakePageFilePte
 *     MiPageFileLargestBitmapsRun
 *     MiReleasePageFileInfo
 *     MiTransferSoftwarePte
 *     MiUnlockWsSwapExclusive
 *     MiUpdatePageFileHighInPte
 *     PsDereferencePartition
 *     ZwFsControlFile
 */

void __fastcall MiTrimUnusedPageFileRegionsWorker(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // r15
  unsigned __int64 PageFilePte; // rsi
  bool v4; // zf
  unsigned int v5; // ebx
  unsigned int v6; // r12d
  __int64 v7; // r13
  unsigned int v8; // eax
  unsigned __int64 v9; // rax
  unsigned __int64 updated; // rdi
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rbx
  int v13; // r15d
  signed __int32 v14[8]; // [rsp+0h] [rbp-100h] BYREF
  NTSTATUS Status; // [rsp+50h] [rbp-B0h]
  __int128 Object; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v17; // [rsp+68h] [rbp-98h]
  __int128 v18; // [rsp+78h] [rbp-88h]
  unsigned int v19; // [rsp+8Ch] [rbp-74h]
  unsigned __int64 QpcTimeStamp; // [rsp+90h] [rbp-70h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+98h] [rbp-68h] BYREF
  __int16 v22; // [rsp+B0h] [rbp-50h] BYREF
  char v23; // [rsp+B2h] [rbp-4Eh]
  __int64 v24; // [rsp+B8h] [rbp-48h]
  void (*v25)(__int64, __int64, __int64, __int64, __int64); // [rsp+D0h] [rbp-30h]
  __int64 v26; // [rsp+D8h] [rbp-28h]
  __int64 (__fastcall *v27)(PRKEVENT); // [rsp+E0h] [rbp-20h]
  __int128 *p_Object; // [rsp+E8h] [rbp-18h]
  __int16 v29; // [rsp+100h] [rbp+0h]
  char v30; // [rsp+102h] [rbp+2h]
  __int128 InputBuffer; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int64 v32; // [rsp+120h] [rbp+20h]

  memset_0(&v22, 0, 0x58uLL);
  v32 = 0LL;
  Object = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  InputBuffer = 0LL;
  IoStatusBlock = 0LL;
  CurrentThread = KeGetCurrentThread();
  QpcTimeStamp = (unsigned __int64)CurrentThread;
  PageFilePte = MiMakePageFilePte(0);
  if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 1096)) )
  {
    MiLockWsSwapExclusive((__int64)CurrentThread, a1);
    v4 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v4 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    v5 = *(_DWORD *)(a1 + 22296);
    v6 = 0;
    v19 = v5;
    if ( v5 )
    {
      do
      {
        v7 = *(_QWORD *)(a1 + 8LL * v6 + 22304);
        if ( (*(_WORD *)(v7 + 172) & 0x850) == 0x10 )
        {
          *(_QWORD *)&Object = 393216LL;
          *(_QWORD *)&v17 = (char *)&Object + 8;
          *((_QWORD *)&Object + 1) = (char *)&Object + 8;
          v18 = v6 | 0x200000000000uLL;
          *((_QWORD *)&v17 + 1) = a1;
          v8 = MiPageFileLargestBitmapsRun(v7);
          if ( v8 >= DWORD1(v18) )
          {
            do
            {
              v24 = *(_QWORD *)(a1 + 1088);
              v22 = 18;
              v25 = xHalTimerWatchdogStop;
              v23 = 88;
              v27 = MiTrimUnusedPageFileRegionsApc;
              v29 = 0;
              p_Object = &Object;
              v26 = 0LL;
              v30 = 0;
              KeInsertQueueApc((__int64)&v22, (__int64)&Object, 0LL, 0);
              KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
              if ( !HIDWORD(v18) )
              {
                break;
              }
              *((_QWORD *)&InputBuffer + 1) = (unsigned __int64)DWORD2(v18) << 12;
              v32 = (unsigned __int64)HIDWORD(v18) << 12;
              *(_QWORD *)&InputBuffer = 0x100000000LL;
              KeResetEvent((PRKEVENT)&Object);
              Status = ZwFsControlFile(
                         *(HANDLE *)(v7 + 192),
                         0LL,
                         MiIrpCompletionApcRoutine,
                         &Object,
                         &IoStatusBlock,
                         0x98208u,
                         &InputBuffer,
                         0x18u,
                         0LL,
                         0);
              if ( Status == STATUS_PENDING )
              {
                KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
                Status = IoStatusBlock.Status;
              }
              v9 = MiTransferSoftwarePte(PageFilePte, v7, DWORD2(v18), 3);
              updated = v9;
              if ( !qword_140E2DB00 || (v9 & 0x10) != 0 )
              {
                v11 = v9;
              }
              else
              {
                v11 = v9 & qword_140E2DB08;
              }
              v12 = HIDWORD(v11);
              if ( HIDWORD(v18) )
              {
                v13 = HIDWORD(v18);
                do
                {
                  MiReleasePageFileInfo(a1, updated, 2);
                  LODWORD(v12) = v12 + 1;
                  updated = MiUpdatePageFileHighInPte(updated, v12);
                  --v13;
                }
                while ( v13 );
              }
              if ( Status < 0 )
              {
                break;
              }
              KeResetEvent((PRKEVENT)&Object);
              *((_QWORD *)&v18 + 1) = (unsigned int)(HIDWORD(v18) + DWORD2(v18));
            }
            while ( DWORD2(v18) < *(_DWORD *)v7 );
            v5 = v19;
          }
        }
        ++v6;
      }
      while ( v6 < v5 );
      CurrentThread = (struct _KTHREAD *)QpcTimeStamp;
    }
    --CurrentThread->SpecialApcDisable;
    MiUnlockWsSwapExclusive((__int64)CurrentThread, a1);
    MiContractWsSwapPageFile(a1);
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 1096));
    *(_QWORD *)(a1 + 1240) = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
    _InterlockedOr(v14, 0);
    *(_QWORD *)(a1 + 1232) = 0LL;
  }
  PsDereferencePartition(*(_QWORD *)(a1 + 256));
}
