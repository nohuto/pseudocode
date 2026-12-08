/*
 * XREFs of DpiFdoHandleQueryPowerRelations
 * Callers:
 *     DpiFdoHandleQueryDeviceRelations
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     DpiEnableD3Requests
 *     memmove
 */

__int64 __fastcall DpiFdoHandleQueryPowerRelations(__int64 a1, _IRP *a2)
{
  unsigned int *Information; // rdi
  _IRP *v3; // rbx
  unsigned int v5; // ebp
  __int64 v6; // r15
  unsigned int v7; // esi
  __int64 *i; // r14
  __int64 *v9; // rbx
  __int64 v10; // rbx
  int v11; // ecx
  __int64 v12; // rbp
  _DWORD *Pool2; // rax
  ULONG_PTR v14; // rbp
  unsigned int v15; // ebp
  int v17; // [rsp+80h] [rbp+8h]
  unsigned int v19; // [rsp+90h] [rbp+18h]

  Information = (unsigned int *)a2->IoStatus.Information;
  v3 = a2;
  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 40) + 133LL) || *(_BYTE *)(a1 + 480) )
  {
    v7 = 0;
    v15 = -1073741637;
    goto LABEL_45;
  }
  v17 = 4;
  v5 = 0;
  if ( Information )
  {
    v5 = *Information;
  }
  AcquireMiniportListMutex();
  v6 = qword_14016AEC8;
  v7 = v5;
  while ( 1 )
  {
    if ( *(_QWORD *)v6 == qword_14016AEC8 )
    {
      v15 = 0;
      ReleaseMiniportListMutex();
      KeSetEvent((PRKEVENT)(a1 + 1288), 1, 0);
      return v15;
    }
    if ( !*(_BYTE *)(v6 + 133) )
    {
      break;
    }
LABEL_39:
    v6 = *(_QWORD *)v6;
  }
  KeWaitForSingleObject((PVOID)(v6 + 72), Executive, 0, 0, 0LL);
  for ( i = *(__int64 **)(v6 + 56); ; i = (__int64 *)*i )
  {
    if ( *i == *(_QWORD *)(v6 + 56) )
    {
      KeReleaseMutex((PRKMUTEX)(v6 + 72), 0);
      goto LABEL_39;
    }
    if ( !*((_BYTE *)i + 480) && *((_DWORD *)i + 4) == 1953656900 )
    {
      break;
    }
LABEL_37:
    ;
  }
  if ( *((_DWORD *)i + 5) == 2 )
  {
    v9 = i;
  }
  else
  {
    if ( *((_DWORD *)i + 5) != 3 )
    {
      goto LABEL_37;
    }
    v10 = i[354];
    if ( !v10 )
    {
      goto LABEL_37;
    }
    v9 = *(__int64 **)(v10 + 64);
  }
  KeEnterCriticalRegion();
  if ( *((_BYTE *)v9 + 484) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v9[3] + 64) + 4232LL));
  }
  ExAcquireResourceSharedLite((PERESOURCE)v9[21], 1u);
  v11 = *((_DWORD *)v9 + 59);
  if ( v11 != 2 && (*((_DWORD *)v9 + 60) != 2 || ((v11 - 3) & 0xFFFFFFFC) != 0 || v11 == 4)
    || (v9[505] & 2) == 0
    || (*((_BYTE *)v9 + 4041) & 0x20) != 0 )
  {
LABEL_34:
    if ( *((_BYTE *)v9 + 484) )
    {
      DpiEnableD3Requests(v9[3]);
    }
    ExReleaseResourceLite((PERESOURCE)v9[21]);
    KeLeaveCriticalRegion();
    goto LABEL_37;
  }
  if ( v5 >= v7 + 1 )
  {
LABEL_33:
    ObfReferenceObject((PVOID)i[19]);
    ++v7;
    *(_QWORD *)&Information[2 * (*Information)++ + 2] = i[19];
    goto LABEL_34;
  }
  v12 = v17 + v5;
  v19 = v12;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v12 + 15, 'trpD');
  v14 = (ULONG_PTR)Pool2;
  if ( Pool2 )
  {
    if ( Information && v7 )
    {
      memmove(Pool2, Information, 8LL * (v7 - 1) + 16);
    }
    else
    {
      *Pool2 = 0;
      if ( !Information )
      {
LABEL_32:
        Information = (unsigned int *)v14;
        v17 *= 2;
        a2->IoStatus.Information = v14;
        v5 = v19;
        goto LABEL_33;
      }
    }
    ExFreePoolWithTag(Information, 0);
    goto LABEL_32;
  }
  v15 = -1073741801;
  WdLogSingleEntry1(6LL, -1073741801LL);
  WdLogGlobalForLineNumber = 8605;
  if ( *((_BYTE *)v9 + 484) )
  {
    DpiEnableD3Requests(v9[3]);
  }
  ExReleaseResourceLite((PERESOURCE)v9[21]);
  KeLeaveCriticalRegion();
  KeReleaseMutex((PRKMUTEX)(v6 + 72), 0);
  ReleaseMiniportListMutex();
  v3 = a2;
LABEL_45:
  if ( Information )
  {
    while ( v7 )
    {
      ObfDereferenceObject(*(PVOID *)&Information[2 * --v7 + 2]);
    }
    ExFreePoolWithTag(Information, 0);
  }
  v3->IoStatus.Information = 0LL;
  return v15;
}
