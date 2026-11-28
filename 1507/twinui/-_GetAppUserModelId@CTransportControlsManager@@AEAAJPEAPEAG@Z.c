/*
 * XREFs of ?_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z @ 0x18051139C
 * Callers:
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x18050FBA0 (-SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x18050FF78 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindAppDetails@CTransportControlsManager@@AEAAJXZ @ 0x180510480 (-_BindAppDetails@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x180510EC8 (-_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_GetAppUserModelId(
        CTransportControlsManager *this,
        unsigned __int16 **a2)
{
  int v3; // ebx
  __int64 v4; // rdi
  __int64 v5; // rdi
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+50h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = -2147023728;
  if ( *((_BYTE *)this + 192) )
  {
    v4 = *((_QWORD *)this + 6);
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 40LL))(v4, &v8);
    if ( v3 >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v3 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v8 + 40LL))(
             v8,
             &PKEY_AppUserModel_ID,
             &pvar);
      if ( v3 >= 0 && pvar.vt == 31 )
      {
        *a2 = pvar.puiVal;
        memset(&pvar, 0, sizeof(pvar));
      }
      else
      {
        v3 = -2147023728;
      }
      PropVariantClear(&pvar);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  }
  else
  {
    v5 = *((_QWORD *)this + 5);
    if ( v5 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(*(_QWORD *)v5 + 32LL))(
                             *((_QWORD *)this + 5),
                             a2);
  }
  return (unsigned int)v3;
}
