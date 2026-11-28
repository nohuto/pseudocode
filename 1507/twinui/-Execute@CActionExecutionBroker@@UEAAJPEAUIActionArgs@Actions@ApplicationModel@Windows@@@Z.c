/*
 * XREFs of ?Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z @ 0x1801C2C80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ @ 0x1801BC988 (-InternalRelease@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BC9B0 (-InternalAddRef@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$QueueTask@V_lambda_55b5e3cf73729c91708ae99187737269_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_55b5e3cf73729c91708ae99187737269_@@@Z @ 0x1801C2694 (--$QueueTask@V_lambda_55b5e3cf73729c91708ae99187737269_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_55b5e3cf73729c91708ae99187737269_::__lambda_55b5e3cf73729c91708ae99187737269_ @ 0x1801C2724 (_lambda_55b5e3cf73729c91708ae99187737269_--__lambda_55b5e3cf73729c91708ae99187737269_.c)
 */

__int64 __fastcall CActionExecutionBroker::Execute(
        CActionExecutionBroker *this,
        struct Windows::ApplicationModel::Actions::IActionArgs *a2)
{
  unsigned int v4; // esi
  __int64 v5; // r10
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  struct Windows::ApplicationModel::Actions::IActionArgs *v9; // [rsp+28h] [rbp-10h] BYREF
  volatile int *v10; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v10 = (volatile int *)a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v10);
    v10 = (volatile int *)((char *)this - 16);
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalAddRef((__int64 *)&v10);
    v8 = v5;
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalAddRef(&v8);
    v9 = a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v9);
    v4 = Windows::Internal::ComTaskPool::QueueTask<_lambda_55b5e3cf73729c91708ae99187737269_>(v6, &v8);
    lambda_55b5e3cf73729c91708ae99187737269_::__lambda_55b5e3cf73729c91708ae99187737269_((__int64)&v8);
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&v10);
    (*(void (__fastcall **)(struct Windows::ApplicationModel::Actions::IActionArgs *))(*(_QWORD *)a2 + 16LL))(a2);
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return v4;
}
