/*
 * XREFs of ?PmWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140001F90
 * Callers:
 *     <none>
 * Callees:
 *     ?PmCalculateIdlePower@@YA_KPEAU_DISK_POWER_CONTEXT@@_KPEAK@Z @ 0x140002340 (-PmCalculateIdlePower@@YA_KPEAU_DISK_POWER_CONTEXT@@_KPEAK@Z.c)
 *     McTemplateK0pxxu_EtwWriteTransfer @ 0x140003A80 (McTemplateK0pxxu_EtwWriteTransfer.c)
 *     ?PmPerfCounterIdleUpdate@@YA_KPEAU_PERF_COUNTER_CONTEXT@@T_LARGE_INTEGER@@PEAKEE@Z @ 0x140009CF4 (-PmPerfCounterIdleUpdate@@YA_KPEAU_PERF_COUNTER_CONTEXT@@T_LARGE_INTEGER@@PEAKEE@Z.c)
 *     ?PmRedirectRequest@@YAXPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x14000C8E8 (-PmRedirectRequest@@YAXPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 *     _guard_dispatch_icall @ 0x140011D20 (_guard_dispatch_icall.c)
 */

NTSTATUS __fastcall PmWrite(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax
  __int64 v6; // r15
  __int64 v7; // rbp
  KIRQL v8; // r8
  _QWORD *i; // rax
  __int64 v10; // rbp
  __int64 v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // esi
  struct _PERF_COUNTER_CONTEXT *v15; // r13
  ULONG64 v16; // rax
  union _LARGE_INTEGER v17; // rbx
  unsigned __int8 v18; // r9
  unsigned __int64 v19; // rbx
  __int64 v20; // rax
  void (__fastcall *v22)(struct _IRP *); // rax
  __int64 v23; // r9
  struct _DISK_POWER_CONTEXT *v24; // rcx
  unsigned __int64 v25; // r12
  PEPROCESS RequestorProcess; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rcx
  PEPROCESS v30; // rsi
  char v31; // al
  PEPROCESS v32; // rbp
  unsigned __int64 QpcTimeStamp; // [rsp+70h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 8);
  if ( *(_DWORD *)(v2 + 524) )
  {
    v5 = *((_QWORD *)a2 + 23);
    if ( (*(_BYTE *)(v5 + 2) & 0x10) != 0 || *(_DWORD *)(v2 + 648) != 1 )
    {
LABEL_7:
      v10 = *((_QWORD *)a2 + 23);
      v11 = *((_QWORD *)a1 + 8);
      *(_OWORD *)(v10 - 72) = *(_OWORD *)v10;
      *(_OWORD *)(v10 - 56) = *(_OWORD *)(v10 + 16);
      *(_OWORD *)(v10 - 40) = *(_OWORD *)(v10 + 32);
      *(_QWORD *)(v10 - 24) = *(_QWORD *)(v10 + 48);
      *(_BYTE *)(v10 - 69) = 0;
      v12 = *((_QWORD *)a2 + 23);
      v13 = *(unsigned int *)(v10 + 16);
      *(_QWORD *)(v12 - 16) = PmIoCompletion;
      *(_QWORD *)(v12 - 8) = v13;
      *(_BYTE *)(v12 - 69) = -32;
      v14 = *(_DWORD *)(*(_QWORD *)(v11 + 720) + 56LL);
      v15 = *(struct _PERF_COUNTER_CONTEXT **)(v11 + 720);
      QpcTimeStamp = 0LL;
      v16 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
      *(_QWORD *)(v10 + 8) = v16;
      v17.QuadPart = v16;
      if ( v14 )
      {
        *(_BYTE *)(v10 + 1) = 1;
        if ( IoGetIoPriorityHint(a2) <= IoPriorityLow )
        {
          v18 = 0;
        }
        else
        {
          *(_BYTE *)(v10 + 1) |= 2u;
          v18 = 1;
        }
        v19 = PmPerfCounterIdleUpdate(v15, v17, (unsigned int *)(v10 + 16), v18, 0);
        if ( v19 )
        {
          LODWORD(QpcTimeStamp) = 0;
          if ( (unsigned __int8)PoEnergyEstimationEnabled() )
          {
            v24 = *(struct _DISK_POWER_CONTEXT **)(v11 + 1144);
            if ( v24 )
            {
              if ( *(_BYTE *)(v11 + 1152) )
              {
                v25 = PmCalculateIdlePower(v24, v19, (unsigned int *)&QpcTimeStamp);
                RequestorProcess = IoGetRequestorProcess(a2);
                v29 = *(_QWORD *)(v11 + 1144);
                v30 = RequestorProcess;
                v31 = QpcTimeStamp;
                v32 = *(PEPROCESS *)(v29 + 208);
                *(_DWORD *)(v29 + 232) = QpcTimeStamp;
                if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
                  McTemplateK0pxxu_EtwWriteTransfer(v29, v27, v28, v32, v25, v19, v31);
                PsUpdateComponentPower(v32, 1LL, v25 / 0x2710);
                if ( v30 != v32 )
                {
                  if ( v30 && !(unsigned __int8)ObReferenceObjectSafe(v30) )
                    v30 = 0LL;
                  if ( v32 )
                    ObDereferenceObjectDeferDelete(v32);
                }
                *(_QWORD *)(*(_QWORD *)(v11 + 1144) + 208LL) = v30;
              }
            }
          }
        }
      }
      else
      {
        *(_BYTE *)(v10 + 1) = 0;
      }
      v20 = *(_QWORD *)(v11 + 712);
      if ( v20 )
      {
        v22 = *(void (__fastcall **)(struct _IRP *))(v20 + 8);
        if ( v22 )
          v22(a2);
      }
      return IofCallDriver(*(PDEVICE_OBJECT *)(v11 + 16), a2);
    }
    else
    {
      v6 = *(unsigned int *)(v5 + 8);
      v7 = *(_QWORD *)(v5 + 24);
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 112));
      for ( i = *(_QWORD **)(v2 + 896); ; i = (_QWORD *)*i )
      {
        if ( i == (_QWORD *)(v2 + 896) )
          goto LABEL_6;
        v23 = i[4];
        if ( v23 > v7 )
          break;
        if ( v7 - v23 < i[5] )
          goto LABEL_24;
      }
      if ( v6 <= v23 - v7 )
      {
LABEL_6:
        KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 112), v8);
        goto LABEL_7;
      }
LABEL_24:
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 112), v8);
      PmRedirectRequest((struct _DEVICE_EXTENSION *)v2, a2);
      return 259;
    }
  }
  else
  {
    *((_DWORD *)a2 + 12) = -1073741662;
    *((_QWORD *)a2 + 7) = 0LL;
    IofCompleteRequest(a2, 0);
    return -1073741662;
  }
}
