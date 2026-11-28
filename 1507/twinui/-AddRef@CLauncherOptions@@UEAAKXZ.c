/*
 * XREFs of ?AddRef@CLauncherOptions@@UEAAKXZ @ 0x180022DA0
 * Callers:
 *     ?QueryService@CLauncherOptions@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180022AA0 (-QueryService@CLauncherOptions@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryInterface@CLauncherOptions@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180022DF0 (-QueryInterface@CLauncherOptions@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VCLauncherOptions@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180023F08 (--$CopyTo@UIInspectable@@@-$ComPtr@VCLauncherOptions@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180036810 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180036D20 (-GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddRef@CLauncherOptions@@W7EAAKXZ @ 0x18014C4E0 (-AddRef@CLauncherOptions@@W7EAAKXZ.c)
 *     ?AddRef@CLauncherOptions@@WBA@EAAKXZ @ 0x18014C4F0 (-AddRef@CLauncherOptions@@WBA@EAAKXZ.c)
 *     ?AddRef@CLauncherOptions@@WBI@EAAKXZ @ 0x18014C500 (-AddRef@CLauncherOptions@@WBI@EAAKXZ.c)
 *     ?AddRef@CLauncherOptions@@WCA@EAAKXZ @ 0x18014C510 (-AddRef@CLauncherOptions@@WCA@EAAKXZ.c)
 *     ?AddRef@CLauncherOptions@@WEA@EAAKXZ @ 0x18014C520 (-AddRef@CLauncherOptions@@WEA@EAAKXZ.c)
 *     ?AddRef@CLauncherOptions@@WEI@EAAKXZ @ 0x18014C530 (-AddRef@CLauncherOptions@@WEI@EAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UILauncherOptions@System@Windows@@U?$InterfaceList@UILauncherOptions2@System@Windows@@U?$InterfaceList@UILauncherViewOptions@System@Windows@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B7B60 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UILauncherOptions@System@Windows@@U_ea_1801B7B60.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall CLauncherOptions::AddRef(CLauncherOptions *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 13);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 13, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v1 + 16));
}
