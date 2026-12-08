/*
 * XREFs of ExpressBridgeExecuteHotPlugCommands
 * Callers:
 *     <none>
 * Callees:
 *     PciReadSlotConfig
 *     PciWriteSlotConfig
 */

char __fastcall ExpressBridgeExecuteHotPlugCommands(__int64 a1, int a2, __int64 a3)
{
  _IO_REMOVE_LOCK ***v3; // rax
  char v4; // bl
  char v8; // di
  _IO_REMOVE_LOCK *v9; // r14
  _IO_REMOVE_LOCK *v10; // r13
  __int16 v11; // r8
  __int16 v12; // r8
  __int16 v13; // cx
  __int16 v14; // r8
  __int16 v15; // cx
  __int16 v16; // cx
  __int16 v17; // r8
  __int16 v18; // cx
  __int16 v19; // cx
  __int16 v20; // r8
  __int16 v21; // cx
  __int16 v22; // cx
  __int16 v23; // cx
  char v24; // si
  _IO_WORKITEM *Flink; // r12
  __int16 v27; // [rsp+70h] [rbp+8h] BYREF
  __int16 v28; // [rsp+78h] [rbp+10h] BYREF

  v3 = *(_IO_REMOVE_LOCK ****)(a1 + 16);
  v4 = 0;
  v27 = 0;
  v8 = 1;
  v9 = (*v3)[126];
  v10 = **v3;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)&v9->Common.RemoveEvent.Header.Lock + 136LL),
    *(_DWORD *)(*(_QWORD *)&v9->Common.RemoveEvent.Header.Lock + 8LL),
    (unsigned __int8 *)&v27,
    *(unsigned __int8 *)(*(_QWORD *)&v9->Common.RemoveEvent.Header.Lock + 929LL) + 24,
    2u);
  v28 = v27;
  switch ( a2 )
  {
    case 1:
      goto LABEL_33;
    case 2:
      if ( (_DWORD)a3 == 2 )
      {
        v11 = v27 & 0xFCFF | 0x100;
      }
      else if ( (_DWORD)a3 == 1 )
      {
        v11 = v27 & 0xFCFF | 0x200;
      }
      else
      {
        v11 = v27 | 0x300;
      }
      goto LABEL_28;
    case 3:
      if ( (_DWORD)a3 == 2 )
      {
        v11 = v27 & 0xFF3F | 0x40;
      }
      else if ( (_DWORD)a3 == 1 )
      {
        v11 = v27 & 0xFF3F | 0x80;
      }
      else
      {
        v11 = v27 | 0xC0;
      }
LABEL_28:
      v28 = v11;
      goto LABEL_29;
    case 4:
      v12 = v27 | 8;
      if ( (a3 & 1) == 0 )
      {
        v12 = v27 & 0xFFF7;
      }
      v13 = v12;
      v14 = v12 | 4;
      v15 = v13 & 0xFFFB;
      if ( (a3 & 2) == 0 )
      {
        v14 = v15;
      }
      v16 = v14;
      v17 = v14 | 1;
      v18 = v16 & 0xFFFE;
      if ( (a3 & 4) == 0 )
      {
        v17 = v18;
      }
      v19 = v17;
      v20 = v17 | 0x1000;
      v21 = v19 & 0xEFFF;
      if ( (a3 & 8) == 0 )
      {
        v20 = v21;
      }
      v22 = v20;
      v11 = v20 | 2;
      v23 = v22 & 0xFFFD;
      if ( (a3 & 0x10) == 0 )
      {
        v11 = v23;
      }
      v8 = (_BYTE)a3 != 0;
      goto LABEL_28;
    case 5:
LABEL_33:
      Flink = (_IO_WORKITEM *)v9[76].Common.RemoveEvent.Header.WaitListHead.Flink;
      v9[76].Common.RemoveEvent.Header.WaitListHead.Blink = (_LIST_ENTRY *)a1;
      *(_DWORD *)&v9[77].Common.Removed = a2;
      *(_QWORD *)&v9[77].Common.RemoveEvent.Header.Lock = a3;
      if ( IoAcquireRemoveLockEx(v10 + 1, 0LL, File, 1u, 0x20u) < 0 )
      {
        return 0;
      }
      IoQueueWorkItem(
        Flink,
        (PIO_WORKITEM_ROUTINE)ExpressBridgeExecuteHotPlugCommandsWorker,
        DelayedWorkQueue,
        &v9[76].Common.RemoveEvent.Header.WaitListHead.Blink);
      return 1;
  }
  v8 = 0;
  v11 = v27;
LABEL_29:
  v24 = *(_BYTE *)(*(_QWORD *)(a1 + 16) + 178LL);
  if ( v11 != v27 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)&v9->Common.RemoveEvent.Header.Lock + 136LL),
      *(_DWORD *)(*(_QWORD *)&v9->Common.RemoveEvent.Header.Lock + 8LL),
      (unsigned __int8 *)&v28,
      *(unsigned __int8 *)(*(_QWORD *)&v9->Common.RemoveEvent.Header.Lock + 929LL) + 24,
      2u);
    if ( !v24 )
    {
      return v8;
    }
  }
  return v4;
}
