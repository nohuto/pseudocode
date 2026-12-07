/*
 * XREFs of DpiLdaHandleQueryDeviceRelations
 * Callers:
 *     <none>
 * Callees:
 *     DpiEnableD3Requests
 *     memmove
 *     memset
 */

__int64 __fastcall DpiLdaHandleQueryDeviceRelations(__int64 a1, _IRP *a2)
{
  __int64 v3; // rsi
  int v4; // edi
  __int64 v5; // rax
  unsigned int *Information; // rdi
  __int64 v7; // rbp
  __int64 v8; // r13
  _DWORD *Pool2; // rax
  _DWORD *v10; // r14
  void *v11; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length != 3 )
  {
    goto LABEL_21;
  }
  v4 = -1073741637;
  KeEnterCriticalRegion();
  if ( *(_BYTE *)(v3 + 484) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v3 + 24) + 64LL) + 4232LL));
  }
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v3 + 168), 1u);
  v5 = *(_QWORD *)(v3 + 2832);
  if ( v5 )
  {
    Information = (unsigned int *)a2->IoStatus.Information;
    v7 = 0LL;
    v8 = *(_QWORD *)(v5 + 64);
    if ( Information )
    {
      v7 = *Information;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(8 * v7 + 16), 'trpD');
    v10 = Pool2;
    if ( Pool2 )
    {
      memset(Pool2, 0, (unsigned int)(8 * v7 + 16));
      *v10 = v7 + 1;
      if ( (_DWORD)v7 )
      {
        memmove(v10 + 2, Information + 2, 8 * v7);
      }
      else
      {
        v7 = 0LL;
      }
      v11 = *(void **)(v8 + 152);
      *(_QWORD *)&v10[2 * v7 + 2] = v11;
      ObfReferenceObject(v11);
      if ( Information )
      {
        ExFreePoolWithTag(Information, 0);
      }
      a2->IoStatus.Information = (ULONG_PTR)v10;
      v4 = 0;
    }
    else
    {
      v4 = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 1501;
    }
  }
  if ( *(_BYTE *)(v3 + 484) )
  {
    DpiEnableD3Requests(*(_QWORD *)(v3 + 24));
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v3 + 168));
  KeLeaveCriticalRegion();
  if ( v4 >= 0 )
  {
    a2->IoStatus.Status = v4;
    goto LABEL_21;
  }
  if ( v4 == -1073741637 )
  {
LABEL_21:
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v3 + 160), a2);
  }
  a2->IoStatus.Status = v4;
  IofCompleteRequest(a2, 1);
  return (unsigned int)v4;
}
