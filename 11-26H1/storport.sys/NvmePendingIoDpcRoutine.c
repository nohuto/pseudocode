/*
 * XREFs of NvmePendingIoDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     NvmeProcessPendingIoInSpecifiedGroup
 */

void __fastcall NvmePendingIoDpcRoutine(
        _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  ULONG CurrentProcessorNumber; // eax
  __int64 v6; // rdi
  __int64 v7; // r8
  LARGE_INTEGER v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // r8
  char v11; // al
  _DWORD *v12; // rax

  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v6 = 8LL * CurrentProcessorNumber;
  v7 = *(_QWORD *)(DeferredContext[138] + v6);
  _InterlockedExchange((volatile __int32 *)(v7 + 128), 0);
  if ( !*((_DWORD *)DeferredContext + 237) )
  {
    if ( NvmeProcessPendingIoInSpecifiedGroup((__int64)DeferredContext, CurrentProcessorNumber, v7) )
    {
      v8.QuadPart = -600LL;
LABEL_9:
      v12 = (_DWORD *)DeferredContext[161];
      if ( (!v12 || !*v12)
        && !_InterlockedCompareExchange(
              (volatile signed __int32 *)(*(_QWORD *)(DeferredContext[138] + v6) + 128LL),
              1,
              0) )
      {
        KeSetTimer(
          *(PKTIMER *)(*(_QWORD *)(v6 + DeferredContext[138]) + 16LL),
          v8,
          *(PKDPC *)(*(_QWORD *)(v6 + DeferredContext[138]) + 8LL));
      }
    }
    else
    {
      v9 = 0LL;
      v10 = *(_QWORD *)(v6 + DeferredContext[138]);
      while ( (unsigned int)v9 < *(_DWORD *)(v10 + 4) )
      {
        v11 = *(_BYTE *)(*(_QWORD *)(v10 + 8 * v9 + 264) + 72LL);
        *(_BYTE *)(*(_QWORD *)(v10 + 8 * v9 + 264) + 72LL) = 0;
        if ( v11 )
        {
          v8.QuadPart = -40LL;
          goto LABEL_9;
        }
        v9 = (unsigned int)(v9 + 1);
      }
    }
  }
}
