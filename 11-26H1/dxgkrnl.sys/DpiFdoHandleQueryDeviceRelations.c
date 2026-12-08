/*
 * XREFs of DpiFdoHandleQueryDeviceRelations
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiFdoHandleQueryPowerRelations
 *     DpiFdoInvalidateChildRelations
 *     memmove
 *     memset
 */

__int64 __fastcall DpiFdoHandleQueryDeviceRelations(__int64 a1, _IRP *a2)
{
  unsigned int v2; // r12d
  __int64 v5; // rbx
  ULONG Length; // ecx
  __int128 *v7; // r14
  int v8; // ebp
  unsigned int v9; // r13d
  signed __int32 v10; // edi
  bool v11; // zf
  signed __int32 v12; // eax
  unsigned int *Information; // r14
  int v14; // eax
  SIZE_T v15; // r15
  _DWORD *Pool2; // rax
  _DWORD *v17; // rbp
  NTSTATUS PowerRelations; // edi
  __int64 *v20; // r15
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // rdx
  _BYTE v24[8]; // [rsp+38h] [rbp-60h] BYREF
  __int128 *v25; // [rsp+40h] [rbp-58h] BYREF
  GUID ActivityId; // [rsp+48h] [rbp-50h] BYREF

  v2 = 0;
  v24[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 6LL, 0LL, (__int64)&v25, (__int64)v24);
  v5 = *(_QWORD *)(a1 + 64);
  Length = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  if ( Length == 2 )
  {
    PowerRelations = DpiFdoHandleQueryPowerRelations(*(_QWORD *)(a1 + 64), a2);
  }
  else
  {
    if ( Length )
    {
LABEL_20:
      ++a2->CurrentLocation;
      ++a2->Tail.Overlay.CurrentStackLocation;
      PowerRelations = IofCallDriver(*(PDEVICE_OBJECT *)(v5 + 160), a2);
      goto LABEL_21;
    }
    v7 = v25;
    v8 = 0;
    v9 = 0;
    _m_prefetchw((const void *)(v5 + 3780));
    v10 = *(_DWORD *)(v5 + 3780);
    do
    {
      v12 = _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 3780), v10 | 1, v10);
      v11 = v10 == v12;
      v10 = v12;
    }
    while ( !v11 );
    if ( (v12 & 2) == 0 )
    {
      KeEnterCriticalRegion();
      if ( *(_BYTE *)(v5 + 484) )
      {
        DpiCheckForOutstandingD3Requests(v5);
      }
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v5 + 168), 1u);
      if ( (v10 & 1) == 0 && *(_DWORD *)(v5 + 236) == 2 && *(_DWORD *)(v5 + 4120) != 1 && *(_DWORD *)(v5 + 284) == 1 )
      {
        DpiFdoInvalidateChildRelations((PDEVICE_OBJECT)a1, 6u, v7);
      }
      if ( *(_BYTE *)(v5 + 484) )
      {
        DpiEnableD3Requests(*(_QWORD *)(v5 + 24));
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v5 + 168));
      KeLeaveCriticalRegion();
    }
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite((PERESOURCE)(v5 + 3440), 1u);
    Information = (unsigned int *)a2->IoStatus.Information;
    if ( Information && *Information )
    {
      v9 = *Information;
      v8 = *Information - 1;
    }
    v14 = *(_DWORD *)(v5 + 3800);
    if ( v14 )
    {
      v8 = v9 + v14 - 1;
    }
    v15 = (unsigned int)(8 * v8 + 16);
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v15, 'trpD');
    v17 = Pool2;
    if ( Pool2 )
    {
      PowerRelations = 0;
      memset(Pool2, 0, v15);
      *v17 = v9 + *(_DWORD *)(v5 + 3800);
      if ( v9 )
      {
        memmove(v17 + 2, Information + 2, 8LL * v9);
      }
      v20 = *(__int64 **)(v5 + 3784);
      if ( *(_DWORD *)(v5 + 3800) )
      {
        do
        {
          if ( *v20 == *(_QWORD *)(v5 + 3784) )
          {
            break;
          }
          *(_QWORD *)&v17[2 * v2 + 2 + 2 * v9] = v20[3];
          ObfReferenceObject((PVOID)v20[3]);
          *((_BYTE *)v20 + 509) = 1;
          ++v2;
          v20 = (__int64 *)*v20;
        }
        while ( v2 < *(_DWORD *)(v5 + 3800) );
      }
      if ( Information )
      {
        ExFreePoolWithTag(Information, 0);
      }
      a2->IoStatus.Information = (ULONG_PTR)v17;
      v21 = (_QWORD *)(v5 + 3808);
      while ( 1 )
      {
        v22 = (_QWORD *)*v21;
        if ( (_QWORD *)*v21 == v21 )
        {
          break;
        }
        if ( (_QWORD *)v22[1] != v21 || (v23 = *v22, *(_QWORD **)(*v22 + 8LL) != v22) )
        {
          __fastfail(3u);
        }
        *v21 = v23;
        *(_QWORD *)(v23 + 8) = v21;
        *((_BYTE *)v22 + 509) = 0;
      }
    }
    else
    {
      PowerRelations = STATUS_NO_MEMORY;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 8872;
    }
    _InterlockedAnd((volatile signed __int32 *)(v5 + 3780), 0xFFFFFFFE);
    ExReleaseResourceLite((PERESOURCE)(v5 + 3440));
    KeLeaveCriticalRegion();
  }
  if ( PowerRelations >= 0 )
  {
    a2->IoStatus.Status = PowerRelations;
    goto LABEL_20;
  }
  if ( PowerRelations == STATUS_NOT_SUPPORTED )
  {
    goto LABEL_20;
  }
  a2->IoStatus.Status = PowerRelations;
  IofCompleteRequest(a2, 1);
LABEL_21:
  if ( v24[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v25);
  }
  return (unsigned int)PowerRelations;
}
