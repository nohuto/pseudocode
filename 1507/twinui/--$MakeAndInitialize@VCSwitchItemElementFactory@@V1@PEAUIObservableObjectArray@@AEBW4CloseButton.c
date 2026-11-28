/*
 * XREFs of ??$MakeAndInitialize@VCSwitchItemElementFactory@@V1@PEAUIObservableObjectArray@@AEBW4CloseButtonVisibility@@AEBW4ContextMenuOptions@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchItemElementFactory@@$$QEAPEAUIObservableObjectArray@@AEBW4CloseButtonVisibility@@AEBW4ContextMenuOptions@@@Z @ 0x1800A9380
 * Callers:
 *     ?CSwitchItemElementFactory_CreateInstance@@YAJAEBUSwitchItemElementFactoryCreateParams@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A92D0 (-CSwitchItemElementFactory_CreateInstance@@YAJAEBUSwitchItemElementFactoryCreateParams@@AEBU_GUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCSwitchItemElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A943C (-InternalRelease@-$ComPtr@VCSwitchItemElementFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CSwitchItemElementFactory@@QEAA@XZ @ 0x1800A96D4 (--0CSwitchItemElementFactory@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSwitchItemElementFactory,CSwitchItemElementFactory,IObservableObjectArray *,enum CloseButtonVisibility const &,enum ContextMenuOptions const &>(
        CSwitchItemElementFactory **a1,
        __int64 *a2,
        int *a3,
        int *a4)
{
  unsigned int v4; // ebp
  CSwitchItemElementFactory *v9; // rax
  CSwitchItemElementFactory *v10; // rax
  int v11; // edi
  CSwitchItemElementFactory *v12; // rsi
  __int64 v13; // rdx
  int v14; // ebx
  CSwitchItemElementFactory *v16; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v16 = 0LL;
  v9 = (CSwitchItemElementFactory *)operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CSwitchItemElementFactory::CSwitchItemElementFactory(v9);
    v11 = *a4;
    v12 = v10;
    v13 = *a2;
    v14 = *a3;
    v16 = v10;
    Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((char *)v10 + 336, v13);
    *((_DWORD *)v12 + 74) = v14;
    *((_DWORD *)v12 + 75) = v11;
    (*(void (__fastcall **)(CSwitchItemElementFactory *))(*(_QWORD *)v12 + 8LL))(v12);
    *a1 = v12;
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CSwitchItemElementFactory>::InternalRelease(&v16);
  return v4;
}
