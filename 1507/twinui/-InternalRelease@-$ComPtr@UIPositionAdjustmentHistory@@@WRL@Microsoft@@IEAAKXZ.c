/*
 * XREFs of ?InternalRelease@?$ComPtr@UIPositionAdjustmentHistory@@@WRL@Microsoft@@IEAAKXZ @ 0x180134858
 * Callers:
 *     ?Initialize@TabletModePositioner@@AEAAJXZ @ 0x18005959C (-Initialize@TabletModePositioner@@AEAAJXZ.c)
 *     ??1TabletModePositioner@@UEAA@XZ @ 0x1800FA1A8 (--1TabletModePositioner@@UEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPositionAdjustmentHistory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801348B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIPositionAdjustmentHistory@@VNil@Details@WRL@Microsoft.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IPositionAdjustmentHistory>::InternalRelease(PositionAdjustmentHistory **a1)
{
  PositionAdjustmentHistory *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(PositionAdjustmentHistory *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(PositionAdjustmentHistory *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPositionAdjustmentHistory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPositionAdjustmentHistory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
