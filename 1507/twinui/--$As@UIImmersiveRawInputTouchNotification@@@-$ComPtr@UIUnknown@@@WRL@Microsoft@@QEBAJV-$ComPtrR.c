/*
 * XREFs of ??$As@UIImmersiveRawInputTouchNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputTouchNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x18044AD80
 * Callers:
 *     _lambda_ab6cfa95a5098bd4516fd92b8d2f01c3_::operator() @ 0x180149878 (_lambda_ab6cfa95a5098bd4516fd92b8d2f01c3_--operator().c)
 *     ?ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z @ 0x18044B1A0 (-ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputTouchNotification>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_d2b08b38_7c1c_41f5_aadc_463939cea269,
           a2);
}
