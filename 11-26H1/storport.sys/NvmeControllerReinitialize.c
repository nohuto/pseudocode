/*
 * XREFs of NvmeControllerReinitialize
 * Callers:
 *     NvmeControllerResetRecovery
 * Callees:
 *     NvmeControllerDeleteExtendedCommandsInZombieList
 *     NvmeControllerInitPhase1
 *     NvmeControllerInitPhase2
 *     NvmeControllerInitPhase3
 *     NvmeControllerIoQueuesFreeResources
 *     NvmeControllerQueuesReInit
 */

__int64 __fastcall NvmeControllerReinitialize(_SLIST_HEADER *a1, __int64 a2, __int64 a3)
{
  int inited; // ecx
  __int64 Region; // rdx
  __int64 v6; // rdi
  char v7; // di
  __int64 v8; // rdx

  inited = 0;
  Region = a1[80].Region;
  v6 = a1[60].Region & 0x800000;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(Region + 4), 1, 0) != 1 )
  {
    if ( v6 )
    {
      NvmeControllerIoQueuesFreeResources((__int64)a1, Region, a3);
    }
    else
    {
      NvmeControllerQueuesReInit((__int64)a1);
    }
    NvmeControllerDeleteExtendedCommandsInZombieList((__int64)a1);
    v7 = v6 != 0;
    inited = NvmeControllerInitPhase1(a1, v7);
    if ( inited >= 0 )
    {
      LOBYTE(v8) = v7;
      inited = NvmeControllerInitPhase2((__int64)a1, v8, 1);
      if ( inited >= 0 )
      {
        inited = NvmeControllerInitPhase3(a1, 1);
      }
    }
    *(_DWORD *)(a1[80].Region + 4) = 0;
  }
  return (unsigned int)inited;
}
