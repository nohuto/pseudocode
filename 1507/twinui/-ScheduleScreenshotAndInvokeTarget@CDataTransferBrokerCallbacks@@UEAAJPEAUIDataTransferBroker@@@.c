/*
 * XREFs of ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x18046D130
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$QueueTaskWithDelay@V_lambda_d1b55bbb166593a1f49429b60cef1b03_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KKPEAPEAUIUnknown@@AEBV_lambda_d1b55bbb166593a1f49429b60cef1b03_@@@Z @ 0x18046B12C (--$QueueTaskWithDelay@V_lambda_d1b55bbb166593a1f49429b60cef1b03_@@@ComTaskPool@Internal@Windows@.c)
 *     _lambda_8bd8e0ffc3a8787ed449d2b739c3304a_::_lambda_8bd8e0ffc3a8787ed449d2b739c3304a_ @ 0x18046B1B0 (_lambda_8bd8e0ffc3a8787ed449d2b739c3304a_--_lambda_8bd8e0ffc3a8787ed449d2b739c3304a_.c)
 *     _lambda_d1b55bbb166593a1f49429b60cef1b03_::__lambda_d1b55bbb166593a1f49429b60cef1b03_ @ 0x18046B630 (_lambda_d1b55bbb166593a1f49429b60cef1b03_--__lambda_d1b55bbb166593a1f49429b60cef1b03_.c)
 *     ?s_CreateAndShowTransparentOverlay@@YAXXZ @ 0x18046DC34 (-s_CreateAndShowTransparentOverlay@@YAXXZ.c)
 *     ?GetAnimationDuration@@YAJHHPEAK@Z @ 0x18053534C (-GetAnimationDuration@@YAJHHPEAK@Z.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::ScheduleScreenshotAndInvokeTarget(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2)
{
  int v4; // esi
  int v5; // edx
  int v6; // ecx
  int AnimationDuration; // eax
  int v8; // esi
  _QWORD *v9; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  IUnknown *v14; // [rsp+20h] [rbp-30h]
  __int64 v15[4]; // [rsp+30h] [rbp-20h] BYREF
  struct IDataTransferBroker *v16; // [rsp+80h] [rbp+30h] BYREF
  void *v17; // [rsp+90h] [rbp+40h] BYREF
  char *v18; // [rsp+98h] [rbp+48h] BYREF

  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  v4 = AgileGitPtr::CopyLocal(
         (AgileGitPtr *)(*((_QWORD *)this + 21) + 16LL),
         &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
         &v17);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v17 + 288LL))(v17);
    if ( v4 >= 0 )
    {
      s_CreateAndShowTransparentOverlay();
      AnimationDuration = GetAnimationDuration(v6, v5, (unsigned int *)&v16);
      v8 = (int)v16;
      v18 = (char *)this - 56;
      if ( AnimationDuration < 0 )
        v8 = 550;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v18);
      v16 = a2;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
      v9 = lambda_8bd8e0ffc3a8787ed449d2b739c3304a_::_lambda_8bd8e0ffc3a8787ed449d2b739c3304a_(v15, &v18, &v16, &v17);
      CurrentThreadId = GetCurrentThreadId();
      v4 = Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_d1b55bbb166593a1f49429b60cef1b03_>(
             v12,
             v11,
             CurrentThreadId,
             v8,
             v14,
             (__int64)v9);
      lambda_d1b55bbb166593a1f49429b60cef1b03_::__lambda_d1b55bbb166593a1f49429b60cef1b03_(v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      if ( this != (CDataTransferBrokerCallbacks *)56 )
        (*(void (__fastcall **)(char *))(*((_QWORD *)this - 7) + 16LL))((char *)this - 56);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v4;
}
