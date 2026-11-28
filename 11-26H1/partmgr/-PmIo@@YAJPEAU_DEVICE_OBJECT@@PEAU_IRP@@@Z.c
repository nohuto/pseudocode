/*
 * XREFs of ?PmIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400021F0
 * Callers:
 *     <none>
 * Callees:
 *     ?PmCalculateIdlePower@@YA_KPEAU_DISK_POWER_CONTEXT@@_KPEAK@Z @ 0x140002340 (-PmCalculateIdlePower@@YA_KPEAU_DISK_POWER_CONTEXT@@_KPEAK@Z.c)
 *     McTemplateK0pxxu_EtwWriteTransfer @ 0x140003A80 (McTemplateK0pxxu_EtwWriteTransfer.c)
 *     ?PmPerfCounterIdleUpdate@@YA_KPEAU_PERF_COUNTER_CONTEXT@@T_LARGE_INTEGER@@PEAKEE@Z @ 0x140009CF4 (-PmPerfCounterIdleUpdate@@YA_KPEAU_PERF_COUNTER_CONTEXT@@T_LARGE_INTEGER@@PEAKEE@Z.c)
 *     _guard_dispatch_icall @ 0x140011D20 (_guard_dispatch_icall.c)
 */

NTSTATUS __fastcall PmIo(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbp
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // esi
  struct _PERF_COUNTER_CONTEXT *v8; // r12
  ULONG64 v9; // rax
  union _LARGE_INTEGER v10; // rbx
  unsigned __int8 v11; // r9
  unsigned __int64 v12; // rbx
  __int64 v13; // rax
  void (__fastcall *v15)(struct _IRP *); // rax
  struct _DISK_POWER_CONTEXT *v16; // rcx
  unsigned __int64 v17; // r15
  PEPROCESS RequestorProcess; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  PEPROCESS v22; // rdi
  char v23; // al
  PEPROCESS v24; // rsi
  unsigned __int64 v25; // [rsp+90h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a2 + 23);
  v4 = *((_QWORD *)a1 + 8);
  *(_OWORD *)(v2 - 72) = *(_OWORD *)v2;
  *(_OWORD *)(v2 - 56) = *(_OWORD *)(v2 + 16);
  *(_OWORD *)(v2 - 40) = *(_OWORD *)(v2 + 32);
  *(_QWORD *)(v2 - 24) = *(_QWORD *)(v2 + 48);
  *(_BYTE *)(v2 - 69) = 0;
  v5 = *((_QWORD *)a2 + 23);
  v6 = *(unsigned int *)(v2 + 16);
  *(_QWORD *)(v5 - 16) = PmIoCompletion;
  *(_QWORD *)(v5 - 8) = v6;
  *(_BYTE *)(v5 - 69) = -32;
  v7 = *(_DWORD *)(*(_QWORD *)(v4 + 720) + 56LL);
  v8 = *(struct _PERF_COUNTER_CONTEXT **)(v4 + 720);
  v25 = 0LL;
  v9 = KeQueryUnbiasedInterruptTimePrecise(&v25);
  *(_QWORD *)(v2 + 8) = v9;
  v10.QuadPart = v9;
  if ( v7 )
  {
    *(_BYTE *)(v2 + 1) = 1;
    if ( IoGetIoPriorityHint(a2) <= IoPriorityLow )
    {
      v11 = 0;
    }
    else
    {
      *(_BYTE *)(v2 + 1) |= 2u;
      v11 = 1;
    }
    v12 = PmPerfCounterIdleUpdate(v8, v10, (unsigned int *)(v2 + 16), v11, 0);
    if ( v12 )
    {
      LODWORD(v25) = 0;
      if ( (unsigned __int8)PoEnergyEstimationEnabled() )
      {
        v16 = *(struct _DISK_POWER_CONTEXT **)(v4 + 1144);
        if ( v16 )
        {
          if ( *(_BYTE *)(v4 + 1152) )
          {
            v17 = PmCalculateIdlePower(v16, v12, (unsigned int *)&v25);
            RequestorProcess = IoGetRequestorProcess(a2);
            v21 = *(_QWORD *)(v4 + 1144);
            v22 = RequestorProcess;
            v23 = v25;
            v24 = *(PEPROCESS *)(v21 + 208);
            *(_DWORD *)(v21 + 232) = v25;
            if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
              McTemplateK0pxxu_EtwWriteTransfer(v21, v19, v20, v24, v17, v12, v23);
            PsUpdateComponentPower(v24, 1LL, v17 / 0x2710);
            if ( v22 != v24 )
            {
              if ( v22 && !(unsigned __int8)ObReferenceObjectSafe(v22) )
                v22 = 0LL;
              if ( v24 )
                ObDereferenceObjectDeferDelete(v24);
            }
            *(_QWORD *)(*(_QWORD *)(v4 + 1144) + 208LL) = v22;
          }
        }
      }
    }
  }
  else
  {
    *(_BYTE *)(v2 + 1) = 0;
  }
  v13 = *(_QWORD *)(v4 + 712);
  if ( v13 )
  {
    v15 = *(void (__fastcall **)(struct _IRP *))(v13 + 8);
    if ( v15 )
      v15(a2);
  }
  return IofCallDriver(*(PDEVICE_OBJECT *)(v4 + 16), a2);
}
