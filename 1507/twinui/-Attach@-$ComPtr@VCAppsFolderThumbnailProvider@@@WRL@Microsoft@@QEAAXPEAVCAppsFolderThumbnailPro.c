/*
 * XREFs of ?Attach@?$ComPtr@VCAppsFolderThumbnailProvider@@@WRL@Microsoft@@QEAAXPEAVCAppsFolderThumbnailProvider@@@Z @ 0x1801BE578
 * Callers:
 *     ??$MakeAndInitialize@VCAppsFolderThumbnailProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180281AB0 (--$MakeAndInitialize@VCAppsFolderThumbnailProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEA.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIThumbnailProvider@@U?$InterfaceList@UIInitializeWithItem@@U?$InterfaceList@UIExtractIconW@@U?$InterfaceList@UIExtractImage@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002FC50 (-Release@-$RuntimeClass@U-$InterfaceList@UIThumbnailProvider@@U-$InterfaceList@UIInitializeWithI.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CAppsFolderThumbnailProvider>::Attach(
        CAppsFolderThumbnailProvider **a1,
        volatile int *a2)
{
  CAppsFolderThumbnailProvider *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IThumbnailProvider,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::InterfaceList<IExtractIconW,Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v4,
               a2);
  *a1 = (CAppsFolderThumbnailProvider *)a2;
  return result;
}
