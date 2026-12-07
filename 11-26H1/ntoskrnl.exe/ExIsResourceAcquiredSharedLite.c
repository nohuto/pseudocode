/*
 * XREFs of ExIsResourceAcquiredSharedLite
 * Callers:
 *     DifExIsResourceAcquiredSharedLiteWrapper
 *     FsRtlAcquireFileForCcFlushEx
 *     PnpRestartDeviceNode
 *     PnpUnlinkDeviceRemovalRelations
 *     PpDevNodeLockTree
 * Callees:
 *     ExpIsResourceAcquiredSharedLite
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

ULONG __stdcall ExIsResourceAcquiredSharedLite(PERESOURCE Resource)
{
  UCHAR ReservedLowFlags; // cl
  ULONG v3; // edi
  struct _KTHREAD *CurrentThread; // rbp
  unsigned __int8 v6; // si
  unsigned __int64 *p_LastXStateSaveDebugInfo; // rdx
  unsigned __int64 *SparePtr; // rcx
  unsigned __int8 CurrentIrql; // al

  ReservedLowFlags = Resource->ReservedLowFlags;
  if ( (ReservedLowFlags & 0x41) == 1 )
  {
    KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  if ( (ReservedLowFlags & 1) != 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql > 2u )
    {
      KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2uLL, 0LL);
    }
  }
  if ( (Resource->ReservedLowFlags & 1) != 0 )
  {
    v3 = 0;
    if ( ((__int64)Resource->SystemResourcesList.Flink & 1) == 0 && !((__int64)Resource->SystemResourcesList.Flink >> 2) )
    {
      return v3;
    }
    CurrentThread = KeGetCurrentThread();
    v6 = KeGetCurrentIrql();
    if ( v6 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v6, 2);
    }
    p_LastXStateSaveDebugInfo = &CurrentThread[1].LastXStateSaveDebugInfo;
    SparePtr = (unsigned __int64 *)CurrentThread[1].WaitBlock[3].SparePtr;
    if ( (unsigned __int64 *)*p_LastXStateSaveDebugInfo == p_LastXStateSaveDebugInfo )
    {
LABEL_14:
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
      }
      __writecr8(v6);
      return v3;
    }
    while ( (*((_BYTE *)SparePtr + 37) & 2) != 0 )
    {
      if ( Resource == (PERESOURCE)(SparePtr - 8) )
      {
        goto LABEL_23;
      }
LABEL_24:
      SparePtr = (unsigned __int64 *)*SparePtr;
      if ( SparePtr == p_LastXStateSaveDebugInfo )
      {
        goto LABEL_14;
      }
    }
    if ( (PERESOURCE)SparePtr[3] != Resource )
    {
      goto LABEL_24;
    }
LABEL_23:
    v3 += *((_DWORD *)SparePtr + 8);
    goto LABEL_24;
  }
  return ExpIsResourceAcquiredSharedLite((__int64)Resource);
}
