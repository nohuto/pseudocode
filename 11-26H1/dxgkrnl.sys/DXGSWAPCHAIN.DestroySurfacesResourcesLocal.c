/*
 * XREFs of ?DestroySurfacesResourcesLocal@DXGSWAPCHAIN@@AEAAXW4SWAPCHAIN_CLIENT_TYPE@1@PEAUSWAPCHAIN_SURF_INFO@1@@Z
 * Callers:
 *     ?AddSurface@DXGSWAPCHAIN@@QEAAJPEAVDXGDEVICE@@HPEAXPEAI@Z
 *     ?ConsumerCheckForSurfacesToFree@DXGSWAPCHAIN@@AEAAJPEAU_D3DKMT_RELEASESWAPCHAIN@@@Z
 *     ?DestroySwapchainLocalClient@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_CLIENT_INFO@1@@Z
 *     ?OpenSurfaceResourcesLocalForSequentialOpener@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_OPENSWAPCHAIN@@@Z
 *     ?RemoveSurface@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_REMOVESURFACEFROMSWAPCHAIN@@@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?MarkAbandoned@DXGSWAPCHAIN@@QEAAX_N@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSWAPCHAIN::DestroySurfacesResourcesLocal(struct _KTHREAD **a1, __int64 a2, __int64 a3)
{
  int v3; // ebp
  __int64 v6; // rbx
  _WORK_QUEUE_ITEM *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  _LIST_ENTRY *v10; // rbp
  NTSTATUS v11; // eax
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // ebp
  struct _KTHREAD **Current; // rax
  struct _KTHREAD **v17; // rdi
  __int64 v18; // rcx
  unsigned int v19; // r8d
  struct _KTHREAD *v20; // r8
  struct DXGSYNCOBJECT *v21; // rdi
  PERESOURCE *Global; // rax
  __int64 v23; // [rsp+20h] [rbp-88h]
  _BYTE v24[88]; // [rsp+50h] [rbp-58h] BYREF

  v3 = a2;
  v6 = 6LL * (int)a2;
  if ( *(_QWORD *)(a3 + 48LL * (int)a2 + 104) )
  {
    v7 = (_WORK_QUEUE_ITEM *)operator new(0x30uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
    if ( !v7 )
    {
      WdLogSingleEntry1(2LL, *(_QWORD *)(a3 + 8 * v6 + 104));
      v23 = *(_QWORD *)(a3 + 8 * v6 + 104);
      WdLogGlobalForLineNumber = 1972;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to allocate WorkItem to delayed close Nt Handle 0x%I64x",
        v23,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGSWAPCHAIN::MarkAbandoned(a1, v8, v9);
      return;
    }
    v10 = *(_LIST_ENTRY **)((char *)a1 + (-(__int64)(v3 != 0) & 0xFFFFFFFFFFFFFFD0uLL) + 160);
    v11 = ObReferenceObjectByPointer(v10, 0x10000000u, (POBJECT_TYPE)PsProcessType, 0);
    if ( v11 < 0 )
    {
      v12 = v11;
      WdLogSingleEntry2(2LL, (__int64)v10, v11);
      WdLogGlobalForLineNumber = 1987;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to increment refcount on Process 0x%I64x (Status 0x%I64x)",
        (__int64)v10,
        v12,
        0LL,
        0LL,
        0LL);
      DXGSWAPCHAIN::MarkAbandoned(a1, v13, v14);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v7);
      return;
    }
    v7[1].List.Blink = *(_LIST_ENTRY **)(a3 + 8 * v6 + 104);
    v7[1].List.Flink = v10;
    v7->WorkerRoutine = (PWORKER_THREAD_ROUTINE)DXGSWAPCHAIN::AsyncCloseNtHandle;
    v7->Parameter = v7;
    v7->List.Flink = 0LL;
    ExQueueWorkItem(v7, DelayedWorkQueue);
    *(_QWORD *)(a3 + 8 * v6 + 104) = 0LL;
    *(_QWORD *)(a3 + 8 * v6 + 96) = 0LL;
  }
  v15 = *(_DWORD *)(a3 + 8 * v6 + 80);
  if ( v15 )
  {
    Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent((__int64)a1, a2);
    v17 = Current;
    if ( !Current )
    {
LABEL_18:
      *(_DWORD *)(a3 + 8 * v6 + 80) = 0;
      return;
    }
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v24, Current);
    v18 = (v15 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v18 < *((_DWORD *)v17 + 74) )
    {
      v19 = *((_DWORD *)v17[35] + 4 * v18 + 2);
      if ( v15 >> 30 == ((v19 >> 5) & 3) && (v19 & 0x2000) == 0 && (v19 & 0x1F) != 0 )
      {
        v20 = v17[35];
        if ( (*((_BYTE *)v20 + 16 * (unsigned int)v18 + 8) & 0x1F) == 8 )
        {
          v21 = (struct DXGSYNCOBJECT *)*((_QWORD *)v20 + 2 * (unsigned int)v18);
          if ( v21 )
          {
            *((_DWORD *)v20 + 4 * (unsigned int)v18 + 2) |= 0x2000u;
          }
          goto LABEL_16;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    v21 = 0LL;
LABEL_16:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v24);
    if ( v21 )
    {
      Global = (PERESOURCE *)DXGGLOBAL::GetGlobal();
      DXGGLOBAL::DestroySyncObject(Global, v21, v15);
    }
    goto LABEL_18;
  }
}
