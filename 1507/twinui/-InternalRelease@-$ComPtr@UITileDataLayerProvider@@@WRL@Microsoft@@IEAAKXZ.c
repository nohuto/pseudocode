/*
 * XREFs of ?InternalRelease@?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x180063808
 * Callers:
 *     ?EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z @ 0x18005DA10 (-EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z.c)
 *     ??1?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BE3A4 (--1-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_3c7c308fafcea2a9523867c72e85fe56_::operator() @ 0x1802634A4 (_lambda_3c7c308fafcea2a9523867c72e85fe56_--operator().c)
 *     _lambda_c5dc911d8f6fc5b8cd85c1bdf9be41dd_::operator() @ 0x180282A04 (_lambda_c5dc911d8f6fc5b8cd85c1bdf9be41dd_--operator().c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileDataLayerProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030550 (-Release@-$RuntimeClass@U-$InterfaceList@UITileDataLayerProvider@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(
        OneCoreDataHelpers::TileDataLayerProvider **a1,
        volatile int *a2)
{
  OneCoreDataHelpers::TileDataLayerProvider *v2; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v4)(OneCoreDataHelpers::TileDataLayerProvider *, volatile int *); // rdi

  v2 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (__fastcall **)(OneCoreDataHelpers::TileDataLayerProvider *, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2,
               a2);
    else
      return ((__int64 (__fastcall *)(OneCoreDataHelpers::TileDataLayerProvider *))v4)(v2);
  }
  return result;
}
