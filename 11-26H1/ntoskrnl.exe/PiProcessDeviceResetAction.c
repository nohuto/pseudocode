/*
 * XREFs of PiProcessDeviceResetAction
 * Callers:
 *     PnpDeviceActionWorker
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopLogDeviceResetComplete
 *     IopQueueDeviceResetEvent
 *     McTemplateK0zq_EtwWriteTransfer
 *     PnpTraceRequestDeviceRemovalForReset
 */

__int64 __fastcall PiProcessDeviceResetAction(__int64 a1, __int64 a2, __int64 a3)
{
  struct _DEVICE_OBJECT *v3; // rdi
  SIZE_T DeviceNode; // r9
  int v6; // esi
  unsigned int v7; // ebx
  __int64 v9; // r8
  SIZE_T v10; // r9
  __int64 v11; // rcx
  _WORD *v12; // rcx
  __int64 v13; // r8
  SIZE_T v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 v18; // r8
  SIZE_T v19; // r9
  __int64 v20; // r8
  SIZE_T v21; // r9
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  SIZE_T v25; // r9
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rcx
  SIZE_T v33; // r9
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rax
  char v37; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(struct _DEVICE_OBJECT **)(a1 + 16);
  if ( !v3 )
  {
    goto LABEL_42;
  }
  DeviceNode = (SIZE_T)v3->DeviceObjectExtension->DeviceNode;
  if ( !DeviceNode || (*(_DWORD *)(DeviceNode + 396) & 0x20000) != 0 )
  {
    IoAddTriageDumpDataBlock(*(_QWORD *)(a1 + 16), (PVOID)v3->Size, a3, DeviceNode);
    v11 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL);
    if ( v11 )
    {
      IoAddTriageDumpDataBlock(v11, (PVOID)(unsigned int)*(__int16 *)(v11 + 2), v9, v10);
      v12 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL) + 56LL);
      if ( *v12 )
      {
        IoAddTriageDumpDataBlock((__int64)v12, (PVOID)2, v9, v10);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL) + 56LL),
          v13,
          v14);
      }
    }
    v15 = *(_QWORD *)(a1 + 16);
    if ( v15 )
    {
      v16 = *(_QWORD *)(v15 + 312);
      if ( *(_QWORD *)(v16 + 40) )
      {
        v17 = *(_QWORD *)(v16 + 40);
        IoAddTriageDumpDataBlock(v17, (PVOID)0x388, v9, v10);
        if ( *(_WORD *)(v17 + 40) )
        {
          IoAddTriageDumpDataBlock(v17 + 40, (PVOID)2, v18, v19);
          IoAddTriageDumpDataBlock(*(_QWORD *)(v17 + 48), (PVOID)*(unsigned __int16 *)(v17 + 40), v20, v21);
        }
        v22 = *(_QWORD *)(a1 + 16);
        if ( v22 )
        {
          v23 = *(_QWORD *)(*(_QWORD *)(v22 + 312) + 40LL);
        }
        else
        {
          v23 = 0LL;
        }
        if ( *(_WORD *)(v23 + 56) )
        {
          if ( v22 )
          {
            v24 = *(_QWORD *)(*(_QWORD *)(v22 + 312) + 40LL);
          }
          else
          {
            v24 = 0LL;
          }
          IoAddTriageDumpDataBlock(v24 + 56, (PVOID)2, v18, v19);
          v26 = *(_QWORD *)(a1 + 16);
          if ( v26 )
          {
            v27 = *(_QWORD *)(*(_QWORD *)(v26 + 312) + 40LL);
            v28 = v27;
          }
          else
          {
            v27 = 0LL;
            v28 = 0LL;
          }
          IoAddTriageDumpDataBlock(*(_QWORD *)(v27 + 64), (PVOID)*(unsigned __int16 *)(v28 + 56), v27, v25);
        }
        v29 = *(_QWORD *)(a1 + 16);
        if ( v29 )
        {
          v30 = *(_QWORD *)(*(_QWORD *)(v29 + 312) + 40LL);
        }
        else
        {
          v30 = 0LL;
        }
        if ( *(_QWORD *)(v30 + 16) )
        {
          v31 = v29 ? *(_QWORD *)(*(_QWORD *)(v29 + 312) + 40LL) : 0LL;
          if ( *(_WORD *)(*(_QWORD *)(v31 + 16) + 56LL) )
          {
            if ( v29 )
            {
              v32 = *(_QWORD *)(*(_QWORD *)(v29 + 312) + 40LL);
            }
            else
            {
              v32 = 0LL;
            }
            IoAddTriageDumpDataBlock(*(_QWORD *)(v32 + 16) + 56LL, (PVOID)2, v18, v19);
            v34 = *(_QWORD *)(a1 + 16);
            if ( v34 )
            {
              v35 = *(_QWORD *)(*(_QWORD *)(v34 + 312) + 40LL);
              v36 = v35;
            }
            else
            {
              v35 = 0LL;
              v36 = 0LL;
            }
            IoAddTriageDumpDataBlock(
              *(_QWORD *)(*(_QWORD *)(v35 + 16) + 64LL),
              (PVOID)*(unsigned __int16 *)(*(_QWORD *)(v36 + 16) + 56LL),
              v35,
              v33);
          }
        }
      }
    }
LABEL_42:
    KeBugCheckEx(0xCAu, 2uLL, *(_QWORD *)(a1 + 16), 0LL, 0LL);
  }
  v6 = *(_DWORD *)(a1 + 40);
  v37 = 0;
  if ( (byte_140EF466C & 8) != 0 )
  {
    McTemplateK0zq_EtwWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceReset_DevMgnt_Start,
      0LL,
      *(const wchar_t **)(DeviceNode + 48),
      v6);
  }
  v7 = IopQueueDeviceResetEvent(v3, &v37, a3, DeviceNode);
  PnpTraceRequestDeviceRemovalForReset((__int64)v3, v6, v7);
  if ( !v37 )
  {
    IopLogDeviceResetComplete((__int64)v3->DeviceObjectExtension->DeviceNode, v7);
  }
  return v7;
}
