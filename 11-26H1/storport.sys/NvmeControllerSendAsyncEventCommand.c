/*
 * XREFs of NvmeControllerSendAsyncEventCommand
 * Callers:
 *     NvmeControllerAsyncEventCommandCompletion
 *     NvmeControllerGetLogPageCompletionForAER
 *     NvmeControllerReConfigAsyncEventCompletion
 *     NvmeControllerStartAsyncEventCommands
 * Callees:
 *     NvmeControllerProcessCommand
 */

__int64 __fastcall NvmeControllerSendAsyncEventCommand(_QWORD *SystemArgument2, _IRP *a2)
{
  __int64 v3; // rax

  if ( !a2 )
  {
    return 3221225485LL;
  }
  v3 = *(_QWORD *)&a2->Type;
  WORD2(a2->IoStatus.Pointer) = 0;
  *(_DWORD *)(*(_QWORD *)&a2->Type + 4256LL) = *(_DWORD *)(v3 + 4256) | 1;
  *(_DWORD *)(*(_QWORD *)&a2->Type + 4256LL) |= 0x20u;
  *(_DWORD *)(*(_QWORD *)&a2->Type + 4256LL) &= ~2u;
  *(_DWORD *)(*(_QWORD *)&a2->Type + 4256LL) &= ~0x40u;
  *(_DWORD *)(*(_QWORD *)&a2->Type + 4256LL) |= 0x1000u;
  *(_DWORD *)(*(_QWORD *)&a2->Type + 4256LL) |= 0x2000u;
  *(_WORD *)(*(_QWORD *)&a2->Type + 4252LL) = 0;
  *(_QWORD *)(*(_QWORD *)&a2->Type + 4184LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)&a2->Type + 4192LL) = NvmeControllerAsyncEventCommandCompletion;
  *(_QWORD *)(*(_QWORD *)&a2->Type + 4200LL) = a2;
  *(_QWORD *)(*(_QWORD *)&a2->Type + 4160LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)&a2->Type + 4168LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)&a2->Type + 4248LL) = 0;
  *(_BYTE *)(*(_QWORD *)&a2->Type + 4096LL) = 12;
  return NvmeControllerProcessCommand(SystemArgument2, a2);
}
