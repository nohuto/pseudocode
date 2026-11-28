/*
 * XREFs of ?InitThumbnailFactory@CDragVisual@@UEAAJXZ @ 0x1804DB6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A7F34 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDragVisual::InitThumbnailFactory(IUnknown **this)
{
  HRESULT v1; // ebx
  CSwitchThumbnailFactory **v2; // rbp
  volatile int *v4; // rdx
  void *v5; // rdi
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v2 = (CSwitchThumbnailFactory **)(this + 6);
  if ( !this[6] )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    v1 = IUnknown_QueryService(
           *(this - 7),
           (const GUID *const)&SID_SwitchThumbnailDeviceManager,
           &GUID_00af9226_143e_415f_88ef_d9126949e967,
           &ppvOut);
    if ( v1 >= 0 )
    {
      v5 = ppvOut;
      Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(v2, v4);
      v1 = (*(__int64 (__fastcall **)(void *, IUnknown *, __int64, CSwitchThumbnailFactory **))(*(_QWORD *)v5 + 48LL))(
             v5,
             this[15],
             1LL,
             v2);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  }
  return (unsigned int)v1;
}
