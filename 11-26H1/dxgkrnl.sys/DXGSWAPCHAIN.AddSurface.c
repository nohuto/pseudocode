/*
 * XREFs of ?AddSurface@DXGSWAPCHAIN@@QEAAJPEAVDXGDEVICE@@HPEAXPEAI@Z
 * Callers:
 *     DxgkAddSurfaceToSwapChain
 *     DxgkCreateSwapChain
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?CreateSynchronizationObjectInternal@@YAJPEAVDXGDEVICE@@_NPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@IPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?DestroySurfacesResourcesGlobal@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_SURF_INFO@1@@Z
 *     ?DestroySurfacesResourcesLocal@DXGSWAPCHAIN@@AEAAXW4SWAPCHAIN_CLIENT_TYPE@1@PEAUSWAPCHAIN_SURF_INFO@1@@Z
 *     ?FindEmptySlot@DXGSWAPCHAIN@@AEAAPEAUSWAPCHAIN_SURF_INFO@1@XZ
 *     ?GetBuffer@AUTOEXPANDALLOCATION@@QEAAPEAXIH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?OpenSurfacesResourcesLocalForCreator@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_SURF_INFO@1@PEAUSWAPCHAIN_CLIENT_SURF_INFO@1@PEAXH_N@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkShareObjectsInternal
 *     memmove
 *     memset
 */

__int64 __fastcall DXGSWAPCHAIN::AddSurface(
        DXGSWAPCHAIN *this,
        unsigned __int64 a2,
        int a3,
        void *a4,
        unsigned int *a5)
{
  int v5; // r12d
  struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *EmptySlot; // rdi
  unsigned int v10; // r15d
  SIZE_T v11; // rax
  char *v12; // r14
  int v13; // edx
  ADAPTER_RENDER *v14; // r8
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r14
  struct DXGPROCESS *Current; // rax
  unsigned int v20; // r13d
  struct DXGPROCESS *v21; // r14
  unsigned __int64 *v22; // r12
  unsigned int v23; // ecx
  __int64 v24; // r8
  unsigned int v25; // edx
  unsigned __int64 v26; // rbx
  unsigned int *v27; // r12
  int v28; // eax
  __int64 v29; // rax
  const wchar_t *v30; // r9
  AUTOEXPANDALLOCATION *v31; // rax
  AUTOEXPANDALLOCATION *v32; // rbx
  DXGSWAPCHAIN *v33; // rcx
  __int64 v34; // [rsp+30h] [rbp-A9h]
  __int64 v35[4]; // [rsp+58h] [rbp-81h] BYREF
  __int128 v36; // [rsp+78h] [rbp-61h]
  DXGSYNCOBJECT *v37; // [rsp+88h] [rbp-51h] BYREF
  _DWORD v38[36]; // [rsp+98h] [rbp-41h] BYREF
  BOOL v39; // [rsp+138h] [rbp+5Fh]

  v5 = a3;
  if ( *((struct _KTHREAD **)this + 3) != KeGetCurrentThread()
    || !ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(a2 + 16)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2546;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_SwapChainLock.IsOwner() && pDevice->GetRenderCore()->IsCoreResourceSharedOwner()",
      2546LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v39 = v5 == 0;
  if ( *((_DWORD *)this + 15) >= 0x32u )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2555;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Swapchain is at max number of surfaces so cannot add anymore",
      2555LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225507LL;
  }
  EmptySlot = DXGSWAPCHAIN::FindEmptySlot((struct _KTHREAD **)this);
  if ( !EmptySlot )
  {
    if ( *((_DWORD *)this + 14) != *((_DWORD *)this + 15) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2563;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_SurfaceTableSize == m_ActiveSurfaceCo",
        2563LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v10 = *((_DWORD *)this + 14) + 5;
    v11 = 160LL * v10;
    if ( !is_mul_ok(v10, 0xA0uLL) )
    {
      v11 = -1LL;
    }
    v12 = (char *)operator new[](v11, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v12 )
    {
      WdLogSingleEntry1(6LL, v10);
      WdLogGlobalForLineNumber = 2570;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate new surface table, size %ld",
        v10,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    memmove(v12, *((const void **)this + 8), 160LL * *((unsigned int *)this + 14));
    EmptySlot = (struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *)&v12[160 * *((unsigned int *)this + 14)];
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 8));
    *((_QWORD *)this + 8) = v12;
    *((_DWORD *)this + 14) = v10;
  }
  memset(v38, 0, 0x60uLL);
  v13 = *((_DWORD *)this + 59);
  v14 = *(ADAPTER_RENDER **)(a2 + 16);
  v38[0] = *(_DWORD *)(a2 + 468);
  v38[2] = v13 != 0 ? 5 : 3;
  v38[3] = v13 != 0 ? 131 : 1;
  v15 = CreateSynchronizationObjectInternal(
          a2 & -(__int64)(v13 != 0),
          1,
          v14,
          (__int64)v38,
          13,
          0,
          &v37,
          (struct DXGDEVICESYNCOBJECT **)EmptySlot + 4,
          0LL);
  v18 = v15;
  if ( v15 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)this, v15);
    WdLogGlobalForLineNumber = 2611;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CreateSynchronizationObjectInternal failed. Returning 0x%I64x",
      (__int64)this,
      v18,
      0LL,
      0LL,
      0LL);
    goto LABEL_35;
  }
  if ( *((_DWORD *)this + 59) )
  {
    Current = DXGPROCESS::GetCurrent(v17, v16);
    v20 = v38[22];
    v21 = Current;
    v22 = (unsigned __int64 *)((char *)Current + 248);
    DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
    v23 = (v20 >> 6) & 0xFFFFFF;
    if ( v23 < *((_DWORD *)v21 + 74) )
    {
      v24 = *((_QWORD *)v21 + 35);
      v25 = *(_DWORD *)(v24 + 16LL * v23 + 8);
      if ( v20 >> 30 == ((v25 >> 5) & 3) && (v25 & 0x1F) != 0 )
      {
        v26 = 16 * (((unsigned __int64)v20 >> 6) & 0xFFFFFF);
        if ( (*(_DWORD *)(v26 + v24 + 8) & 0x2000) == 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 224;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"m_pEntryTable[GetIndex(hObject)].Destroyed",
            224LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        *(_DWORD *)(*((_QWORD *)v21 + 35) + v26 + 8) &= ~0x2000u;
      }
    }
    *((_QWORD *)v21 + 32) = 0LL;
    ExReleasePushLockExclusiveEx(v22, 0);
    KeLeaveCriticalRegion();
    v27 = (unsigned int *)((char *)EmptySlot + 28);
    v35[0] = 48LL;
    *((_DWORD *)EmptySlot + 7) = v20;
    v35[3] = 512LL;
    v35[1] = 0LL;
    v35[2] = 0LL;
    v36 = 0LL;
    v28 = DxgkShareObjectsInternal(
            0LL,
            1,
            0LL,
            1u,
            (char *)EmptySlot + 28,
            (__int64)v35,
            0x10000000u,
            (char *)EmptySlot + 40,
            0LL);
    v18 = v28;
    if ( v28 < 0 )
    {
      WdLogSingleEntry2(2LL, *v27, v28);
      v29 = *v27;
      v30 = L"Failed to share Fence Nt handle 0x%I64x, error 0x%I64x";
      v34 = v18;
      WdLogGlobalForLineNumber = 2628;
LABEL_34:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v30, v29, v34, 0LL, 0LL, 0LL);
LABEL_35:
      if ( EmptySlot )
      {
        DXGSWAPCHAIN::DestroySurfacesResourcesLocal((struct _KTHREAD **)this, v39, (__int64)EmptySlot);
        DXGSWAPCHAIN::DestroySurfacesResourcesGlobal(v33, EmptySlot);
        memset(EmptySlot, 0, 0xA0uLL);
      }
      return (unsigned int)v18;
    }
    v5 = a3;
  }
  else
  {
    *((_DWORD *)EmptySlot + 7) = v38[20];
  }
  v31 = (AUTOEXPANDALLOCATION *)operator new(0x10uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v32 = v31;
  if ( v31 )
  {
    *(_QWORD *)v31 = 0LL;
    *((_QWORD *)v31 + 1) = 0LL;
    AUTOEXPANDALLOCATION::GetBuffer(v31, 0, 0);
  }
  else
  {
    v32 = 0LL;
  }
  *((_QWORD *)EmptySlot + 2) = v32;
  if ( !v32 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2644;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating AUTOEXPANDALLOCATION class",
      2644LL,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v18) = -1073741801;
    goto LABEL_35;
  }
  LODWORD(v18) = DXGSWAPCHAIN::OpenSurfacesResourcesLocalForCreator(
                   (struct _KTHREAD **)this,
                   EmptySlot,
                   (struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *)((char *)EmptySlot
                                                              + (-(__int64)(v5 != 0) & 0xFFFFFFFFFFFFFFD0uLL)
                                                              + 112),
                   a4,
                   v5,
                   *((_BYTE *)this + (v5 != 0 ? 0x30 : 0) + 140));
  if ( (int)v18 < 0 )
  {
    WdLogSingleEntry0(2LL);
    v30 = L"OpenSurfacesResourcesLocalForCreator failed";
    v29 = 2653LL;
    WdLogGlobalForLineNumber = 2653;
    v34 = 0LL;
    goto LABEL_34;
  }
  *((_DWORD *)EmptySlot + 2) = 1;
  *a5 = -858993459 * (((__int64)EmptySlot - *((_QWORD *)this + 8)) >> 5);
  ++*((_DWORD *)this + 15);
  return (unsigned int)v18;
}
