/*
 * XREFs of ?VmBusReadDriverStoreFile@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEDEVICE@@@@YAPEAUDXGKVMB_COMMAND_CREATEDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?ReadCurrentFile@CDriverStoreCopy@@QEAAJPEAX_KK@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 *     MapGpadl
 *     UnmapGpadl
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusReadDriverStoreFile(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  LARGE_INTEGER *v3; // r15
  char v4; // r12
  struct _KTHREAD **v5; // rdx
  ULONG *v6; // rbx
  unsigned int *p_HighPart; // rdi
  __int64 *v8; // rsi
  __int64 v9; // rdx
  unsigned int v10; // r8d
  PVOID MappedSystemVa; // rax
  _BYTE v12[24]; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v13[24]; // [rsp+68h] [rbp-18h] BYREF
  int CurrentFile; // [rsp+B0h] [rbp+30h] BYREF
  PMDL MemoryDescriptorList; // [rsp+B8h] [rbp+38h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v12,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v3 = (LARGE_INTEGER *)CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>((__int64)a1);
    if ( v3 )
    {
      v5 = (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 56LL);
      MemoryDescriptorList = 0LL;
      CurrentFile = 0;
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v13, v5);
      v6 = (ULONG *)&v3[4];
      v4 = 1;
      p_HighPart = (unsigned int *)&v3[4].HighPart;
      v8 = (__int64 *)((char *)a1 + 96);
      if ( *(_QWORD *)(*((_QWORD *)a1 + 10) + 336LL) )
      {
        CurrentFile = MapGpadl(*v8, *p_HighPart, *v6, (__int64)&MemoryDescriptorList);
        if ( CurrentFile >= 0 )
        {
          v9 = *v6;
          if ( (unsigned int)v9 <= MemoryDescriptorList->ByteCount )
          {
            v10 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 10) + 336LL) + 1584LL);
            if ( (unsigned int)v9 <= v10 && v3[3].QuadPart <= (unsigned __int64)v10 - v9 )
            {
              if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
              {
                MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
              }
              else
              {
                MappedSystemVa = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
              }
              if ( MappedSystemVa )
              {
                CurrentFile = CDriverStoreCopy::ReadCurrentFile(
                                *(const WCHAR **)(*((_QWORD *)a1 + 10) + 336LL),
                                MappedSystemVa,
                                v3[3],
                                *v6);
              }
              else
              {
                CurrentFile = -1073741801;
              }
            }
          }
        }
      }
      else
      {
        CurrentFile = -1073741811;
      }
      if ( MemoryDescriptorList )
      {
        UnmapGpadl(*v8, *p_HighPart, *v6, MemoryDescriptorList);
      }
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &CurrentFile, 4u);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
    }
    else
    {
      v4 = 0;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
    return v4;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 6083;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      6083LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
    return 0;
  }
}
