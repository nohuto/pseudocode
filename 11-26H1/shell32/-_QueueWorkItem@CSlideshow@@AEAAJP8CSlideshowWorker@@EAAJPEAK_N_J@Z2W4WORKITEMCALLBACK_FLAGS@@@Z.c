/*
 * XREFs of ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x18015EF68
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180105138 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x18015EE5C (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z @ 0x180165150 (-_LightRefresh@CSlideshow@@AEAAJK@Z.c)
 *     ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z @ 0x1801E6A60 (-OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z.c)
 *     ?RefreshAfterDisplayChange@CSlideshow@@QEAAJXZ @ 0x180588430 (-RefreshAfterDisplayChange@CSlideshow@@QEAAJXZ.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x180588F3C (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 *     ?s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180589160 (-s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18004C4C0 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18015EF24 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?Queue@CWorkItemQueue@@QEAAXPEAU_tagWORKITEMCALLBACKPARAM@@@Z @ 0x18015F10C (-Queue@CWorkItemQueue@@QEAAXPEAU_tagWORKITEMCALLBACKPARAM@@@Z.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18015F484 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CWorkItemQueue@@QEAA@P6AKPEAX@Z@Z @ 0x180587978 (--0CWorkItemQueue@@QEAA@P6AKPEAX@Z@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency@@@details@wil@@QEAA_NXZ @ 0x180588FC4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency.c)
 */

__int64 __fastcall CSlideshow::_QueueWorkItem(__int64 a1, __int128 *a2, __int64 a3, int a4)
{
  _DWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  void *v11; // rdx
  wil::details **v12; // rbx
  wil::details *v13; // rcx
  _OWORD *v14; // rax
  void *v15; // rsi
  unsigned int v16; // ebx
  __int128 v17; // xmm0
  __int64 v18; // xmm1_8
  CWorkItemQueue *v19; // rax
  CWorkItemQueue *v20; // rax
  unsigned int (*v21)(void *); // rdx

  if ( !*(_QWORD *)(a1 + 8) )
  {
    v8 = operator new(0x270uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v8 )
    {
      *(_QWORD *)(a1 + 8) = 0LL;
      return (unsigned int)-2147024882;
    }
    v9 = *(_QWORD *)(a1 + 32);
    v10 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)v8 = 1LL;
    v8[2] = 0;
    *((_QWORD *)v8 + 2) = 1800000LL;
    v8[6] = 1000;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 5) = 0LL;
    v8[12] = 0;
    *((_QWORD *)v8 + 7) = v10;
    *((_QWORD *)v8 + 8) = v9;
    *((_BYTE *)v8 + 592) = 0;
    *((_QWORD *)v8 + 75) = 0LL;
    *((_BYTE *)v8 + 608) = 0;
    *((_QWORD *)v8 + 77) = 0LL;
    *((_WORD *)v8 + 36) = 0;
    *(_QWORD *)(a1 + 8) = v8;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency>::GetImpl'::`2'::impl) )
    {
      v12 = (wil::details **)(a1 + 88);
      v13 = *(wil::details **)(a1 + 88);
      if ( v13
        || (_try_create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAA_NW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
              a1 + 88,
              1LL,
              L"Local\\{A8E4F2C1-3B7D-4E9A-8F5C-6D2B1A0E9F3C}"),
            (v13 = *v12) != 0LL) )
      {
        wil::details::SetEvent(v13, v11);
      }
    }
  }
  v14 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v14;
  if ( v14 )
  {
    v17 = *a2;
    v18 = *((_QWORD *)a2 + 2);
    *((_QWORD *)v14 + 3) = *(_QWORD *)(a1 + 8);
    *v14 = v17;
    *((_QWORD *)v14 + 5) = a3;
    *((_QWORD *)v14 + 2) = v18;
    *((_DWORD *)v14 + 8) = a4 | ((*(_BYTE *)(a1 + 56) & 0x74) != 0);
    _InterlockedIncrement(*(volatile signed __int32 **)(a1 + 8));
    v19 = *(CWorkItemQueue **)(a1 + 16);
    if ( !v19 )
    {
      v20 = (CWorkItemQueue *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v20 )
      {
        v19 = CWorkItemQueue::CWorkItemQueue(v20, v21);
        *(_QWORD *)(a1 + 16) = v19;
        if ( v19 )
          goto LABEL_13;
      }
      else
      {
        *(_QWORD *)(a1 + 16) = 0LL;
      }
      v16 = -2147024882;
      CSlideshowWorker::Release(*(CSlideshowWorker **)(a1 + 8));
      CZeroInitNew::operator delete(v15);
      return v16;
    }
LABEL_13:
    v16 = 0;
    CWorkItemQueue::Queue(v19, (struct _tagWORKITEMCALLBACKPARAM *)v15);
    return v16;
  }
  return (unsigned int)-2147024882;
}
