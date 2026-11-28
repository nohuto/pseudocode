/*
 * XREFs of ?v_OnDrop@CVirtualDesktopNewElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18039ED60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x18009AEBC (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_42b74404b992bd9d9317a13466107e94_::__lambda_42b74404b992bd9d9317a13466107e94_ @ 0x18009F930 (_lambda_42b74404b992bd9d9317a13466107e94_--__lambda_42b74404b992bd9d9317a13466107e94_.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$As@UISwitchItem@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISwitchItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x18039B4B8 (--$As@UISwitchItem@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UISwitchIte.c)
 *     ?GetSourceData@DragAndDropArgs@@QEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18039C3D0 (-GetSourceData@DragAndDropArgs@@QEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ??$QueueTask@V_lambda_42b74404b992bd9d9317a13466107e94_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_42b74404b992bd9d9317a13466107e94_@@@Z @ 0x18039DFDC (--$QueueTask@V_lambda_42b74404b992bd9d9317a13466107e94_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall CVirtualDesktopNewElement::v_OnDrop(__int64 a1, __int64 a2)
{
  __int64 *SourceData; // rax
  volatile int *v4; // rdx
  CEdgeUiInput *v5; // rbx
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int ControllerApartment; // edi
  __int64 (*v9)(); // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF
  CEdgeUiInput *v11; // [rsp+30h] [rbp-10h] BYREF
  CEdgeUiInput *v12; // [rsp+60h] [rbp+20h] BYREF
  CEdgeUiInput *v13; // [rsp+78h] [rbp+38h] BYREF

  v12 = 0LL;
  SourceData = DragAndDropArgs::GetSourceData(a2, (__int64 *)&v13);
  Microsoft::WRL::ComPtr<IUnknown>::As<ISwitchItem>(SourceData, (__int64 *)&v12);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13, v4);
  v5 = v12;
  v13 = v12;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v13);
  v6 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 712);
  if ( v6 )
  {
    ControllerApartment = AsyncControllerHelpers::GetControllerApartment(v6);
    v10 = *(_QWORD *)(a1 + 712);
    v9 =  Windows::ApplicationModel::Contacts::IContactLocationField::`vcall'{64,{flat}};
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v10);
    v11 = v5;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v11);
    Windows::Internal::ComTaskPool::QueueTask<_lambda_42b74404b992bd9d9317a13466107e94_>(ControllerApartment, &v9);
    lambda_42b74404b992bd9d9317a13466107e94_::__lambda_42b74404b992bd9d9317a13466107e94_((__int64)&v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return 1LL;
}
