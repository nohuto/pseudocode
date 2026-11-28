/*
 * XREFs of ?PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z @ 0x140001A20
 * Callers:
 *     <none>
 * Callees:
 *     ?PmPerfCounterStatUpdate@@YAXPEAU_PERF_PRIORITY_COUNTER@@PEAU_IRP@@PEAT_LARGE_INTEGER@@@Z @ 0x140002CC0 (-PmPerfCounterStatUpdate@@YAXPEAU_PERF_PRIORITY_COUNTER@@PEAU_IRP@@PEAT_LARGE_INTEGER@@@Z.c)
 *     ?PmUpdateIoPower@@YAXPEAU_DISK_POWER_CONTEXT@@PEAU_IRP@@_K2@Z @ 0x140003DF0 (-PmUpdateIoPower@@YAXPEAU_DISK_POWER_CONTEXT@@PEAU_IRP@@_K2@Z.c)
 *     ?PmPerfCounterIdleUpdate@@YA_KPEAU_PERF_COUNTER_CONTEXT@@T_LARGE_INTEGER@@PEAKEE@Z @ 0x140009CF4 (-PmPerfCounterIdleUpdate@@YA_KPEAU_PERF_COUNTER_CONTEXT@@T_LARGE_INTEGER@@PEAKEE@Z.c)
 *     ?PmPropagateVerify@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000C6C8 (-PmPropagateVerify@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     _guard_dispatch_icall @ 0x140011D20 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PmIoCompletion(struct _DEVICE_OBJECT *a1, struct _IRP *a2, void *a3)
{
  bool v3; // zf
  unsigned int v4; // r13d
  __int64 v6; // rdi
  union _LARGE_INTEGER *v7; // r14
  char v8; // r12
  __int64 v9; // r15
  ULONG64 v10; // rbx
  char v11; // r12
  __int64 v12; // rdx
  __int64 v13; // rdx
  char v14; // cl
  unsigned __int64 QuadPart; // r15
  struct _DISK_POWER_CONTEXT *v16; // rcx
  char LowPart; // al
  volatile signed __int64 *v18; // r8
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  void (__fastcall **v22)(_QWORD, _QWORD, struct _IRP *); // rax
  void (__fastcall *v23)(_QWORD, _QWORD, struct _IRP *); // rax
  int v24; // eax
  __int64 v25; // rbx
  __int64 result; // rax
  KIRQL v27; // al
  _QWORD *i; // r8
  unsigned __int64 QpcTimeStamp; // [rsp+70h] [rbp+8h] BYREF
  __int64 v30; // [rsp+78h] [rbp+10h]

  v3 = *((_BYTE *)a2 + 65) == 0;
  v4 = (unsigned int)a3;
  v6 = *((_QWORD *)a1 + 8);
  v7 = (union _LARGE_INTEGER *)*((_QWORD *)a2 + 23);
  v30 = *((_QWORD *)PmControlObject + 8);
  if ( !v3 )
    BYTE3(v7->QuadPart) |= 1u;
  v8 = BYTE1(v7->LowPart);
  v9 = *(_QWORD *)(v6 + 720);
  QpcTimeStamp = 0LL;
  v10 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  v7[1].QuadPart = v10 - v7[1].QuadPart;
  if ( (v8 & 1) != 0 )
  {
    if ( v9 )
    {
      v11 = v8 & 2;
      PmPerfCounterIdleUpdate(
        (struct _PERF_COUNTER_CONTEXT *)v9,
        (union _LARGE_INTEGER)v10,
        (unsigned int *)&v7[2],
        v11 != 0,
        1);
      LODWORD(v12) = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (unsigned int)v12 < *(_DWORD *)(v9 + 60) )
      {
        v13 = v9 + 192 * v12;
        v14 = **((_BYTE **)a2 + 23);
        switch ( v14 )
        {
          case 3:
            *(_QWORD *)(v13 + 128) += *((_QWORD *)a2 + 7);
            ++*(_DWORD *)(v13 + 176);
            *(_QWORD *)(v13 + 144) += v7[1].QuadPart;
            break;
          case 4:
            *(_QWORD *)(v13 + 136) += *((_QWORD *)a2 + 7);
            ++*(_DWORD *)(v13 + 180);
            *(_QWORD *)(v13 + 152) += v7[1].QuadPart;
            break;
          case 9:
            ++*(_DWORD *)(v13 + 184);
            *(_QWORD *)(v13 + 160) += v7[1].QuadPart;
            break;
        }
        if ( (*((_DWORD *)a2 + 4) & 8) != 0 )
          ++*(_DWORD *)(v13 + 188);
        if ( v11 )
          PmPerfCounterStatUpdate((struct _PERF_PRIORITY_COUNTER *)(v13 + 192), a2, v7 + 1);
      }
    }
  }
  QuadPart = v7[1].QuadPart;
  if ( (unsigned __int8)PoEnergyEstimationEnabled() )
  {
    v16 = *(struct _DISK_POWER_CONTEXT **)(v6 + 1144);
    if ( v16 )
    {
      if ( *(_BYTE *)(v6 + 1152) )
        PmUpdateIoPower(v16, a2, v10, QuadPart);
    }
  }
  if ( IoGetIoPriorityHint(a2) > IoPriorityLow )
  {
    LowPart = v7->LowPart;
    if ( LOBYTE(v7->LowPart) == 3 )
    {
      v18 = (volatile signed __int64 *)(v6 + 792);
    }
    else if ( LowPart == 4 )
    {
      v18 = (volatile signed __int64 *)(v6 + 800);
    }
    else
    {
      v18 = 0LL;
      if ( LowPart == 9 )
        v18 = (volatile signed __int64 *)(v6 + 808);
    }
    v19 = *v18;
    v20 = v7[1].QuadPart;
    if ( v20 > *v18 )
    {
      do
      {
        v21 = v19;
        v19 = _InterlockedCompareExchange64(v18, v20, v19);
        if ( v19 == v21 )
          break;
        v20 = v7[1].QuadPart;
      }
      while ( v20 > v19 );
    }
  }
  v22 = *(void (__fastcall ***)(_QWORD, _QWORD, struct _IRP *))(v6 + 712);
  if ( v22 && *v22 )
  {
    v23 = *v22;
    v7[1].QuadPart = v7[1].QuadPart * *(_QWORD *)(v30 + 432) / 10000000;
    v23(v4, *(unsigned int *)(v6 + 168), a2);
  }
  v24 = *((_DWORD *)a2 + 12);
  switch ( v24 )
  {
    case -2147483626:
      PmPropagateVerify((struct _DEVICE_EXTENSION *)v6);
      return 0LL;
    case -1073740703:
      v25 = 5LL;
      break;
    case -1073740693:
      v25 = 6LL;
      break;
    case -1073740692:
      v25 = 7LL;
      break;
    case -1073740642:
      v25 = 8LL;
      break;
    default:
      return 0LL;
  }
  result = 0LL;
  if ( *(_DWORD *)(v6 + 520) )
    return result;
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v6 + 884), 1, 0) )
  {
    v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 112));
    for ( i = *(_QWORD **)(v6 + 896); i != (_QWORD *)(v6 + 896); i = (_QWORD *)*i )
      *((_DWORD *)i - 26) |= 0x80u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 112), v27);
    _InterlockedExchange((volatile __int32 *)(v6 + 524), 0);
    IoQueueWorkItem(*(PIO_WORKITEM *)(v6 + 888), PmOfflineDiskWorkItem, CriticalWorkQueue, (PVOID)v25);
  }
  return 0LL;
}
