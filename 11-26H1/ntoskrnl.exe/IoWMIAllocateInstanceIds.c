/*
 * XREFs of IoWMIAllocateInstanceIds
 * Callers:
 *     DifIoWMIAllocateInstanceIdsWrapper
 * Callees:
 *     ExAllocatePool2
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     memset_0
 */

NTSTATUS __stdcall IoWMIAllocateInstanceIds(LPCGUID Guid, ULONG InstanceCount, ULONG *FirstInstanceId)
{
  _QWORD *v7; // rdi
  _QWORD *v8; // rcx
  __int64 i; // rdx
  ULONG v10; // r10d
  _QWORD *v11; // rbx
  __int64 v12; // r8
  _QWORD *Pool2; // rax
  _QWORD *v14; // rbx
  GUID v15; // xmm0

  if ( !WmipServiceDeviceObject )
  {
    return STATUS_UNSUCCESSFUL;
  }
  v7 = 0LL;
  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v8 = (_QWORD *)WmipInstIdChunkHead;
LABEL_4:
  if ( v8 )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= 8 )
      {
        v7 = v8;
        v8 = (_QWORD *)*v8;
        goto LABEL_4;
      }
      v10 = *((_DWORD *)v8 + 5 * i + 6);
      v11 = (_QWORD *)((char *)v8 + 20 * i + 8);
      if ( v10 == -1 )
      {
        goto LABEL_20;
      }
      v12 = *(_QWORD *)&Guid->Data1 - *v11;
      if ( *(_QWORD *)&Guid->Data1 == *v11 )
      {
        v12 = *(_QWORD *)Guid->Data4 - v11[1];
      }
      if ( !v12 )
      {
        break;
      }
    }
    *FirstInstanceId = v10;
    *((_DWORD *)v8 + 5 * i + 6) += InstanceCount;
    KeReleaseMutex(&WmipSMMutex, 0);
    return 0;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xA8uLL, 'iimW');
  v14 = Pool2;
  if ( Pool2 )
  {
    memset_0(Pool2 + 1, 255, 0xA0uLL);
    *v14 = 0LL;
    if ( v7 )
    {
      *v7 = v14;
    }
    else
    {
      WmipInstIdChunkHead = (__int64)v14;
    }
    v11 = v14 + 1;
LABEL_20:
    v15 = *Guid;
    *((_DWORD *)v11 + 4) = InstanceCount;
    *(GUID *)v11 = v15;
    KeReleaseMutex(&WmipSMMutex, 0);
    *FirstInstanceId = 0;
    return 0;
  }
  KeReleaseMutex(&WmipSMMutex, 0);
  return STATUS_INSUFFICIENT_RESOURCES;
}
