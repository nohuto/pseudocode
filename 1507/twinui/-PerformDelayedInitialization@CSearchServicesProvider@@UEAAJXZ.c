/*
 * XREFs of ?PerformDelayedInitialization@CSearchServicesProvider@@UEAAJXZ @ 0x1800F3870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSearchServicesProvider::PerformDelayedInitialization(CSearchServicesProvider *this)
{
  LPVOID *ppv; // rsi
  char *v3; // rbp

  ppv = (LPVOID *)((char *)this + 64);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 8);
  v3 = 0LL;
  if ( CoCreateInstance(&CLSID_AppVisibility, 0LL, 1u, &GUID_2246ea2d_caea_4444_a3c4_6de827e44313, ppv) >= 0 )
  {
    if ( this != (CSearchServicesProvider *)40 )
      v3 = (char *)this - 24;
    (*(void (__fastcall **)(LPVOID, char *, char *))(*(_QWORD *)*ppv + 40LL))(*ppv, v3, (char *)this + 72);
  }
  return 0LL;
}
