/*
 * XREFs of ?SubscribeToServices@CKeyboardOcclusionMitigation@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C7450
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterForIHMChanges@CInputHostLayout@@UEAAJPEAUIInputHostLayoutChanges@@PEAK@Z @ 0x1800C7DA0 (-RegisterForIHMChanges@CInputHostLayout@@UEAAJPEAUIInputHostLayoutChanges@@PEAK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CKeyboardOcclusionMitigation::SubscribeToServices(
        CKeyboardOcclusionMitigation *this,
        struct IServiceProvider *a2,
        __int64 a3,
        unsigned int a4)
{
  char *v6; // r14
  int v7; // ebx
  struct IInputHostLayoutChanges *v8; // rsi
  __int64 (__fastcall *v9)(CInputHostLayout *__hidden, struct IInputHostLayoutChanges *, unsigned int *); // r15
  int v10; // eax
  CInputHostLayout *v12; // [rsp+70h] [rbp+40h] BYREF

  LODWORD(v12) = 1;
  SHRegGetBOOLWithREGSAM(
    HKEY_CURRENT_USER,
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\KeyboardOcclusionMitigation",
    L"Enabled",
    a4,
    &v12);
  v6 = 0LL;
  if ( (_DWORD)v12 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
    v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, CInputHostLayout **))a2->QueryService)(
           a2,
           &SID_InputHostLayout,
           &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
           &v12);
    if ( v7 >= 0 )
    {
      v8 = (CKeyboardOcclusionMitigation *)((char *)this + 48);
      if ( !this )
        v8 = 0LL;
      v9 = *(__int64 (__fastcall **)(CInputHostLayout *__hidden, struct IInputHostLayoutChanges *, unsigned int *))(*(_QWORD *)v12 + 24LL);
      if ( v9 == CInputHostLayout::RegisterForIHMChanges )
        v10 = CInputHostLayout::RegisterForIHMChanges(v12, v8, (unsigned int *)this + 18);
      else
        v10 = v9(v12, v8, (unsigned int *)this + 18);
      v7 = v10;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
    if ( v7 >= 0 )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, CInputHostLayout **))a2->QueryService)(
             a2,
             &SID_ImmersiveShellHookService,
             &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
             &v12) >= 0 )
      {
        if ( this )
          v6 = (char *)this + 56;
        (*(void (__fastcall **)(CInputHostLayout *, void *, __int64, char *, char *))(*(_QWORD *)v12 + 24LL))(
          v12,
          &unk_1805C45B8,
          2LL,
          v6,
          (char *)this + 76);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    }
  }
  return 0LL;
}
