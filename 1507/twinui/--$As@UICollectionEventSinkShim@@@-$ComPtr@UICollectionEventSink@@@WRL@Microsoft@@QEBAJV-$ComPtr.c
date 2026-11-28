/*
 * XREFs of ??$As@UICollectionEventSinkShim@@@?$ComPtr@UICollectionEventSink@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICollectionEventSinkShim@@@WRL@Microsoft@@@Details@12@@Z @ 0x180126570
 * Callers:
 *     ?SetResultLimit@CTileCollection@@UEAAJI@Z @ 0x180126200 (-SetResultLimit@CTileCollection@@UEAAJI@Z.c)
 *     ?Shutdown@CTileCollection@@UEAAJXZ @ 0x180126390 (-Shutdown@CTileCollection@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UICollectionEventSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180126670 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UICollectionEventSink@@VNil@Details@WRL@Microsof.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ICollectionEventSink>::As<ICollectionEventSinkShim>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rsi

  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(a2);
  v4 = *a1;
  v5 = **v4;
  if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ICollectionEventSink,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ICollectionEventSink,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             v4,
             &GUID_6750518c_e671_4db3_9b3d_1aecb98e3513,
             a2);
  else
    return v5(v4, &GUID_6750518c_e671_4db3_9b3d_1aecb98e3513, a2);
}
