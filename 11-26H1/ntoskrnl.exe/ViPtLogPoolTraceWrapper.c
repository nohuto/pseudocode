/*
 * XREFs of ViPtLogPoolTraceWrapper
 * Callers:
 *     IoAllocateMdl
 *     IoFreeMdl
 *     IopAllocateMdl
 *     VerifierExAllocatePool
 *     VerifierExAllocatePool2
 *     VerifierExAllocatePoolWithTag
 *     VerifierExAllocatePoolWithTagPriority
 *     VfHandlePoolAlloc
 *     VfPtFreePoolNotification
 *     VfPtMiscPoolNotification
 * Callees:
 *     KeExpandKernelStackAndCalloutEx
 *     memset_0
 *     RtlEnoughStackSpaceForStackCapture
 *     ViPtCaptureStackTraceCallout
 *     ViPtLogPoolTrace
 *     ViPtProcessApt
 */

void __fastcall ViPtLogPoolTraceWrapper(__int64 a1, int a2, __int64 a3, char a4)
{
  __int128 Parameter; // [rsp+30h] [rbp-1E8h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+40h] [rbp-1D8h]
  int v10; // [rsp+1DCh] [rbp-3Ch]
  int v11; // [rsp+1E0h] [rbp-38h]
  char v12; // [rsp+1E4h] [rbp-34h]

  memset_0(&Parameter, 0, 0x1B8uLL);
  if ( a1 && ((VfOptionFlags & 0x1000) != 0 || VfPoolTraces) && a2 != 1850304854 )
  {
    if ( KeGetCurrentIrql() > 1u || RtlEnoughStackSpaceForStackCapture() )
    {
      ViPtCaptureStackTraceCallout(&Parameter);
    }
    else
    {
      KeExpandKernelStackAndCalloutEx(
        (PEXPAND_STACK_CALLOUT)ViPtCaptureStackTraceCallout,
        &Parameter,
        0xE30uLL,
        1u,
        0LL);
    }
    if ( v10 )
    {
      v11 = a2;
      *(_QWORD *)&Parameter = a1;
      v12 = a4 & 1;
      *((_QWORD *)&Parameter + 1) = a3;
      CurrentThread = KeGetCurrentThread();
      if ( (VfOptionFlags & 0x1000) != 0 )
      {
        ViPtProcessApt((__int64)&Parameter);
      }
      if ( (a4 & 2) == 0 )
      {
        ViPtLogPoolTrace(&Parameter);
      }
    }
  }
}
