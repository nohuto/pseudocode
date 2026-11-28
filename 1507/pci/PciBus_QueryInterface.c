/*
 * XREFs of PciBus_QueryInterface @ 0x1C0038210
 * Callers:
 *     <none>
 * Callees:
 *     PciPassIrp @ 0x1C0006368 (PciPassIrp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall PciBus_QueryInterface(PIRP Irp, __int64 a2, __int64 a3)
{
  GUID ***v3; // rbx
  __int64 v4; // r11
  unsigned __int16 v6; // r10
  PIRP v8; // rbp
  __int64 v9; // r13
  unsigned __int16 v10; // r12
  _QWORD *v11; // r14
  __int64 v12; // r9
  GUID **v13; // rcx
  __int16 v14; // ax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v16; // rax
  NTSTATUS Status; // ebx
  __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // esi
  GUID ***v22; // rsi
  __int64 v23; // r10
  __int64 v24; // rax
  __int64 v25; // r13
  unsigned __int16 v26; // bp
  unsigned __int16 v27; // r12
  _QWORD *v28; // r14
  __int64 v29; // r15
  GUID **v30; // rdx
  __int16 v31; // ax
  __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // [rsp+28h] [rbp-70h]
  __int64 v35; // [rsp+40h] [rbp-58h]
  struct _KEVENT Event; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int16 v38; // [rsp+A8h] [rbp+10h]
  __int64 v39; // [rsp+A8h] [rbp+10h]
  __int64 v40; // [rsp+B8h] [rbp+20h]

  v3 = PciInterfaces;
  v4 = *(_QWORD *)(a2 + 32);
  v6 = *(_WORD *)(a2 + 16);
  v8 = Irp;
  v9 = *(_QWORD *)(a2 + 24);
  v10 = *(_WORD *)(a2 + 18);
  v11 = *(_QWORD **)(a2 + 8);
  v35 = v4;
  v38 = v6;
  if ( !PciInterfaces[0] )
  {
LABEL_7:
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    CurrentStackLocation = v8->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&CurrentStackLocation->Parameters.QueryFile.FileInformationClass;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetLock + 24) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetLock
                                                                               + 24);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v16 = v8->Tail.Overlay.CurrentStackLocation;
    v16[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PciSetEventCompletion;
    v16[-1].Context = &Event;
    v16[-1].Control = -32;
    Status = IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 224), v8);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = v8->IoStatus.Status;
    }
    if ( Status != -1073741637 )
    {
LABEL_10:
      v8->IoStatus.Status = Status;
LABEL_11:
      IofCompleteRequest(v8, 0);
      return Status;
    }
    v22 = &PciInterfacesLastResort;
    v23 = *(_QWORD *)(a2 + 32);
    v24 = v8->IoStatus.Status;
    v25 = *(_QWORD *)(a2 + 24);
    v26 = *(_WORD *)(a2 + 18);
    v27 = *(_WORD *)(a2 + 16);
    v28 = *(_QWORD **)(a2 + 8);
    v39 = v23;
    if ( !PciInterfacesLastResort )
    {
LABEL_37:
      v8 = Irp;
      Status = Irp->IoStatus.Status;
      goto LABEL_11;
    }
    v29 = v24;
    while ( 1 )
    {
      v30 = *v22;
      if ( *(_DWORD *)a3 == 1147757392 )
      {
        if ( (*((_BYTE *)v30 + 14) & 1) == 0 )
          goto LABEL_36;
      }
      else
      {
        v31 = *((_WORD *)v30 + 7);
        if ( (v31 & 2) == 0 || (v31 & 4) != 0 && *(_QWORD *)(a3 + 96) )
          goto LABEL_36;
      }
      v32 = *(_QWORD *)&(*v30)->Data1;
      v33 = *v28 - v32;
      if ( *v28 == v32 )
        v33 = v28[1] - *(_QWORD *)(*v30)->Data4;
      if ( !v33 && v26 >= *((_WORD *)v30 + 5) && v26 <= *((_WORD *)v30 + 6) && v27 >= *((_WORD *)v30 + 4) )
      {
        LOBYTE(v34) = v29 == 0;
        Status = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64, int))v30[3])(
                   a3,
                   v23,
                   v26,
                   v27,
                   v25,
                   v34);
        if ( Status >= 0 )
        {
          (*(void (__fastcall **)(_QWORD))(v25 + 16))(*(_QWORD *)(v25 + 8));
          v8 = Irp;
          goto LABEL_10;
        }
        v23 = v39;
      }
LABEL_36:
      if ( !*++v22 )
        goto LABEL_37;
    }
  }
  v12 = Irp->IoStatus.Status;
  v40 = v12;
  while ( 1 )
  {
    v13 = *v3;
    if ( a3 && *(_DWORD *)a3 == 1147757392 )
    {
      if ( (*((_BYTE *)v13 + 14) & 1) == 0 )
        goto LABEL_6;
    }
    else
    {
      v14 = *((_WORD *)v13 + 7);
      if ( (v14 & 2) == 0 || (v14 & 4) != 0 && *(_QWORD *)(a3 + 96) )
        goto LABEL_6;
    }
    v19 = *(_QWORD *)&(*v13)->Data1;
    v20 = *v11 - v19;
    if ( *v11 == v19 )
      v20 = v11[1] - *(_QWORD *)(*v13)->Data4;
    if ( v20 || v10 < *((_WORD *)v13 + 5) || v10 > *((_WORD *)v13 + 6) || v6 < *((_WORD *)v13 + 4) )
      goto LABEL_6;
    LOBYTE(v34) = v12 == 0;
    v21 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64, int))v13[3])(a3, v4, v10, v6, v9, v34);
    if ( v21 >= 0 )
      break;
    v12 = v40;
    v6 = v38;
    v4 = v35;
LABEL_6:
    if ( !*++v3 )
      goto LABEL_7;
  }
  (*(void (__fastcall **)(_QWORD))(v9 + 16))(*(_QWORD *)(v9 + 8));
  v8->IoStatus.Status = v21;
  return PciPassIrp(a3, v8);
}
