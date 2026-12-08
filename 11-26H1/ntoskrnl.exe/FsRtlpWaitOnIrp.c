/*
 * XREFs of FsRtlpWaitOnIrp
 * Callers:
 *     FsRtlpOplockBreakByCacheFlags
 *     FsRtlpOplockBreakNotify
 *     FsRtlpOplockBreakToII
 *     FsRtlpOplockBreakToNone
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExReleaseFastMutexUnsafe
 *     Feature_3139415354__private_IsEnabledDeviceUsageNoInline
 *     FsRtlCancellableWaitForSingleObject
 *     FsRtlpCancelWaitingIrp
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     IoCancelIrp
 *     KeAcquireQueuedSpinLock
 *     KeReleaseGuardedMutex
 *     KeReleaseQueuedSpinLock
 *     KeWaitForSingleObject
 */

__int64 __fastcall FsRtlpWaitOnIrp(__int64 a1, IRP *a2, __int64 *a3, __int64 *a4, _WORD *a5, char a6, char *a7)
{
  char v10; // r13
  char *v11; // rax
  _QWORD *Pool2; // r12
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  char v14; // cl
  __int64 v15; // rax
  _QWORD *v16; // rax
  ULONG_PTR v17; // rbx
  unsigned int Status; // ebx
  char *v19; // rax
  bool v20; // si
  __int64 v21; // r13
  __int64 v22; // r14
  _QWORD *i; // rax
  char v25; // [rsp+31h] [rbp-1D7h] BYREF
  char v26; // [rsp+32h] [rbp-1D6h] BYREF
  bool v27; // [rsp+33h] [rbp-1D5h]
  char v28; // [rsp+34h] [rbp-1D4h]
  char v29; // [rsp+35h] [rbp-1D3h] BYREF
  int v30; // [rsp+38h] [rbp-1D0h]
  char *v31; // [rsp+40h] [rbp-1C8h] BYREF
  unsigned int v32; // [rsp+48h] [rbp-1C0h] BYREF
  int v33; // [rsp+4Ch] [rbp-1BCh] BYREF
  unsigned int v34; // [rsp+50h] [rbp-1B8h] BYREF
  IRP *v35; // [rsp+58h] [rbp-1B0h] BYREF
  _QWORD v36[2]; // [rsp+60h] [rbp-1A8h] BYREF
  __int64 v37; // [rsp+70h] [rbp-198h] BYREF
  _BYTE v38[28]; // [rsp+78h] [rbp-190h] BYREF
  int v39; // [rsp+94h] [rbp-174h]
  PVOID Object; // [rsp+98h] [rbp-170h]
  __int64 v41; // [rsp+A0h] [rbp-168h] BYREF
  __int64 *v42; // [rsp+A8h] [rbp-160h]
  __int64 v43; // [rsp+B0h] [rbp-158h]
  __int64 v44; // [rsp+B8h] [rbp-150h]
  struct _EVENT_DATA_DESCRIPTOR v45; // [rsp+C0h] [rbp-148h] BYREF
  unsigned int *v46; // [rsp+E0h] [rbp-128h]
  __int64 v47; // [rsp+E8h] [rbp-120h]
  char *v48; // [rsp+F0h] [rbp-118h]
  __int64 v49; // [rsp+F8h] [rbp-110h]
  _QWORD *v50; // [rsp+100h] [rbp-108h]
  __int64 v51; // [rsp+108h] [rbp-100h]
  int *v52; // [rsp+110h] [rbp-F8h]
  __int64 v53; // [rsp+118h] [rbp-F0h]
  struct _EVENT_DATA_DESCRIPTOR v54; // [rsp+120h] [rbp-E8h] BYREF
  unsigned int *v55; // [rsp+140h] [rbp-C8h]
  __int64 v56; // [rsp+148h] [rbp-C0h]
  char *v57; // [rsp+150h] [rbp-B8h]
  __int64 v58; // [rsp+158h] [rbp-B0h]
  __int64 *v59; // [rsp+160h] [rbp-A8h]
  __int64 v60; // [rsp+168h] [rbp-A0h]
  struct _EVENT_DATA_DESCRIPTOR v61; // [rsp+170h] [rbp-98h] BYREF
  IRP **v62; // [rsp+190h] [rbp-78h]
  __int64 v63; // [rsp+198h] [rbp-70h]
  __int64 *v64; // [rsp+1A0h] [rbp-68h]
  __int64 v65; // [rsp+1A8h] [rbp-60h]
  char **v66; // [rsp+1B0h] [rbp-58h]
  __int64 v67; // [rsp+1B8h] [rbp-50h]

  v42 = a4;
  Object = a5;
  v36[1] = a1;
  v30 = -1073741670;
  v29 = 0;
  if ( (unsigned int)dword_140E06B20 > 5 )
  {
    v35 = a2;
    v62 = &v35;
    v63 = 8LL;
    v41 = a1;
    v64 = &v41;
    v65 = 8LL;
    LODWORD(v31) = *(_DWORD *)(a1 + 144);
    v66 = &v31;
    v67 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E06B20,
      (unsigned __int8 *)&dword_140046E4C,
      0LL,
      0LL,
      5u,
      &v61);
  }
  v10 = 1;
  v11 = &v29;
  if ( a7 )
  {
    v11 = a7;
  }
  v31 = v11;
  *v11 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, 0x40uLL, 'orSF');
  if ( a2 )
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    Pool2[2] = a2;
    *((_DWORD *)Pool2 + 12) = a2->IoStatus.Information;
    if ( CurrentStackLocation->MajorFunction != 13
      || (v14 = 1, CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 589844) )
    {
      v14 = 0;
    }
    *((_BYTE *)Pool2 + 53) = v14;
    Pool2[7] = CurrentStackLocation->FileObject;
  }
  *((_BYTE *)Pool2 + 52) = a6;
  if ( a3 && (v15 = a3[1]) != 0 )
  {
    Pool2[3] = v15;
    Pool2[4] = *a3;
  }
  else
  {
    Pool2[3] = FsRtlpOplockWaitCompleteRoutine;
    Pool2[4] = a5;
    *a5 = 0;
    *((_BYTE *)a5 + 2) = 6;
    *((_DWORD *)a5 + 1) = 0;
    *((_QWORD *)a5 + 2) = a5 + 4;
    *((_QWORD *)a5 + 1) = a5 + 4;
  }
  if ( a3 && a3[2] )
  {
    guard_dispatch_icall_no_overrides(*a3, a2);
  }
  v16 = *(_QWORD **)(a1 + 96);
  if ( *v16 != a1 + 88 )
  {
    __fastfail(3u);
  }
  *Pool2 = a1 + 88;
  Pool2[1] = v16;
  *v16 = Pool2;
  *(_QWORD *)(a1 + 96) = Pool2;
  if ( a2 )
  {
    a2->IoStatus.Status = 0;
    if ( (unsigned int)Feature_3139415354__private_IsEnabledDeviceUsageNoInline() )
    {
      v17 = *(_QWORD *)(a1 + 160);
      a2->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
      a2->IoStatus.Information = v17;
    }
    else
    {
      a2->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
      a2->IoStatus.Information = a1;
    }
    if ( a2->Cancel )
    {
      if ( a3 && a3[1] )
      {
        a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
        Status = 259;
      }
      else
      {
        Status = -1073741536;
      }
      v30 = Status;
      FsRtlpCancelWaitingIrp((__int64)a2, 1);
LABEL_35:
      v19 = v31;
      goto LABEL_59;
    }
    _InterlockedExchange64((volatile __int64 *)&a2->CancelRoutine, (__int64)FsRtlpWaitingIrpCancelRoutine);
    KeReleaseQueuedSpinLock(7uLL, a2->CancelIrql);
  }
  if ( a3 && a3[1] )
  {
    if ( a2 )
    {
      a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    }
    Status = 259;
    v30 = 259;
    goto LABEL_35;
  }
  v20 = 0;
  v27 = 0;
  v28 = 0;
  memset(v38, 0, sizeof(v38));
  v35 = 0LL;
  v43 = 0LL;
  v21 = 0LL;
  v44 = 0LL;
  if ( v42 )
  {
    v35 = (IRP *)*v42;
    v22 = v42[2];
    v43 = v22;
    v21 = v42[1];
    v44 = v21;
    if ( v35 )
    {
      v20 = v22 != 0;
      v27 = v22 != 0;
    }
  }
  ExReleaseFastMutexUnsafe(*(PFAST_MUTEX *)(a1 + 152));
  while ( 1 )
  {
    Status = FsRtlCancellableWaitForSingleObject(Object, (PLARGE_INTEGER)((unsigned __int64)&v35 & -(__int64)v20), a2);
    v30 = Status;
    if ( !v20 || Status != 258 )
    {
      break;
    }
    v20 = 0;
    v27 = 0;
    *(_DWORD *)&v38[4] = 0;
    v39 = 0;
    *(_DWORD *)v38 = 0;
    *(_QWORD *)&v38[8] = v21;
    *(_QWORD *)&v38[16] = a2;
    *(_DWORD *)&v38[24] = 258;
    guard_dispatch_icall_no_overrides((__int64)v38);
    v28 = 1;
  }
  if ( v28 )
  {
    *(_DWORD *)v38 = 1;
    *(_DWORD *)&v38[24] = Status;
    guard_dispatch_icall_no_overrides((__int64)v38, 0LL);
  }
  if ( Status == -1073741749 || Status == -1073741536 )
  {
    if ( a2 )
    {
      IoCancelIrp(a2);
      v10 = 0;
    }
    else
    {
      ExAcquireFastMutex(*(PKGUARDED_MUTEX *)(a1 + 152));
      for ( i = *(_QWORD **)(a1 + 88); i != (_QWORD *)(a1 + 88); i = (_QWORD *)*i )
      {
        if ( Pool2 == i )
        {
          FsRtlpRemoveAndCompleteWaitingIrp(i);
          break;
        }
      }
      KeReleaseGuardedMutex(*(PKGUARDED_MUTEX *)(a1 + 152));
      v10 = 0;
    }
    KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
    v19 = v31;
    *v31 = 0;
  }
  else
  {
    if ( a2 )
    {
      Status = a2->IoStatus.Status;
      v30 = Status;
    }
    v19 = v31;
    *v31 = 1;
    v10 = 0;
  }
LABEL_59:
  if ( v10 )
  {
    if ( (unsigned int)dword_140E06B20 > 5 )
    {
      v32 = Status;
      v46 = &v32;
      v47 = 4LL;
      v25 = *v19;
      v48 = &v25;
      v49 = 1LL;
      v36[0] = a1;
      v50 = v36;
      v51 = 8LL;
      v33 = *(_DWORD *)(a1 + 144);
      v52 = &v33;
      v53 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E06B20,
        (unsigned __int8 *)byte_140047039,
        0LL,
        0LL,
        6u,
        &v45);
    }
    ExReleaseFastMutexUnsafe(*(PFAST_MUTEX *)(a1 + 152));
  }
  else if ( (unsigned int)dword_140E06B20 > 5 )
  {
    v34 = Status;
    v55 = &v34;
    v56 = 4LL;
    v26 = *v19;
    v57 = &v26;
    v58 = 1LL;
    v37 = a1;
    v59 = &v37;
    v60 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06B20, (unsigned __int8 *)&byte_140046FE7, 0LL, 0LL, 5u, &v54);
  }
  return Status;
}
