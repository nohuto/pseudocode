/*
 * XREFs of ?SubscribeToServices@CIconicRepresentationLoader@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800F8D20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CIconicRepresentationLoader::SubscribeToServices(
        CIconicRepresentationLoader *this,
        struct IServiceProvider *a2)
{
  int v3; // esi
  char *v5; // r14
  char *v6; // r15
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v8) >= 0 )
  {
    v5 = (char *)this - 16;
    v6 = this == (CIconicRepresentationLoader *)16 ? 0LL : (char *)this + 48;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, char *, char *))(*(_QWORD *)v8 + 24LL))(
           v8,
           803LL,
           v6,
           (char *)this + 80);
    if ( v3 >= 0 )
    {
      if ( this != (CIconicRepresentationLoader *)16 )
        v5 = (char *)this + 48;
      v3 = (*(__int64 (__fastcall **)(__int64, __int64, char *, char *))(*(_QWORD *)v8 + 24LL))(
             v8,
             798LL,
             v5,
             (char *)this + 84);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 120LL))(v8);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  return (unsigned int)v3;
}
