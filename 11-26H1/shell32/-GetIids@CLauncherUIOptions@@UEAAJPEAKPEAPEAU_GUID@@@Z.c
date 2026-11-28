/*
 * XREFs of ?GetIids@CLauncherUIOptions@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803517B0
 * Callers:
 *     ?GetIids@CLauncherUIOptions@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180351820 (-GetIids@CLauncherUIOptions@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UILauncherUIOptions@System@Windows@@UIWeakReferenceSource@@U?$CloakedIid@UILauncherUIOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIObjectWithWindowRect@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x180351338 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UILauncherUIOpt.c)
 */

__int64 __fastcall CLauncherUIOptions::GetIids(CLauncherUIOptions *this, unsigned int *a2, struct _GUID **a3)
{
  __int64 v5; // rcx
  LPVOID v6; // r8
  __int64 result; // rax
  struct _GUID *v8; // r8
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x20uLL);
  if ( !v6 )
    return 2147942414LL;
  v9 = 0;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::System::ILauncherUIOptions,IWeakReferenceSource,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::FillArrayWithIid(
    v5,
    &v9,
    (__int64)v6);
  *a2 = 2;
  result = 0LL;
  *a3 = v8;
  return result;
}
