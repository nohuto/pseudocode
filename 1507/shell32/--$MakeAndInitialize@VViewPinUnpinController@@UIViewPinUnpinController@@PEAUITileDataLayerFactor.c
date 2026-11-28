/*
 * XREFs of ??$MakeAndInitialize@VViewPinUnpinController@@UIViewPinUnpinController@@PEAUITileDataLayerFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIViewPinUnpinController@@$$QEAPEAUITileDataLayerFactory@@@Z @ 0x1805A0368
 * Callers:
 *     ??$MakeAndInitialize@VViewPinUnpinController@@UIViewPinUnpinController@@PEAUITileDataLayerFactory@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIViewPinUnpinController@@@WRL@Microsoft@@@012@$$QEAPEAUITileDataLayerFactory@@@Z @ 0x1805A043C (--$MakeAndInitialize@VViewPinUnpinController@@UIViewPinUnpinController@@PEAUITileDa_ea_1805A043C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ViewPinUnpinController@@QEAA@XZ @ 0x1805A0804 (--0ViewPinUnpinController@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ViewPinUnpinController,IViewPinUnpinController,ITileDataLayerFactory *>(
        _QWORD *a1,
        __int64 *a2)
{
  ViewPinUnpinController *v4; // rax
  ViewPinUnpinController *v5; // rax
  __int64 v6; // rdi
  ViewPinUnpinController *v7; // rsi
  unsigned int v8; // edi
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (ViewPinUnpinController *)operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = ViewPinUnpinController::ViewPinUnpinController(v4);
    v6 = *a2;
    v7 = v5;
    if ( *((_QWORD *)v5 + 4) != v6 )
    {
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      v10 = *((_QWORD *)v7 + 4);
      *((_QWORD *)v7 + 4) = v6;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
    }
    v8 = (**(__int64 (__fastcall ***)(ViewPinUnpinController *, GUID *, _QWORD *))v7)(
           v7,
           &GUID_4d0f2709_1dac_48fe_bcc0_91b0e807f88a,
           a1);
    (*(void (__fastcall **)(ViewPinUnpinController *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
