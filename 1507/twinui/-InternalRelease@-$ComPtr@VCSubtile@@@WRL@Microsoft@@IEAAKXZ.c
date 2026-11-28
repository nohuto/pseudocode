/*
 * XREFs of ?InternalRelease@?$ComPtr@VCSubtile@@@WRL@Microsoft@@IEAAKXZ @ 0x180314EAC
 * Callers:
 *     ?_ParseNode_subtile@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312AD4 (-_ParseNode_subtile@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ??1CAppSpace@@EEAA@XZ @ 0x180314418 (--1CAppSpace@@EEAA@XZ.c)
 *     ?AddSubtile@CAppSpace@@QEAAJIPEBG@Z @ 0x18031458C (-AddSubtile@CAppSpace@@QEAAJIPEBG@Z.c)
 *     ?Load@CAppSpace@@UEAAJPEAUIStream@@@Z @ 0x180314EF0 (-Load@CAppSpace@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIPlayToCharmSession@@U?$InterfaceList@UINowPlayingSessionManagerEventHandler@@U?$InterfaceList@UIPlayToDeviceConnectionPrivEventHandler@@U?$InterfaceList@UIDeviceElementSourceSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180315120 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@U_ea_180315120.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CSubtile>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IPlayToCharmSession,Microsoft::WRL::Details::InterfaceList<INowPlayingSessionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IPlayToDeviceConnectionPrivEventHandler,Microsoft::WRL::Details::InterfaceList<IDeviceElementSourceSink,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
  }
  return result;
}
