/*
 * XREFs of CTileController_Create @ 0x180120D20
 * Callers:
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ?_CreateMvcComponents@CTileHost@@AEAAJXZ @ 0x1802A41B0 (-_CreateMvcComponents@CTileHost@@AEAAJXZ.c)
 *     ?_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ @ 0x1802A7244 (-_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Advise@CGridModelModify@@UEAAJPEAUITileModelSink@@@Z @ 0x180114340 (-Advise@CGridModelModify@@UEAAJPEAUITileModelSink@@@Z.c)
 *     ??0CTileController@@QEAA@PEAUITileModel@@PEAUIGridModelModify@@PEAUITileView@@PEAUIAppIDMap@@@Z @ 0x18011795C (--0CTileController@@QEAA@PEAUITileModel@@PEAUIGridModelModify@@PEAUITileView@@PEAUIAppIDMap@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIGridSQMProvider@@U?$InterfaceList@UITileController@@U?$InterfaceList@UITileModelSink@@U?$InterfaceList@UITileViewSink@@U?$InterfaceList@UITimedTileEventDispatcherSink@@U?$InterfaceList@UIBulkOperationSink@@U?$InterfaceList@UIPickerViewStateChange@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180123820 (-Release@-$RuntimeClass@U-$InterfaceList@UIGridSQMProvider@@U-$InterfaceList@UITileController@@U.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIGridSQMProvider@@U?$InterfaceList@UITileController@@U?$InterfaceList@UITileModelSink@@U?$InterfaceList@UITileViewSink@@U?$InterfaceList@UITimedTileEventDispatcherSink@@U?$InterfaceList@UIBulkOperationSink@@U?$InterfaceList@UIPickerViewStateChange@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIGridSQMProvider@@U?$InterfaceList@UITileController@@U?$InterfaceList@UITileModelSink@@U?$InterfaceList@UITileViewSink@@U?$InterfaceList@UITimedTileEventDispatcherSink@@U?$InterfaceList@UIBulkOperationSink@@U?$InterfaceList@UIPickerViewStateChange@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801238CC (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIGridSQMProvider@@U-$InterfaceList@UITileController@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CTileController_Create(
        struct ITileModel *a1,
        struct IGridModelModify *a2,
        struct ITileView *a3,
        struct IAppIDMap *a4,
        struct ITileModelSink *a5)
{
  struct ITileModelSink *v5; // r14
  CTileController *v10; // rbx
  CTileController *v11; // rax
  CTileController *v12; // rbp
  int v13; // edi
  __int64 (__fastcall *v14)(CGridModelModify *, struct ITileModelSink *); // rdi
  int v15; // eax

  v5 = a5;
  v10 = 0LL;
  *(_QWORD *)a5 = 0LL;
  v11 = (CTileController *)operator new(0x308uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 && (v12 = CTileController::CTileController(v11, a1, a2, a3, a4), (v10 = v12) != 0LL) )
  {
    a5 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    v13 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<ITileController,Microsoft::WRL::Details::InterfaceList<ITileModelSink,Microsoft::WRL::Details::InterfaceList<ITileViewSink,Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcherSink,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::InterfaceList<IPickerViewStateChange,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
            v12,
            &GUID_55ab945f_d64d_4465_81fd_97e99da1c5b5,
            &a5);
    if ( v13 >= 0 )
    {
      v14 = *(__int64 (__fastcall **)(CGridModelModify *, struct ITileModelSink *))(*(_QWORD *)a2 + 160LL);
      if ( v14 == CGridModelModify::Advise )
        v15 = CGridModelModify::Advise(a2, a5);
      else
        v15 = v14(a2, a5);
      v13 = v15;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    if ( v13 >= 0 )
    {
      v10 = 0LL;
      *(_QWORD *)v5 = (char *)v12 + 8;
    }
  }
  else
  {
    v13 = -2147024882;
  }
  if ( v10 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<ITileController,Microsoft::WRL::Details::InterfaceList<ITileModelSink,Microsoft::WRL::Details::InterfaceList<ITileViewSink,Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcherSink,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::InterfaceList<IPickerViewStateChange,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v10);
  return (unsigned int)v13;
}
