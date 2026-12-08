/*
 * XREFs of PipEnumerateCompleted
 * Callers:
 *     PipProcessDevNodeTree
 * Callees:
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IoAddTriageDumpDataBlock
 *     KeLeaveCriticalRegion
 *     PipClearDevNodeFlags
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PipProcessEnumeratedChildDevice
 *     PipSetDevNodeFlags
 *     PipSetDevNodeState
 *     PiSwFindChildren
 *     PiSwGetChildPdo
 *     PiSwLock
 *     PnpRequestDeviceRemoval
 */

__int64 __fastcall PipEnumerateCompleted(_QWORD *MaxDataSize, __int64 a2, __int64 a3, SIZE_T a4)
{
  _QWORD *v4; // rdi
  _QWORD **Children; // rax
  __int64 v7; // r8
  _QWORD *v8; // rdi
  __int64 v9; // rdi
  char v10; // si
  __int64 v11; // rbp
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned int i; // edi
  unsigned int *v17; // rcx
  struct _DEVICE_OBJECT *v18; // rdx
  _QWORD *v19; // rsi
  __int64 v20; // rdx
  struct _DEVICE_OBJECT *ChildPdo; // rax
  SIZE_T v22; // r9
  bool v23; // zf
  __int64 v24; // r8
  SIZE_T v25; // r9
  __int64 v26; // r8
  SIZE_T v27; // r9
  __int64 v28; // r8
  SIZE_T v29; // r9
  __int64 v30; // rax
  __int64 v31; // r8
  SIZE_T v32; // r9
  PVOID P; // [rsp+50h] [rbp+8h] BYREF

  v4 = (_QWORD *)MaxDataSize[1];
  P = 0LL;
  if ( MaxDataSize[66] )
  {
    while ( v4 )
    {
      PipClearDevNodeFlags((__int64)v4, 16);
      v4 = (_QWORD *)*v4;
    }
  }
  else
  {
    while ( v4 )
    {
      if ( *(PDRIVER_OBJECT *)(v4[4] + 8LL) == PiSwDeviceDriverObject )
      {
        PipClearDevNodeFlags((__int64)v4, 16);
      }
      v4 = (_QWORD *)*v4;
    }
  }
  if ( MaxDataSize[66] )
  {
    for ( i = 0; ; ++i )
    {
      v17 = (unsigned int *)MaxDataSize[66];
      if ( i >= *v17 )
      {
        break;
      }
      v18 = *(struct _DEVICE_OBJECT **)&v17[2 * i + 2];
      if ( !v18 )
      {
        IoAddTriageDumpDataBlock((__int64)MaxDataSize, (PVOID)0x388, a3, a4);
        if ( *((_WORD *)MaxDataSize + 20) )
        {
          IoAddTriageDumpDataBlock((__int64)(MaxDataSize + 5), (PVOID)2, v24, v25);
          IoAddTriageDumpDataBlock(MaxDataSize[6], (PVOID)*((unsigned __int16 *)MaxDataSize + 20), v26, v27);
        }
        if ( *((_WORD *)MaxDataSize + 28) )
        {
          IoAddTriageDumpDataBlock((__int64)(MaxDataSize + 7), (PVOID)2, v24, v25);
          IoAddTriageDumpDataBlock(MaxDataSize[8], (PVOID)*((unsigned __int16 *)MaxDataSize + 28), v28, v29);
        }
        v30 = MaxDataSize[2];
        if ( v30 && *(_WORD *)(v30 + 56) )
        {
          IoAddTriageDumpDataBlock(v30 + 56, (PVOID)2, v24, v25);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(MaxDataSize[2] + 64LL),
            (PVOID)*(unsigned __int16 *)(MaxDataSize[2] + 56LL),
            v31,
            v32);
        }
        KeBugCheckEx(0xCAu, 8uLL, MaxDataSize[4], *(unsigned int *)MaxDataSize[66], i);
      }
      PipProcessEnumeratedChildDevice((__int64)MaxDataSize, v18, a3, a4);
    }
    ExFreePoolWithTag(v17, 0);
    MaxDataSize[66] = 0LL;
  }
  PiSwLock();
  Children = (_QWORD **)PiSwFindChildren((__int64)(MaxDataSize + 5));
  v8 = Children;
  if ( Children )
  {
    v19 = *Children;
    while ( v19 != v8 )
    {
      v20 = (__int64)v19;
      v19 = (_QWORD *)*v19;
      ChildPdo = PiSwGetChildPdo((PDEVICE_OBJECT)MaxDataSize[4], v20, v7);
      if ( ChildPdo )
      {
        PipProcessEnumeratedChildDevice((__int64)MaxDataSize, ChildPdo, v7, v22);
      }
    }
  }
  ExReleaseResourceLite(&PiSwLockObj);
  KeLeaveCriticalRegion();
  v9 = MaxDataSize[1];
  v10 = 0;
  if ( v9 )
  {
    do
    {
      v11 = *(_QWORD *)v9;
      if ( (*(_DWORD *)(v9 + 396) & 0x10010) == 0 )
      {
        PipSetDevNodeFlags(v9, 0x10000u);
        PnpRequestDeviceRemoval(v9, 1, 24, 0);
        v10 = 1;
      }
      v9 = v11;
    }
    while ( v11 );
  }
  PipSetDevNodeState((__int64)MaxDataSize, 778);
  if ( !v10 || (v23 = MaxDataSize == IopRootDeviceNode, v12 = -1073741106, v23) )
  {
    v12 = 0;
  }
  PiPnpRtlBeginOperation((__int64 **)&P);
  PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v13, *((const wchar_t **)IopRootDeviceNode + 6), 15);
  PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v14, *((const wchar_t **)IopRootDeviceNode + 6), 20);
  if ( P )
  {
    PiPnpRtlEndOperation((char *)P);
  }
  return v12;
}
