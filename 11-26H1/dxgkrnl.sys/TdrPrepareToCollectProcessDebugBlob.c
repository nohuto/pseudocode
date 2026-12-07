/*
 * XREFs of ?TdrPrepareToCollectProcessDebugBlob@@YAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callers:
 *     ?TdrCollectDbgInfoStage1@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_NIPEAX@Z
 *     ?TdrPrepareNotificationForEnginePageFault@@YAXPEAU_TDR_RECOVERY_CONTEXT@@PEAVDXGDEVICE@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 */

__int64 __fastcall TdrPrepareToCollectProcessDebugBlob(struct _TDR_RECOVERY_CONTEXT *a1)
{
  DXGPROCESS *v2; // rdi
  struct DXGPROCESS_RENDER_ADAPTER_INFO *RenderAdapterInfo; // rax
  struct DXGPROCESS_RENDER_ADAPTER_INFO *v4; // rbx
  void *v6; // rcx
  unsigned int v7; // ebx
  PRKEVENT *v8; // rdi
  int Object; // eax
  __int64 v10; // [rsp+28h] [rbp-70h]
  __int64 v11; // [rsp+30h] [rbp-68h]
  __int64 v12; // [rsp+38h] [rbp-60h]
  unsigned __int64 *v13[2]; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v14[4]; // [rsp+60h] [rbp-38h] BYREF
  __int128 v15; // [rsp+80h] [rbp-18h]

  v2 = (DXGPROCESS *)**((_QWORD **)a1 + 366);
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v13,
    (struct DXGPUSHLOCKFAST *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 3240LL) + 72LL));
  RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(v2, *(_DWORD *)(*((_QWORD *)a1 + 4) + 240LL));
  v4 = RenderAdapterInfo;
  if ( !RenderAdapterInfo )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 4152;
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v13);
    return 3221225473LL;
  }
  v6 = (void *)*((_QWORD *)RenderAdapterInfo + 20);
  if ( !v6 )
  {
    goto LABEL_7;
  }
  if ( !*((_DWORD *)RenderAdapterInfo + 46) )
  {
    ObfDereferenceObject(v6);
    *((_QWORD *)v4 + 20) = 0LL;
    *((_QWORD *)v4 + 21) = 0LL;
LABEL_7:
    v8 = (PRKEVENT *)((char *)v4 + 152);
    LODWORD(v12) = 0;
    LODWORD(v11) = 0;
    v14[0] = 48LL;
    v14[3] = 512LL;
    v14[1] = 0LL;
    v14[2] = 0LL;
    v15 = 0LL;
    LODWORD(v10) = 24;
    Object = ObCreateObject(0LL, (__int64)ExEventObjectType, (__int64)v14, 0LL, 0LL, v10, v11, v12, (__int64)v4 + 152);
    v7 = Object;
    if ( Object >= 0 )
    {
      KeInitializeEvent(*v8, SynchronizationEvent, 0);
      v7 = 0;
    }
    else
    {
      WdLogSingleEntry1(2LL, Object);
      WdLogGlobalForLineNumber = 4198;
    }
    goto LABEL_10;
  }
  WdLogSingleEntry1(3LL, (__int64)v2);
  WdLogGlobalForLineNumber = 4165;
  v7 = -1073741823;
LABEL_10:
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v13);
  return v7;
}
