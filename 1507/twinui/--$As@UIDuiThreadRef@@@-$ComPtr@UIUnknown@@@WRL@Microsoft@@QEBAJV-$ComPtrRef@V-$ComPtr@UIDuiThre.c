/*
 * XREFs of ??$As@UIDuiThreadRef@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDuiThreadRef@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012BA28
 * Callers:
 *     ?SHKeepDUIInitializedForThread@@YAJI@Z @ 0x18005DED8 (-SHKeepDUIInitializedForThread@@YAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?QueryInterface@CDuiRefThread@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012BBD0 (-QueryInterface@CDuiRefThread@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IUnknown>::As<IDuiThreadRef>(CDuiRefThread **a1, __int64 *a2)
{
  CDuiRefThread *v4; // rbx
  __int64 (__fastcall *v5)(CDuiRefThread *__hidden, IID *, void **); // rsi

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  v4 = *a1;
  v5 = **(__int64 (__fastcall ***)(CDuiRefThread *__hidden, IID *, void **))v4;
  if ( v5 == CDuiRefThread::QueryInterface )
    return CDuiRefThread::QueryInterface(v4, &GUID_579a764c_43dd_4362_bb67_5fa8b4a41315, (void **)a2);
  else
    return v5(v4, &GUID_579a764c_43dd_4362_bb67_5fa8b4a41315, (void **)a2);
}
