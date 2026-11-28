/*
 * XREFs of ?InternalRelease@?$ComPtr@UIItemCollectionEventDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x180124AB8
 * Callers:
 *     ?Create@CTileItemDataSource@@SAJPEAUITileItemDataFactory@@PEAUIAppIDMap@@W4DATA_SOURCE_BEHAVIOR@@PEAPEAUITileItemDataSource@@@Z @ 0x180124908 (-Create@CTileItemDataSource@@SAJPEAUITileItemDataFactory@@PEAUIAppIDMap@@W4DATA_SOURCE_BEHAVIOR@.c)
 *     ??_ECItemCollectionEventHandler@@UEAAPEAXI@Z @ 0x180124D70 (--_ECItemCollectionEventHandler@@UEAAPEAXI@Z.c)
 *     ??1CTileItemDataSource@@MEAA@XZ @ 0x180125CF8 (--1CTileItemDataSource@@MEAA@XZ.c)
 *     ??_GCItemEventHandler@@EEAAPEAXI@Z @ 0x180126F90 (--_GCItemEventHandler@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemCollectionEventDispatcher@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180124B80 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemCollectionEventDispatcher@@VNil@Details@WRL@Micro.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IItemCollectionEventDispatcher>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemCollectionEventDispatcher,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemCollectionEventDispatcher,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
