/*
 * XREFs of ?SubscribeToServices@CBackstackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800E3460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CBackstackManager::SubscribeToServices(CBackstackManager *this, struct IServiceProvider *a2)
{
  char *v4; // rbp
  int v5; // ebx
  char *v6; // r15
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 12);
  v4 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &IID_IImmersiveApplicationManager,
         &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
         (char *)this + 96);
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
    v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           &v8);
    if ( v5 >= 0 )
    {
      v6 = (char *)this + 64;
      if ( this == (CBackstackManager *)16 )
        v6 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v8 + 24LL))(v8, v6, (char *)this + 112);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
    if ( v5 >= 0 )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
             a2,
             &IID_IImmersiveSystemMode,
             &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
             &v8);
      if ( v5 >= 0 )
      {
        if ( this != (CBackstackManager *)16 )
          v4 = (char *)this + 72;
        v5 = (*(__int64 (__fastcall **)(__int64, __int64, char *, char *))(*(_QWORD *)v8 + 32LL))(
               v8,
               1LL,
               v4,
               (char *)this + 116);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    }
  }
  return (unsigned int)v5;
}
