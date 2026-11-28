/*
 * XREFs of _lambda_55b5e3cf73729c91708ae99187737269_::__lambda_55b5e3cf73729c91708ae99187737269_ @ 0x1801C2724
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_55b5e3cf73729c91708ae99187737269_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801C2970 (--_E-$CTaskWrapper@V_lambda_55b5e3cf73729c91708ae99187737269_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z @ 0x1801C2C80 (-Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_55b5e3cf73729c91708ae99187737269_::__lambda_55b5e3cf73729c91708ae99187737269_(__int64 a1)
{
  __int64 v1; // rsi

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease((volatile int **)a1);
}
