/*
 * XREFs of ?PmRead@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140001DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?PmCalculateIdlePower@@YA_KPEAU_DISK_POWER_CONTEXT@@_KPEAK@Z @ 0x140002340 (-PmCalculateIdlePower@@YA_KPEAU_DISK_POWER_CONTEXT@@_KPEAK@Z.c)
 *     McTemplateK0pxxu_EtwWriteTransfer @ 0x140003A80 (McTemplateK0pxxu_EtwWriteTransfer.c)
 *     ?PmPerfCounterIdleUpdate@@YA_KPEAU_PERF_COUNTER_CONTEXT@@T_LARGE_INTEGER@@PEAKEE@Z @ 0x140009CF4 (-PmPerfCounterIdleUpdate@@YA_KPEAU_PERF_COUNTER_CONTEXT@@T_LARGE_INTEGER@@PEAKEE@Z.c)
 *     ?PmIsOverlap@@YAEPEAU_DEVICE_EXTENSION@@_J_K@Z @ 0x14000A2FC (-PmIsOverlap@@YAEPEAU_DEVICE_EXTENSION@@_J_K@Z.c)
 *     ?PmRedirectRequest@@YAXPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x14000C8E8 (-PmRedirectRequest@@YAXPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 *     _guard_dispatch_icall @ 0x140011D20 (_guard_dispatch_icall.c)
 */

NTSTATUS __fastcall PmRead(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rbp
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // esi
  struct _PERF_COUNTER_CONTEXT *v10; // r12
  ULONG64 v11; // rax
  union _LARGE_INTEGER v12; // rbx
  unsigned __int8 v13; // r9
  unsigned __int64 v14; // rbx
  __int64 v15; // rax
  void (__fastcall *v17)(struct _IRP *); // rax
  __int64 v18; // rdx
  struct _DISK_POWER_CONTEXT *v19; // rcx
  unsigned __int64 v20; // r15
  PEPROCESS RequestorProcess; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rcx
  PEPROCESS v25; // rdi
  char v26; // al
  PEPROCESS v27; // rsi
  unsigned __int64 QpcTimeStamp; // [rsp+70h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 8);
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 232) + 28LL) == 18
    && (v18 = *((_QWORD *)a2 + 23), (*(_BYTE *)(v18 + 2) & 0x10) == 0)
    && *(_DWORD *)(v2 + 648) == 1
    && PmIsOverlap(*((struct _DEVICE_EXTENSION **)a1 + 8), *(_QWORD *)(v18 + 24), *(unsigned int *)(v18 + 8)) )
  {
    PmRedirectRequest((struct _DEVICE_EXTENSION *)v2, a2);
    return 259;
  }
  else
  {
    v5 = *((_QWORD *)a1 + 8);
    v6 = *((_QWORD *)a2 + 23);
    *(_OWORD *)(v6 - 72) = *(_OWORD *)v6;
    *(_OWORD *)(v6 - 56) = *(_OWORD *)(v6 + 16);
    *(_OWORD *)(v6 - 40) = *(_OWORD *)(v6 + 32);
    *(_QWORD *)(v6 - 24) = *(_QWORD *)(v6 + 48);
    *(_BYTE *)(v6 - 69) = 0;
    v7 = *((_QWORD *)a2 + 23);
    v8 = *(unsigned int *)(v6 + 16);
    *(_QWORD *)(v7 - 16) = PmIoCompletion;
    *(_QWORD *)(v7 - 8) = v8;
    *(_BYTE *)(v7 - 69) = -32;
    v9 = *(_DWORD *)(*(_QWORD *)(v5 + 720) + 56LL);
    v10 = *(struct _PERF_COUNTER_CONTEXT **)(v5 + 720);
    QpcTimeStamp = 0LL;
    v11 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
    *(_QWORD *)(v6 + 8) = v11;
    v12.QuadPart = v11;
    if ( v9 )
    {
      *(_BYTE *)(v6 + 1) = 1;
      if ( IoGetIoPriorityHint(a2) <= IoPriorityLow )
      {
        v13 = 0;
      }
      else
      {
        *(_BYTE *)(v6 + 1) |= 2u;
        v13 = 1;
      }
      v14 = PmPerfCounterIdleUpdate(v10, v12, (unsigned int *)(v6 + 16), v13, 0);
      if ( v14 )
      {
        LODWORD(QpcTimeStamp) = 0;
        if ( (unsigned __int8)PoEnergyEstimationEnabled() )
        {
          v19 = *(struct _DISK_POWER_CONTEXT **)(v5 + 1144);
          if ( v19 )
          {
            if ( *(_BYTE *)(v5 + 1152) )
            {
              v20 = PmCalculateIdlePower(v19, v14, (unsigned int *)&QpcTimeStamp);
              RequestorProcess = IoGetRequestorProcess(a2);
              v24 = *(_QWORD *)(v5 + 1144);
              v25 = RequestorProcess;
              v26 = QpcTimeStamp;
              v27 = *(PEPROCESS *)(v24 + 208);
              *(_DWORD *)(v24 + 232) = QpcTimeStamp;
              if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
                McTemplateK0pxxu_EtwWriteTransfer(v24, v22, v23, v27, v20, v14, v26);
              PsUpdateComponentPower(v27, 1LL, v20 / 0x2710);
              if ( v25 != v27 )
              {
                if ( v25 && !(unsigned __int8)ObReferenceObjectSafe(v25) )
                  v25 = 0LL;
                if ( v27 )
                  ObDereferenceObjectDeferDelete(v27);
              }
              *(_QWORD *)(*(_QWORD *)(v5 + 1144) + 208LL) = v25;
            }
          }
        }
      }
    }
    else
    {
      *(_BYTE *)(v6 + 1) = 0;
    }
    v15 = *(_QWORD *)(v5 + 712);
    if ( v15 )
    {
      v17 = *(void (__fastcall **)(struct _IRP *))(v15 + 8);
      if ( v17 )
        v17(a2);
    }
    return IofCallDriver(*(PDEVICE_OBJECT *)(v5 + 16), a2);
  }
}
