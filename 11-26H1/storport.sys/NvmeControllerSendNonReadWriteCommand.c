/*
 * XREFs of NvmeControllerSendNonReadWriteCommand
 * Callers:
 *     NvmeCompletionDpcRoutine
 *     NvmeControllerProcessCommand
 *     NvmeControllerProcessPendingCommand
 *     StorRestartDeviceCommandQueue
 * Callees:
 *     NvmeControllerSubmitCommandToSQ
 *     NvmeControllerWaitForOutstandingIoComplete
 */

__int64 __fastcall NvmeControllerSendNonReadWriteCommand(
        _QWORD *SystemArgument2,
        _DWORD *a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  if ( *((_BYTE *)SystemArgument2 + 1228) )
  {
    return 3221225486LL;
  }
  if ( (a2[12] & 4) != 0 && (*(_DWORD *)(*(_QWORD *)a2 + 4256LL) & 0x4000) != 0 )
  {
    return 0LL;
  }
  if ( (a2[12] & 2) != 0 )
  {
    *(_DWORD *)(SystemArgument2[161] + 48LL) |= 0x10u;
    return 3221225488LL;
  }
  else
  {
    if ( (*(_DWORD *)(*(_QWORD *)a2 + 4256LL) & 1) != 0 )
    {
      a4 = SystemArgument2[89];
    }
    else if ( !a5 )
    {
      if ( (SystemArgument2[17] & 2) != 0 )
      {
        a4 = SystemArgument2[91] + 192LL * a3;
      }
      else
      {
        a4 = 192LL * *(unsigned __int16 *)(SystemArgument2[109] + 2LL * a3) + SystemArgument2[91] - 192LL;
      }
    }
    *(_WORD *)(*(_QWORD *)a2 + 4252LL) = *(_WORD *)(a4 + 136);
    if ( (*(_DWORD *)(*(_QWORD *)a2 + 4256LL) & 0x100) != 0 )
    {
      _interlockedbittestandset((volatile signed __int32 *)SystemArgument2 + 237, 1u);
      NvmeControllerWaitForOutstandingIoComplete((__int64)SystemArgument2, 0);
    }
    return NvmeControllerSubmitCommandToSQ(SystemArgument2, (signed __int64)a2, a4, a3, a5);
  }
}
