/*
 * XREFs of ?_RequestCloudImageDownload@CTileNotificationMonitor@@AEAAJXZ @ 0x180330B58
 * Callers:
 *     ?OnLoadSuccess@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H@Z @ 0x18032D7F0 (-OnLoadSuccess@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?RemoveAt@?$CTSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCSubGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCSubGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCSubGroup@GridGrouping@@@@@@QEAAJ_K@Z @ 0x1802BF628 (-RemoveAt@-$CTSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCSubGr.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 *     ?IsExpired@CloudImageRequest@@QEBA_NXZ @ 0x180337A5C (-IsExpired@CloudImageRequest@@QEBA_NXZ.c)
 *     ?PopulateResourceRequest@CloudImageRequest@@QEAAJPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_0004@@@Z @ 0x180337C84 (-PopulateResourceRequest@CloudImageRequest@@QEAAJPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_000.c)
 *     ?DestroyTileRequestResourceControl@@YAXPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_0004@@@Z @ 0x18033DDD4 (-DestroyTileRequestResourceControl@@YAXPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_0004@@@Z.c)
 */

__int64 __fastcall CTileNotificationMonitor::_RequestCloudImageDownload(CTileNotificationMonitor *this)
{
  int ItemFromString; // esi
  int v3; // r14d
  unsigned __int64 v4; // r12
  _QWORD *v5; // rbx
  __int64 v6; // r13
  CloudImageRequest *v7; // rax
  unsigned __int64 v8; // r14
  struct __MIDL___MIDL_itf_wpnplatform_0000_0008_0004 *v9; // r12
  __int64 v10; // r13
  __int64 v11; // rdx
  CTileSubscriptionMap *v12; // rcx
  CloudImageRequest *v13; // rcx
  struct __MIDL___MIDL_itf_wpnplatform_0000_0008_0004 *v14; // rbx
  unsigned __int64 v15; // rdi
  void *pv; // [rsp+60h] [rbp+40h] BYREF
  __int64 v18; // [rsp+68h] [rbp+48h]

  ItemFromString = 0;
  if ( *((_QWORD *)this + 12) )
  {
    v3 = *((_DWORD *)this + 24) - 1;
    if ( v3 >= 0 )
    {
      v4 = v3;
      v5 = (_QWORD *)((char *)this + 88);
      v6 = 8LL * v3;
      while ( 1 )
      {
        pv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
        if ( (int)CTileSubscriptionMap::GetItemFromString(
                    *((CTileSubscriptionMap **)this + 5),
                    *(const WCHAR **)(v6 + *v5),
                    (struct ITileItem **)&pv) < 0 )
          goto LABEL_9;
        v7 = (CloudImageRequest *)(*(__int64 (__fastcall **)(void *))(*(_QWORD *)pv + 800LL))(pv);
        if ( !v7 )
          break;
        v5 = (_QWORD *)((char *)this + 88);
        if ( CloudImageRequest::IsExpired(v7) )
          goto LABEL_9;
LABEL_10:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
        --v4;
        v6 -= 8LL;
        if ( --v3 < 0 )
          goto LABEL_11;
      }
      v5 = (_QWORD *)((char *)this + 88);
LABEL_9:
      CoTaskMemFree(*(LPVOID *)(*v5 + v6));
      CTSimpleArray<GridGrouping::CSubGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CSubGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CSubGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CSubGroup *>>::RemoveAt(
        v5,
        v4);
      goto LABEL_10;
    }
LABEL_11:
    v8 = *((unsigned int *)this + 24);
    if ( (_DWORD)v8 )
    {
      pv = 0LL;
      if ( is_mul_ok(v8, 0x20uLL) )
      {
        ItemFromString = CTCoAllocPolicy::Alloc(this, 1, 32 * v8, &pv);
        if ( ItemFromString >= 0 )
        {
          v9 = (struct __MIDL___MIDL_itf_wpnplatform_0000_0008_0004 *)pv;
          memset_0(pv, 0, 32LL * (unsigned int)v8);
          v10 = 0LL;
          do
          {
            if ( (unsigned int)v10 >= (unsigned int)v8 )
              break;
            pv = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
            v11 = *((_QWORD *)this + 11);
            v12 = (CTileSubscriptionMap *)*((_QWORD *)this + 5);
            v18 = (unsigned int)v10;
            ItemFromString = CTileSubscriptionMap::GetItemFromString(
                               v12,
                               *(const WCHAR **)(v11 + 8 * v10),
                               (struct ITileItem **)&pv);
            if ( ItemFromString >= 0 )
            {
              v13 = (CloudImageRequest *)(*(__int64 (__fastcall **)(void *))(*(_QWORD *)pv + 800LL))(pv);
              if ( v13 )
                ItemFromString = CloudImageRequest::PopulateResourceRequest(
                                   v13,
                                   (struct __MIDL___MIDL_itf_wpnplatform_0000_0008_0004 *)((char *)v9 + 32 * v18));
              else
                ItemFromString = -2147467259;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
            v10 = (unsigned int)(v10 + 1);
          }
          while ( ItemFromString >= 0 );
          if ( ItemFromString < 0
            || (ItemFromString = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct __MIDL___MIDL_itf_wpnplatform_0000_0008_0004 *))(**((_QWORD **)this + 6) + 56LL))(
                                   *((_QWORD *)this + 6),
                                   (unsigned int)v8,
                                   v9),
                ItemFromString < 0) )
          {
            v14 = v9;
            v15 = v8;
            do
            {
              DestroyTileRequestResourceControl(v14);
              v14 = (struct __MIDL___MIDL_itf_wpnplatform_0000_0008_0004 *)((char *)v14 + 32);
              --v15;
            }
            while ( v15 );
            CoTaskMemFree(v9);
          }
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)ItemFromString;
}
