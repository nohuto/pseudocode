/*
 * XREFs of ?_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ @ 0x180105E34
 * Callers:
 *     ?UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180105B30 (-UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x18024A600 (-TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18000A6A8 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CEdgeUiManager::_DismissAllInputObservers(CEdgeUiManager *this)
{
  __int64 **v2; // r14
  __int64 v3; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 53) )
  {
    v2 = (__int64 **)((char *)this + 416);
    do
    {
      v4 = **v2;
      v3 = v4;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v4);
      CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>>::RemoveAt(
        v2,
        0LL);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 72LL))(v3, 1LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
    }
    while ( *((_QWORD *)this + 53) );
  }
}
