/*
 * XREFs of ?_AddVisuals@CAppLayoutThumbnail@@AEAAJAEBUtagSIZE@@@Z @ 0x180247C00
 * Callers:
 *     ?RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAUIUnknown@@@Z @ 0x18024657C (-RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDCompThumbnail@@@Z @ 0x180247E28 (-_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDComp.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CAppLayoutThumbnail::_AddVisuals(CAppLayoutThumbnail *this, const struct tagSIZE *a2)
{
  __int64 v2; // rdi
  int v5; // esi
  __int64 v6; // rdx
  struct IDCompThumbnail **v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-60h] BYREF
  struct IDCompThumbnail *v10; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v11[64]; // [rsp+30h] [rbp-50h] BYREF

  v2 = *((_QWORD *)this + 82);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 112LL))(v2, &v9);
  while ( v5 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v9 + 24LL))(v9, 7LL, v11) < 0 )
      break;
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    v5 = CAppLayoutThumbnail::_CreateThumbnail(this, (const struct APP_LAYOUT_ENUM_ITEM *)v11, a2, &v10);
    if ( v5 >= 0 )
    {
      v5 = 0;
      v6 = *((_QWORD *)this + 75);
      if ( v6 != *((_QWORD *)this + 77)
        || (v5 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (char *)this + 592,
                   v6 + 1),
            v5 >= 0) )
      {
        v7 = (struct IDCompThumbnail **)(*((_QWORD *)this + 74) + 8 * (*((_QWORD *)this + 75))++);
        if ( v7 )
        {
          *v7 = v10;
          Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v7);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)v5;
}
