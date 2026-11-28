/*
 * XREFs of ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800601E8
 * Callers:
 *     ??$RunAsync@V_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@CreationThreadDispatcher@@QEAAJV_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@Z @ 0x180007754 (--$RunAsync@V_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@CreationThreadDispatcher@@QEAAJV_lambda.c)
 *     _lambda_05144ead71ecbe15338bc5e6e8186def_::__lambda_05144ead71ecbe15338bc5e6e8186def_ @ 0x180007C40 (_lambda_05144ead71ecbe15338bc5e6e8186def_--__lambda_05144ead71ecbe15338bc5e6e8186def_.c)
 *     ??$RunAsync@V_lambda_9d27a1f8060be2b582c9c5889a92bb32_@@@CreationThreadDispatcher@@QEAAJV_lambda_9d27a1f8060be2b582c9c5889a92bb32_@@@Z @ 0x1800BC810 (--$RunAsync@V_lambda_9d27a1f8060be2b582c9c5889a92bb32_@@@CreationThreadDispatcher@@QEAAJV_lambda.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@@012@@Z @ 0x1800BEDC4 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@@Details@WRL@Microsoft@@YAJV-$ComPtrRef@V-$Co.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z @ 0x1800BEDE8 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCreationThr.c)
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800F7810 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??1BackTracker@@UEAA@XZ @ 0x1800FAE9C (--1BackTracker@@UEAA@XZ.c)
 *     ??_GLauncherContract@@UEAAPEAXI@Z @ 0x1800FB6E0 (--_GLauncherContract@@UEAAPEAXI@Z.c)
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x180105F38 (--1CEdgeUiManager@@MEAA@XZ.c)
 *     ??1BroadcastDVRComponent@@UEAA@XZ @ 0x18012B6A8 (--1BroadcastDVRComponent@@UEAA@XZ.c)
 *     ??1?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BD738 (--1-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_c87ef28f62fbb77e5de848c7f439d71b_::__lambda_c87ef28f62fbb77e5de848c7f439d71b_ @ 0x1801BDA54 (_lambda_c87ef28f62fbb77e5de848c7f439d71b_--__lambda_c87ef28f62fbb77e5de848c7f439d71b_.c)
 *     ??_EAsyncCallResult@WinRTInAppBackHandler@@UEAAPEAXI@Z @ 0x18049A0E0 (--_EAsyncCallResult@WinRTInAppBackHandler@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_GCreationThreadDispatcher@@UEAAPEAXI@Z @ 0x180135630 (--_GCreationThreadDispatcher@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(
        CreationThreadDispatcher **a1,
        volatile int *a2)
{
  CreationThreadDispatcher *v2; // rdi
  unsigned int v3; // ebx
  unsigned int v4; // esi
  void *(__fastcall *v5)(CreationThreadDispatcher *__hidden, unsigned int); // rbp

  v2 = *a1;
  v3 = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    v4 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CreationThreadDispatcher *)((char *)v2 + 28), a2);
    if ( !v4 )
    {
      v5 = *(void *(__fastcall **)(CreationThreadDispatcher *__hidden, unsigned int))(*(_QWORD *)v2 + 72LL);
      if ( v5 == CreationThreadDispatcher::`scalar deleting destructor' )
        CreationThreadDispatcher::`scalar deleting destructor'(v2, 1u);
      else
        v5(v2, 1u);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    return v4;
  }
  return v3;
}
