/*
 * XREFs of PciBus_QueryDeviceRelations @ 0x1C002CB20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0001508 (WPP_RECORDER_SF_DD.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0001730 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x1C0001818 (WPP_RECORDER_SF_.c)
 *     PciBus_PowerDereference @ 0x1C0002650 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C00026F0 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_d @ 0x1C00027D0 (WPP_RECORDER_SF_d.c)
 *     PciPassIrp @ 0x1C0006368 (PciPassIrp.c)
 *     memmove @ 0x1C00080C0 (memmove.c)
 *     WPP_RECORDER_SF_L @ 0x1C000DA38 (WPP_RECORDER_SF_L.c)
 *     PciBus_WaitTimeForBusSettle @ 0x1C000EEE0 (PciBus_WaitTimeForBusSettle.c)
 *     PciCallDownIrpStack @ 0x1C002CA70 (PciCallDownIrpStack.c)
 *     PciCancelStateTransition @ 0x1C002DB88 (PciCancelStateTransition.c)
 *     PciScanBusCompletion @ 0x1C002EF60 (PciScanBusCompletion.c)
 *     PciBeginStateTransition @ 0x1C002FD68 (PciBeginStateTransition.c)
 *     PciScanBus @ 0x1C0033E10 (PciScanBus.c)
 */

NTSTATUS __fastcall PciBus_QueryDeviceRelations(PIRP Irp, __int64 a2, __int64 a3)
{
  unsigned __int64 v6; // rax
  int v7; // r9d
  NTSTATUS v8; // esi
  unsigned int *Information; // rbp
  int v10; // edx
  int v11; // r14d
  _DWORD *PoolWithTag; // rax
  int v13; // edx
  _DWORD *v14; // r12
  _QWORD *v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 i; // rbx
  unsigned __int16 v19; // r9
  int Timeout; // [rsp+20h] [rbp-58h]
  __int64 v21; // [rsp+28h] [rbp-50h]
  __int64 v22; // [rsp+30h] [rbp-48h]
  int v23; // [rsp+88h] [rbp+10h] BYREF
  LARGE_INTEGER Interval; // [rsp+90h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a2 + 8) )
    return PciPassIrp(a3, Irp);
  PciBus_PowerReference(a3, 4);
  v6 = PciBus_WaitTimeForBusSettle(a3, 0x96u);
  Interval.QuadPart = v6;
  if ( v6 )
  {
    Interval.QuadPart = -(__int64)v6;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  if ( *(_DWORD *)(a3 + 4) == 1 )
  {
    Information = (unsigned int *)Irp->IoStatus.Information;
    v8 = PciBeginStateTransition(a3, 5LL);
    if ( v8 >= 0 )
    {
      KeWaitForSingleObject((PVOID)(a3 + 144), Executive, 0, 0, 0LL);
      v8 = PciScanBus(a3, &v23);
      KeSetEvent((PRKEVENT)(a3 + 144), 0, 0);
      if ( (int)(v8 + 0x80000000) < 0 || v8 == -1073741275 )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v10) = 5;
          WPP_RECORDER_SF_(*(_QWORD *)(a3 + 720), v10, 2, 12, (__int64)&WPP_73fec20c53bf68ad266e06d7dd11b28d_Traceguids);
        }
        v11 = v23;
        if ( Information )
        {
          v11 = *Information + v23;
          v23 = v11;
        }
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)(8 * v11 + 8), 0x42696350u);
        v14 = PoolWithTag;
        if ( PoolWithTag )
        {
          *PoolWithTag = v11;
          v15 = PoolWithTag + 2;
          if ( Information )
          {
            memmove(PoolWithTag + 2, Information + 2, 8LL * *Information);
            v15 += *Information;
            ExFreePoolWithTag(Information, 0);
          }
          LOBYTE(v13) = 4;
          WPP_RECORDER_SF_(*(_QWORD *)(a3 + 720), v13, 2, 13, (__int64)&WPP_73fec20c53bf68ad266e06d7dd11b28d_Traceguids);
          KeEnterCriticalRegion();
          KeWaitForSingleObject((PVOID)(a3 + 120), Executive, 0, 0, 0LL);
          for ( i = *(_QWORD *)(a3 + 104); i; i = *(_QWORD *)(i + 88) )
          {
            v19 = 14;
            if ( (*(_DWORD *)(i + 1424) & 0x100LL) == 0 )
              v19 = 15;
            HIDWORD(v22) = HIDWORD(i);
            v21 = *(_QWORD *)(i + 64);
            WPP_RECORDER_SF_qq(*(_QWORD *)(a3 + 720), v16, v17, v19, Timeout);
            if ( (*(_DWORD *)(i + 1424) & 0x100LL) != 0 )
            {
              ObfReferenceObject(*(PVOID *)(i + 64));
              *v15++ = *(_QWORD *)(i + 64);
            }
          }
          KeSetEvent((PRKEVENT)(a3 + 120), 0, 0);
          KeLeaveCriticalRegion();
          LODWORD(v22) = *v14;
          LODWORD(v21) = *v14 + v11;
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(a3 + 720),
            4u,
            2u,
            0x10u,
            (__int64)&WPP_73fec20c53bf68ad266e06d7dd11b28d_Traceguids,
            v21,
            v22);
          Irp->IoStatus.Status = 0;
          Irp->IoStatus.Information = (unsigned __int64)v14;
          v8 = PciCallDownIrpStack(a3, Irp);
          if ( v8 >= 0 )
          {
            v8 = PciScanBusCompletion(a3);
            if ( v8 >= 0 && (*(_DWORD *)(a3 + 608) & 0x200) == 0 )
            {
              PciBus_PowerDereference((volatile signed __int32 *)a3, 4);
              _InterlockedOr((volatile signed __int32 *)(a3 + 608), 0x200u);
            }
          }
        }
        else
        {
          v8 = -1073741670;
        }
      }
      else
      {
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a3 + 720),
          2,
          2,
          11,
          (__int64)&WPP_73fec20c53bf68ad266e06d7dd11b28d_Traceguids,
          v8);
      }
      PciCancelStateTransition(a3, 5LL);
    }
  }
  else
  {
    WPP_RECORDER_SF_L(
      *(_QWORD *)(a3 + 720),
      2,
      2,
      v7,
      (__int64)&WPP_73fec20c53bf68ad266e06d7dd11b28d_Traceguids,
      *(_DWORD *)(a3 + 4));
    v8 = -1073741808;
  }
  PciBus_PowerDereference((volatile signed __int32 *)a3, 4);
  Irp->IoStatus.Status = v8;
  IofCompleteRequest(Irp, 0);
  return v8;
}
