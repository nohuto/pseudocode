/*
 * XREFs of ?OnMessage@CIconicRepresentationLoader@@UEAAJI_K_J@Z @ 0x180270640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_RequestImmersiveWindowIconic@CIconicRepresentationLoader@@AEAAXPEAUHWND__@@AEBUtagSIZE@@@Z @ 0x180270A00 (-_RequestImmersiveWindowIconic@CIconicRepresentationLoader@@AEAAXPEAUHWND__@@AEBUtagSIZE@@@Z.c)
 */

__int64 __fastcall CIconicRepresentationLoader::OnMessage(CIconicRepresentationLoader *this, int a2, HWND a3, int a4)
{
  int v5; // edx
  void *ppvOut[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = a2 - 798;
  if ( v5 )
  {
    if ( v5 == 5 )
    {
      LODWORD(ppvOut[0]) = HIWORD(a4);
      HIDWORD(ppvOut[0]) = (unsigned __int16)a4;
      CIconicRepresentationLoader::_RequestImmersiveWindowIconic(this, a3, (const struct tagSIZE *)ppvOut);
    }
  }
  else if ( IsCompositionActive() )
  {
    ppvOut[0] = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this - 7),
           &IID_IImmersiveWindowMessageService,
           &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 120LL))(ppvOut[0]);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppvOut);
  }
  return 0LL;
}
