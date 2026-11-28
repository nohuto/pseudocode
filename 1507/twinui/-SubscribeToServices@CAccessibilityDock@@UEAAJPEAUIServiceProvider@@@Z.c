/*
 * XREFs of ?SubscribeToServices@CAccessibilityDock@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C6130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAccessibilityDock::SubscribeToServices(CAccessibilityDock *this, struct IServiceProvider *a2)
{
  char *v3; // rbp
  int v5; // ebx
  char *v6; // r12
  IServiceProvider_vtbl *v7; // rax
  __int64 v9; // [rsp+78h] [rbp+10h] BYREF
  __int64 v10; // [rsp+80h] [rbp+18h] BYREF
  __int64 v11; // [rsp+88h] [rbp+20h] BYREF

  v3 = 0LL;
  v10 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         &v10);
  if ( v5 >= 0 )
  {
    v6 = (char *)this + 56;
    if ( this == (CAccessibilityDock *)16 )
      v6 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v10 + 24LL))(v10, v6, (char *)this + 92);
    if ( v5 >= 0 )
    {
      v7 = a2->__vftable;
      v9 = 0LL;
      v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v7->QueryService)(
             a2,
             &SID_ImmersiveShellHookService,
             &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
             &v9);
      if ( v5 >= 0 )
      {
        v11 = 2LL;
        if ( this != (CAccessibilityDock *)16 )
          v3 = (char *)this + 72;
        v5 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, char *, char *))(*(_QWORD *)v9 + 24LL))(
               v9,
               &v11,
               1LL,
               v3,
               (char *)this + 96);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  return (unsigned int)v5;
}
