/*
 * XREFs of ?SetAppLaunchModeAndStartLocationPath@CAppInstanceView@@UEAAJW4HOSTED_APP_LAUNCH_MODE@@PEBG@Z @ 0x1803DEF90
 * Callers:
 *     ?_OnHostedApplicationReactivated@CAppInstanceView@@AEAAJXZ @ 0x1803E0AB0 (-_OnHostedApplicationReactivated@CAppInstanceView@@AEAAJXZ.c)
 * Callees:
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x18007C8B8 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x1801D6B3C (-Release@String@Internal@Windows@@QEAAXXZ.c)
 */

__int64 __fastcall CAppInstanceView::SetAppLaunchModeAndStartLocationPath(__int64 a1, int a2, const WCHAR *a3)
{
  unsigned int v3; // ebx
  HSTRING *v4; // rcx
  const WCHAR *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a3;
  *(_DWORD *)(a1 + 312) = a2;
  v3 = 0;
  v4 = (HSTRING *)(a1 + 304);
  if ( a3 )
    return (unsigned int)Windows::Internal::String::Initialize<unsigned short const *>(v4, &v6);
  else
    Windows::Internal::String::Release(v4);
  return v3;
}
