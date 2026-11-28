/*
 * XREFs of AllocateResourcesForFunctionSuspend @ 0x14002D5EC
 * Callers:
 *     CreateStaticFunctionPDOs @ 0x1400253F8 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     USBD_UrbAllocate @ 0x14000136C (USBD_UrbAllocate.c)
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 */

__int64 __fastcall AllocateResourcesForFunctionSuspend(__int64 a1, __int64 a2)
{
  __int64 Pool2; // rax
  int v5; // edx
  __int64 v6; // rbx
  int v7; // r9d
  _DEVICE_OBJECT *v8; // rcx
  PIO_WORKITEM WorkItem; // rax
  PIRP Irp; // rax
  int v11; // edx
  int v12; // r9d
  PIO_WORKITEM v13; // rax
  __int64 v14; // rcx
  PIRP v15; // rax
  __int64 result; // rax
  int v17; // edx
  NTSTATUS v18; // esi

  Pool2 = ExAllocatePool2(64LL, 104LL, 1130525525LL);
  v6 = Pool2;
  if ( !Pool2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 64;
LABEL_7:
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v5, 8, v7, (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids);
      return 3221225626LL;
    }
    return 3221225626LL;
  }
  v8 = *(_DEVICE_OBJECT **)(a2 + 224);
  *(_QWORD *)(a2 + 384) = Pool2;
  WorkItem = IoAllocateWorkItem(v8);
  *(_QWORD *)(v6 + 8) = WorkItem;
  if ( !WorkItem )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 65;
      goto LABEL_7;
    }
    return 3221225626LL;
  }
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  *(_QWORD *)(v6 + 40) = Irp;
  if ( !Irp )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return 3221225626LL;
    v12 = 66;
    goto LABEL_17;
  }
  v13 = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a2 + 224));
  *(_QWORD *)(v6 + 80) = v13;
  if ( !v13 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return 3221225626LL;
    v14 = *(_QWORD *)(a1 + 1368);
    v12 = 67;
LABEL_18:
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(v14, v11, 8, v12, (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids, -1073741670);
    return 3221225626LL;
  }
  v15 = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  *(_QWORD *)(v6 + 72) = v15;
  if ( !v15 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return 3221225626LL;
    v12 = 68;
LABEL_17:
    v14 = *(_QWORD *)(a2 + 392);
    goto LABEL_18;
  }
  v18 = USBD_UrbAllocate(*(USBD_HANDLE *)(a1 + 1344), (PURB *)(v6 + 64));
  if ( v18 >= 0 )
  {
    KeInitializeSpinLock((PKSPIN_LOCK)v6);
    result = 0LL;
    *(_WORD *)(v6 + 58) = 0;
    *(_BYTE *)(v6 + 56) = 0;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v17,
        8,
        69,
        (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
        v18);
    }
    return (unsigned int)v18;
  }
  return result;
}
