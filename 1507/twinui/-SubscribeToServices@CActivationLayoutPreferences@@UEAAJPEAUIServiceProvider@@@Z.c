/*
 * XREFs of ?SubscribeToServices@CActivationLayoutPreferences@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C7640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CActivationLayoutPreferences::SubscribeToServices(
        CActivationLayoutPreferences *this,
        struct IServiceProvider *a2)
{
  char *v3; // rbp
  int v5; // ebx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &IID_IImmersiveApplicationNotificationService,
         &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
         &v7);
  if ( v5 >= 0 )
  {
    if ( this != (CActivationLayoutPreferences *)32 )
      v3 = (char *)this + 88;
    v5 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v7 + 24LL))(v7, v3, (char *)this + 104);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  return (unsigned int)v5;
}
