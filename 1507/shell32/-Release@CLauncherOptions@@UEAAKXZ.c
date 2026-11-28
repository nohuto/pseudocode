/*
 * XREFs of ?Release@CLauncherOptions@@UEAAKXZ @ 0x18026D660
 * Callers:
 *     ?Release@CLauncherOptions@@W7EAAKXZ @ 0x180167FF0 (-Release@CLauncherOptions@@W7EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WBA@EAAKXZ @ 0x180168000 (-Release@CLauncherOptions@@WBA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WBI@EAAKXZ @ 0x180168010 (-Release@CLauncherOptions@@WBI@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WCA@EAAKXZ @ 0x180168020 (-Release@CLauncherOptions@@WCA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WEA@EAAKXZ @ 0x180168030 (-Release@CLauncherOptions@@WEA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WEI@EAAKXZ @ 0x180168040 (-Release@CLauncherOptions@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CLauncherOptions::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions2,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherViewOptions,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
