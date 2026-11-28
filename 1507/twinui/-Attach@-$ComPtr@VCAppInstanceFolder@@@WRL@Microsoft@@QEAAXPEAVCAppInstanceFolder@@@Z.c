/*
 * XREFs of ?Attach@?$ComPtr@VCAppInstanceFolder@@@WRL@Microsoft@@QEAAXPEAVCAppInstanceFolder@@@Z @ 0x1803CE67C
 * Callers:
 *     ??$Make@VCAppInstanceFolder@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppInstanceFolder@@@12@XZ @ 0x1803CDBAC (--$Make@VCAppInstanceFolder@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAppInstanceFolder@@@12@XZ.c)
 *     ??$MakeAndInitialize@VCAppInstanceFolder@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803CDDB4 (--$MakeAndInitialize@VCAppInstanceFolder@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UINowPlayingSessionInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B2F60 (-Release@-$RuntimeClass@U-$InterfaceList@UINowPlayingSessionInfo@@U-$InterfaceList@VFtmBase@WRL@.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CAppInstanceFolder>::Attach(__int64 *a1, volatile int *a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INowPlayingSessionInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v4,
               a2);
  *a1 = (__int64)a2;
  return result;
}
