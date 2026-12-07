/*
 * XREFs of ?DpiIndirectInvalidateModeListCacheWorker@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0AUTO_PNPPOWER_LOCK@@QEAA@PEAU_COMMON_PNP_CONTEXT@@_N11@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?Acquire@AUTO_REMOVE_LOCK@@QEAAJXZ
 *     ?DpiIndirectGetMiniport@@YAJAEBUDXGK_MINIPORT_FILTER@@AEAVAUTO_REMOVE_LOCK@@AEAVAUTO_PNPPOWER_LOCK@@PEAPEAU_FDO_CONTEXT@@@Z
 *     ?Release@AUTO_PNPPOWER_LOCK@@QEAAXXZ
 *     ?Release@AUTO_REMOVE_LOCK@@QEAAXXZ
 *     DxgkAcquireAdapterCoreSync
 *     DxgkInvalidateVidPnDisplayModeListCache
 *     DxgkReleaseAdapterCoreSync
 *     Feature_IddCx_Fix_UseFdoForModeCacheWorkItem__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DpiIndirectInvalidateModeListCacheWorker(_QWORD *IoObject, __int64 *Context, PIO_WORKITEM IoWorkItem)
{
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rdx
  const struct _DMM_COMMITVIDPNREQUEST_DIAGINFO *v10; // r8
  __int64 v11; // r8
  PVOID *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  struct _FDO_CONTEXT *v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // rdx
  const struct _DMM_COMMITVIDPNREQUEST_DIAGINFO *v18; // r8
  __int64 v19; // r8
  __int64 v20; // [rsp+30h] [rbp-30h] BYREF
  __int16 v21; // [rsp+38h] [rbp-28h]
  char v22; // [rsp+3Ah] [rbp-26h]
  __int64 v23; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+48h] [rbp-18h]
  __int64 v25; // [rsp+50h] [rbp-10h] BYREF
  char v26; // [rsp+58h] [rbp-8h]
  struct _FDO_CONTEXT *v27; // [rsp+98h] [rbp+38h] BYREF

  if ( (unsigned int)Feature_IddCx_Fix_UseFdoForModeCacheWorkItem__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = IoObject[8];
    v23 = v6;
    LOBYTE(v24) = 0;
    if ( AUTO_REMOVE_LOCK::Acquire((_IO_REMOVE_LOCK **)&v23) >= 0 )
    {
      AUTO_PNPPOWER_LOCK::AUTO_PNPPOWER_LOCK((AUTO_PNPPOWER_LOCK *)&v25, (struct _COMMON_PNP_CONTEXT *)v6);
      v8 = *(_QWORD *)(v6 + 4032);
      if ( v8 )
      {
        DxgkAcquireAdapterCoreSync(v8, 2, v7);
        DxgkInvalidateVidPnDisplayModeListCache(*(_QWORD *)(v6 + 4032), v9, v10);
        DxgkReleaseAdapterCoreSync(*(_QWORD *)(v6 + 4032), 2, v11);
      }
      AUTO_PNPPOWER_LOCK::Release((AUTO_PNPPOWER_LOCK *)&v25);
    }
    v12 = (PVOID *)&v23;
LABEL_12:
    AUTO_REMOVE_LOCK::Release(v12);
    goto LABEL_13;
  }
  if ( Context )
  {
    v13 = *Context;
    v25 = 0LL;
    v23 = 1LL;
    v24 = v13;
    v26 = 0;
    v20 = 0LL;
    v21 = 0;
    v22 = 0;
    v27 = 0LL;
    if ( (int)DpiIndirectGetMiniport(
                (const struct DXGK_MINIPORT_FILTER *)&v23,
                (struct AUTO_REMOVE_LOCK *)&v25,
                (struct AUTO_PNPPOWER_LOCK *)&v20,
                &v27) >= 0 )
    {
      v15 = v27;
      v16 = *((_QWORD *)v27 + 504);
      if ( v16 )
      {
        DxgkAcquireAdapterCoreSync(v16, 2, v14);
        DxgkInvalidateVidPnDisplayModeListCache(*((_QWORD *)v15 + 504), v17, v18);
        DxgkReleaseAdapterCoreSync(*((_QWORD *)v15 + 504), 2, v19);
      }
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(Context);
    AUTO_PNPPOWER_LOCK::Release((AUTO_PNPPOWER_LOCK *)&v20);
    v12 = (PVOID *)&v25;
    goto LABEL_12;
  }
LABEL_13:
  IoFreeWorkItem(IoWorkItem);
}
