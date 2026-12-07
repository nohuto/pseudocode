/*
 * XREFs of VfIoPendingEntry
 * Callers:
 *     <none>
 * Callees:
 *     DifRegisterPlugin
 *     ExAllocatePool3
 *     PpvUtilInit
 *     VfIoPendingUnload
 *     VfPendingInitPhase1
 */

__int64 VfIoPendingEntry()
{
  int v0; // ebx
  _QWORD v2[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v3; // [rsp+40h] [rbp-28h]
  __int64 v4; // [rsp+50h] [rbp-18h]

  v2[0] = 0LL;
  v4 = 0LL;
  v2[1] = VfIoPendingUnload;
  v3 = 0LL;
  PpvUtilInit(1);
  if ( !VfForcedPendingLog )
  {
    if ( (unsigned int)VfForcedPendingLogLength > 0x100000 )
    {
      VfForcedPendingLogLength = 0x100000;
    }
    VfForcedPendingLog = ExAllocatePool3(
                           POOL_FLAG_NON_PAGED,
                           (unsigned __int64)(unsigned int)VfForcedPendingLogLength << 9,
                           'PFfV',
                           &VfExtendedParameters,
                           1u);
    if ( !VfForcedPendingLog )
    {
      v0 = -1073741801;
LABEL_6:
      VfIoPendingUnload();
      return (unsigned int)v0;
    }
  }
  v0 = DifRegisterPlugin(0LL, 0, 9u, (__int64)v2);
  if ( v0 < 0 )
  {
    goto LABEL_6;
  }
  if ( (unsigned int)InitializationPhase > 1 && !ViPendingWorkersCount )
  {
    VfPendingInitPhase1();
  }
  return (unsigned int)v0;
}
