/*
 * XREFs of ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1800222A0
 * Callers:
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180022388 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     _lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_::operator() @ 0x1801E2EE0 (_lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_--operator().c)
 *     ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG1@Z @ 0x1801E5D6C (-LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG1@Z.c)
 * Callees:
 *     ?_SetSourceViewOptions@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ @ 0x180021744 (-_SetSourceViewOptions@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ.c)
 *     ?get_FallbackUri@CLauncherOptions@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180022C20 (-get_FallbackUri@CLauncherOptions@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?get_TreatAsUntrusted@CLauncherOptions@@UEAAJPEAE@Z @ 0x180063E00 (-get_TreatAsUntrusted@CLauncherOptions@@UEAAJPEAE@Z.c)
 *     ?get_DisplayApplicationPicker@CLauncherOptions@@UEAAJPEAE@Z @ 0x180063E10 (-get_DisplayApplicationPicker@CLauncherOptions@@UEAAJPEAE@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_GetProperties(CBrokeredLauncher::CLaunchHelper *this)
{
  __int64 v1; // rsi
  unsigned int v2; // ebx
  CBrokeredLauncher::CLaunchHelper *v3; // rdi
  __int64 (__fastcall *v4)(CLauncherOptions *__hidden, unsigned __int8 *); // rbx
  int TreatAsUntrusted; // eax
  __int64 (__fastcall *v6)(CLauncherOptions *__hidden, unsigned __int8 *); // rsi
  int v7; // eax
  __int64 (__fastcall *v8)(CLauncherOptions *__hidden, struct Windows::Foundation::IUriRuntimeClass **); // rbp
  int v9; // eax
  unsigned __int8 v11; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int8 v12; // [rsp+48h] [rbp+10h] BYREF

  v1 = *((_QWORD *)this + 2);
  v2 = 0;
  v3 = this;
  if ( !v1 )
    goto LABEL_16;
  v4 = *(__int64 (__fastcall **)(CLauncherOptions *__hidden, unsigned __int8 *))(*(_QWORD *)v1 + 48LL);
  if ( v4 == CLauncherOptions::get_TreatAsUntrusted )
    TreatAsUntrusted = CLauncherOptions::get_TreatAsUntrusted(*((CLauncherOptions **)this + 2), &v11);
  else
    TreatAsUntrusted = v4(*((CLauncherOptions **)this + 2), &v11);
  v2 = TreatAsUntrusted;
  if ( TreatAsUntrusted >= 0 )
  {
    if ( v11 )
      *((_BYTE *)v3 + 59) = 1;
    v6 = *(__int64 (__fastcall **)(CLauncherOptions *__hidden, unsigned __int8 *))(**((_QWORD **)v3 + 2) + 64LL);
    v7 = v6 == CLauncherOptions::get_DisplayApplicationPicker
       ? CLauncherOptions::get_DisplayApplicationPicker(*((CLauncherOptions **)v3 + 2), &v12)
       : v6(*((CLauncherOptions **)v3 + 2), &v12);
    v2 = v7;
    if ( v7 >= 0 )
    {
      if ( v12 )
        *((_BYTE *)v3 + 58) = 1;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)v3 + 48);
      v8 = *(__int64 (__fastcall **)(CLauncherOptions *__hidden, struct Windows::Foundation::IUriRuntimeClass **))(**((_QWORD **)v3 + 2) + 120LL);
      v9 = v8 == CLauncherOptions::get_FallbackUri
         ? CLauncherOptions::get_FallbackUri(
             *((CLauncherOptions **)v3 + 2),
             (struct Windows::Foundation::IUriRuntimeClass **)v3 + 6)
         : v8(*((CLauncherOptions **)v3 + 2), (struct Windows::Foundation::IUriRuntimeClass **)v3 + 6);
      v2 = v9;
      if ( v9 >= 0 )
      {
        this = v3;
LABEL_16:
        CBrokeredLauncher::CLaunchHelper::_SetSourceViewOptions(this);
      }
    }
  }
  return v2;
}
