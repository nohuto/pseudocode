/*
 * XREFs of ?ndisCloseHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@_N@Z
 * Callers:
 *     ?ndisCloseIrpHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 *     NdisWdfCloseIrpHandler
 * Callees:
 *     ?ndisCleanupUserOpenContext@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_USER_OPEN_CONTEXT@@@Z
 *     ?ndisDummyHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_OBJECT_HEADER@@PEAU_IRP@@@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisCloseHandler(
        struct _DEVICE_OBJECT *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        struct _IRP *a3,
        char a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  KSPIN_LOCK *FsContext; // r15
  KIRQL v10; // al
  char v11; // bl

  if ( a4 || a2->Header.Type == 17 )
  {
    CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
    FsContext = (KSPIN_LOCK *)CurrentStackLocation->FileObject->FsContext;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x19u,
        (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
        a2,
        a3);
    }
    v10 = KeAcquireSpinLockRaiseToDpc(FsContext + 4);
    v11 = *((_BYTE *)FsContext + 40);
    *((_BYTE *)FsContext + 41) = 1;
    KeReleaseSpinLock(FsContext + 4, v10);
    if ( v11 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xDu,
          0x1Au,
          (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
          FsContext);
      }
      KeWaitForSingleObject(FsContext + 6, Executive, 0, 0, 0LL);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xDu,
          0x1Bu,
          (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
          FsContext);
      }
      ndisCleanupUserOpenContext(a2, (struct _NDIS_USER_OPEN_CONTEXT *)FsContext);
    }
    ExFreePoolWithTag(FsContext, 0);
    CurrentStackLocation->FileObject->FsContext = 0LL;
    a3->IoStatus.Status = 0;
    IofCompleteRequest(a3, 2);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x1Cu,
        (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
        a2,
        a3);
    }
    return 0LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x18u,
        (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
        a2,
        a3);
    }
    return ndisDummyHandler(a1, &a2->Header, a3);
  }
}
