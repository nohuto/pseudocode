/*
 * XREFs of ?TdrPrepareNotificationForEnginePageFault@@YAXPEAU_TDR_RECOVERY_CONTEXT@@PEAVDXGDEVICE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SendWnfNotification@DXGPROCESS@@QEAAJPEBU_WNF_STATE_NAME@@PEAXK@Z
 *     ?SupportProcessDebugBlobCollection@DXGADAPTER@@QEBA_NXZ
 *     ?TdrFreePool@@YAXPEAX@Z
 *     ?TdrPrepareToCollectProcessDebugBlob@@YAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?VidSchGetDeviceError@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_DEVICE@@PEAW4_VIDSCH_ERROR_CODE@@@Z
 *     __security_check_cookie
 */

void __fastcall TdrPrepareNotificationForEnginePageFault(struct _TDR_RECOVERY_CONTEXT *a1, struct DXGDEVICE *a2)
{
  DXGPROCESS *v2; // rsi
  __int64 v5; // rax
  __int64 v6; // rcx
  struct _VIDSCH_DEVICE *v7; // rdx
  __int128 v8; // xmm0
  int DeviceError; // eax
  int v10; // eax
  void *v11; // rcx
  int v12; // eax
  int v13; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v14[24]; // [rsp+28h] [rbp-30h] BYREF

  if ( a2 )
  {
    v2 = (DXGPROCESS *)*((_QWORD *)a2 + 5);
    **((_QWORD **)a1 + 366) = v2;
    memset(v14, 0, sizeof(v14));
    *(_DWORD *)v14 = *((_DWORD *)a2 + 117);
    v5 = *((_QWORD *)a1 + 366);
    v6 = *((_QWORD *)a2 + 2);
    v7 = (struct _VIDSCH_DEVICE *)*((_QWORD *)a2 + 100);
    v8 = *(_OWORD *)(v5 + 8);
    v13 = 0;
    *(_OWORD *)&v14[4] = v8;
    DeviceError = VIDSCH_EXPORT::VidSchGetDeviceError(
                    *(VIDSCH_EXPORT **)(v6 + 736),
                    v7,
                    (enum _VIDSCH_ERROR_CODE *)&v13);
    if ( DeviceError < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)a2, DeviceError);
      WdLogGlobalForLineNumber = 4404;
    }
    else
    {
      *(_DWORD *)&v14[20] = v13;
    }
    if ( DXGADAPTER::SupportProcessDebugBlobCollection(*((DXGADAPTER **)a1 + 4)) )
    {
      v10 = TdrPrepareToCollectProcessDebugBlob(a1);
      if ( v10 < 0 )
      {
        WdLogSingleEntry1(2LL, v10);
        v11 = (void *)*((_QWORD *)a1 + 366);
        WdLogGlobalForLineNumber = 4412;
        TdrFreePool(v11);
        *((_QWORD *)a1 + 366) = 0LL;
      }
    }
    v12 = DXGPROCESS::SendWnfNotification(v2, &WNF_DX_DEVICE_MARKED_AS_ERROR, v14, 0x18u);
    if ( v12 < 0 )
    {
      WdLogSingleEntry1(3LL, v12);
      WdLogGlobalForLineNumber = 4423;
    }
  }
}
