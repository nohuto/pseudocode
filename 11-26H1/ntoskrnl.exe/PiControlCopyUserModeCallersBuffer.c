/*
 * XREFs of PiControlCopyUserModeCallersBuffer
 * Callers:
 *     NtPlugPlayControl
 *     PiControlGetDeviceInterfaceEnabled
 *     PiControlGetPropertyData
 *     PiControlGetRelatedDevice
 *     PiControlGetSetDeviceStatus
 *     PiControlMakeUserModeCallersCopy
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall PiControlCopyUserModeCallersBuffer(
        volatile void *Destination,
        volatile void *a2,
        unsigned int a3,
        int a4,
        char a5,
        int a6)
{
  if ( a5 )
  {
    if ( a6 )
    {
      if ( a3 && ((a4 - 1) & (unsigned int)a2) != 0 )
      {
        goto LABEL_5;
      }
      RtlCopyFromUser(Destination, a2, a3);
    }
    else
    {
      if ( a3 && ((a4 - 1) & (unsigned int)Destination) != 0 )
      {
LABEL_5:
        ExRaiseDatatypeMisalignment();
      }
      RtlCopyToUser(Destination, a2, a3);
    }
    return 0LL;
  }
  else
  {
    memmove((void *)Destination, (const void *)a2, a3);
    return 0LL;
  }
}
