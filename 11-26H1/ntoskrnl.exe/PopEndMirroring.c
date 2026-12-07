/*
 * XREFs of PopEndMirroring
 * Callers:
 *     <none>
 * Callees:
 *     EtwKernelMemoryRundown
 *     IoAddTriageDumpDataBlock
 *     KeInitializeDpc
 *     KeInsertQueueDpc
 *     KeSetEvent
 *     KeSetSystemGroupAffinityThread
 *     KeWaitForSingleObject
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     PopBuildMemoryImageHeader
 *     PopInvokeSystemStateHandler
 *     RtlRaiseStatus
 */

__int64 __fastcall PopEndMirroring(ULONG_PTR BugCheckParameter3, __int64 a2, __int64 a3, SIZE_T a4)
{
  ULONG_PTR v4; // rsi
  int v5; // ebx
  __int64 v6; // r8
  SIZE_T v7; // r9
  unsigned int v10; // ecx
  int v11; // edx
  unsigned __int8 CurrentIrql; // cl
  unsigned __int64 v13; // r14
  unsigned __int16 i; // si
  unsigned __int64 v15; // rdx
  int v16; // edx
  int v17; // r15d
  __int64 v18; // r8
  SIZE_T v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rcx
  _GROUP_AFFINITY Affinity; // [rsp+30h] [rbp-29h] BYREF
  _KDPC Dpc; // [rsp+40h] [rbp-19h] BYREF

  v4 = (unsigned int)BugCheckParameter3;
  Affinity = 0LL;
  memset(&Dpc, 0, 60);
  if ( (_DWORD)BugCheckParameter3 )
  {
    if ( (_DWORD)BugCheckParameter3 != 1 )
    {
      v5 = -1073741823;
      goto LABEL_5;
    }
    v5 = PopBuildMemoryImageHeader((_QWORD *)qword_140F11170, 1);
    if ( v5 < 0 || (v5 = PopInvokeSystemStateHandler(PopHibernatePowerStateHandlerType, qword_140F11170), v5 < 0) )
    {
LABEL_5:
      IoAddTriageDumpDataBlock((__int64)&PopAction, (PVOID)0x1E0, a3, a4);
      if ( *(_QWORD *)&qword_140F11168 )
      {
        IoAddTriageDumpDataBlock(*(__int64 *)&qword_140F11168, (PVOID)0x1D8, v6, v7);
      }
      if ( qword_140F11170 )
      {
        IoAddTriageDumpDataBlock(qword_140F11170, (PVOID)0x1F0, v6, v7);
        v20 = *(_QWORD *)(qword_140F11170 + 184);
        if ( v20 )
        {
          IoAddTriageDumpDataBlock(v20, (PVOID)0x178, v18, v19);
        }
        v21 = *(_QWORD *)(qword_140F11170 + 216);
        if ( v21 )
        {
          IoAddTriageDumpDataBlock(v21, (PVOID)0x500, v18, v19);
        }
      }
      KeBugCheckEx(0xA0u, 9uLL, v5, v4, 0LL);
    }
    if ( PoResumeFromHibernate )
    {
      return 1073742484;
    }
  }
  else
  {
    if ( (BYTE4(xmmword_140FC1C10) & 1) != 0 )
    {
      EtwKernelMemoryRundown();
    }
    KeSetEvent(PopSleeperHandoff, 0, 1u);
    KeWaitForSingleObject(&PopSleeperHandoff[1], Executive, 0, 0, 0LL);
    v5 = PopBuildMemoryImageHeader((_QWORD *)qword_140F11170, 0);
    if ( v5 < 0 )
    {
      goto LABEL_5;
    }
    v10 = *(_DWORD *)KiGlobalState;
    Affinity.Reserved[1] = 0;
    Affinity.Reserved[2] = 0;
    *(_DWORD *)&Affinity.Group = (unsigned __int16)(v10 >> 6);
    Affinity.Mask = 1LL << v10;
    KeSetSystemGroupAffinityThread(&Affinity, 0LL);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v11) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v11);
    }
    memset_0(&PopHibernateSystemContext, 0, 0x60uLL);
    dword_140E26C30 = KeNumberProcessors_0;
    dword_140E26C48 = KeNumberProcessors_0;
    dword_140E26C38 = 1;
    if ( ((unsigned __int8)&stru_140E26C50 & 0xF) != 0 )
    {
      RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
    }
    stru_140E26C50 = 0LL;
    KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)PopInvokeStateHandlerTargetProcessor, &PopHibernateSystemContext);
    v13 = KeActiveProcessors.Bitmap[0];
    Dpc.Importance = 2;
    for ( i = 0; ; v13 = KeActiveProcessors.Bitmap[i] )
    {
      while ( v13 )
      {
        _BitScanForward64(&v15, v13);
        v13 &= ~(1LL << v15);
        v16 = *((_DWORD *)qword_140F27D28 + 64 * i + (unsigned __int8)v15);
        if ( v16 )
        {
          v17 = dword_140E26C34;
          if ( !Dpc.DpcData )
          {
            Dpc.Number = v16 + 2048;
          }
          KeInsertQueueDpc(&Dpc, 0LL, 0LL);
          while ( v17 == dword_140E26C34 )
          {
            ;
          }
        }
      }
      if ( ++i >= (unsigned int)KeActiveProcessors.Count )
      {
        break;
      }
    }
  }
  if ( v5 != 1073742484 )
  {
    return 0;
  }
  return (unsigned int)v5;
}
