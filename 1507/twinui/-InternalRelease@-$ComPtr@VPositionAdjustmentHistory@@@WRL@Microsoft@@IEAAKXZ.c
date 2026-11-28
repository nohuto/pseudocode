/*
 * XREFs of ?InternalRelease@?$ComPtr@VPositionAdjustmentHistory@@@WRL@Microsoft@@IEAAKXZ @ 0x180059BA8
 * Callers:
 *     ?PositionAdjustmentHistory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180059A34 (-PositionAdjustmentHistory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??_G?$CTaskWrapper@V_lambda_6bb12d192979f0b667b168ddfb2b6a38_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804C6EA0 (--_G-$CTaskWrapper@V_lambda_6bb12d192979f0b667b168ddfb2b6a38_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?AddPositionAdjustment@PositionAdjustmentHistory@@UEAAJPEAUIApplicationView@@AEBUtagRECT@@1@Z @ 0x1804C6EF0 (-AddPositionAdjustment@PositionAdjustmentHistory@@UEAAJPEAUIApplicationView@@AEBUtagRECT@@1@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPositionAdjustmentHistory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801348B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIPositionAdjustmentHistory@@VNil@Details@WRL@Microsoft.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<PositionAdjustmentHistory>::InternalRelease(PositionAdjustmentHistory **a1)
{
  PositionAdjustmentHistory *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPositionAdjustmentHistory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
  }
  return result;
}
