/*
 * XREFs of ??4?$ComPtr@VCLiveTileDataProviderEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@PEAVCLiveTileDataProviderEventDispatcher@@@Z @ 0x1802B8A14
 * Callers:
 *     ?s_WndProc@CLiveTileDataProviderEventDispatcher@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180137E50 (-s_WndProc@CLiveTileDataProviderEventDispatcher@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCLiveTileDataProviderEventDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x18013049C (-InternalRelease@-$ComPtr@VCLiveTileDataProviderEventDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<CLiveTileDataProviderEventDispatcher>::operator=(
        __int64 *a1,
        volatile int *a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( (volatile int *)*a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(volatile int *))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *a1;
    *a1 = (__int64)a2;
    Microsoft::WRL::ComPtr<CLiveTileDataProviderEventDispatcher>::InternalRelease(&v5, a2);
  }
  return a1;
}
