/*
 * XREFs of ?UnsubscribeFromServices@CSearchServicesProvider@@UEAAJPEAUIServiceProvider@@@Z @ 0x18011F770
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSearchServicesProvider::UnsubscribeFromServices(
        CSearchServicesProvider *this,
        struct IServiceProvider *a2)
{
  IUnknown **v2; // rdi
  __int64 v3; // rsi
  unsigned int v5; // r14d

  v2 = (IUnknown **)((char *)this + 56);
  v3 = *((_QWORD *)this + 7);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, struct IServiceProvider *))(*(_QWORD *)v3 + 48LL))(*((_QWORD *)this + 7), a2);
    IUnknown_SetSite(*v2, 0LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v2);
  }
  v5 = *((_DWORD *)this + 18);
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 48LL))(*((_QWORD *)this + 8), v5);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 8);
    *((_DWORD *)this + 18) = 0;
  }
  return 0LL;
}
