/*
 * XREFs of ??$MakeAndInitialize@VViewUnpinVerb@@UIViewPinUnpinVerb@@AEAU_GUID@@AEAU3@AEAV?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@AEAV?$ComPtr@UITileManager@@@56@@Details@WRL@Microsoft@@YAJPEAPEAUIViewPinUnpinVerb@@AEAU_GUID@@1AEAV?$ComPtr@UIVisualElementEnumerator@@@12@AEAV?$ComPtr@UITileManager@@@12@@Z @ 0x1805BD0C8
 * Callers:
 *     ??$MakeAndInitialize@VViewUnpinVerb@@UIViewPinUnpinVerb@@AEAU_GUID@@AEAU3@AEAV?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@AEAV?$ComPtr@UITileManager@@@56@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@012@AEAU_GUID@@1AEAV?$ComPtr@UIVisualElementEnumerator@@@12@AEAV?$ComPtr@UITileManager@@@12@@Z @ 0x1805BD1B4 (--$MakeAndInitialize@VViewUnpinVerb@@UIViewPinUnpinVerb@@AEAU_GUID@@AEAU3@AEAV-$Com_ea_1805BD1B4.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ViewUnpinVerb@@QEAA@XZ @ 0x1805BD330 (--0ViewUnpinVerb@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ViewUnpinVerb@@QEAAJU_GUID@@0AEAV?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@AEAV?$ComPtr@UITileManager@@@45@@Z @ 0x1805BFAC8 (-RuntimeClassInitialize@ViewUnpinVerb@@QEAAJU_GUID@@0AEAV-$ComPtr@UIVisualElementEnumerator@@@WR.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ViewUnpinVerb,IViewPinUnpinVerb,_GUID &,_GUID &,Microsoft::WRL::ComPtr<IVisualElementEnumerator> &,Microsoft::WRL::ComPtr<ITileManager> &>(
        _QWORD *a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4,
        __int64 a5)
{
  ViewUnpinVerb *v7; // rbx
  ViewUnpinVerb *v10; // rax
  int v11; // esi
  __int128 v12; // xmm1
  __int128 v14; // [rsp+30h] [rbp-28h] BYREF
  __int128 v15; // [rsp+40h] [rbp-18h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v10 = (ViewUnpinVerb *)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v7 = ViewUnpinVerb::ViewUnpinVerb(v10);
    v12 = *a2;
    v14 = *a3;
    v15 = v12;
    v11 = ViewUnpinVerb::RuntimeClassInitialize(v7, &v15, &v14, a4, a5);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(ViewUnpinVerb *, GUID *, _QWORD *))v7)(
              v7,
              &GUID_4c331282_59e0_4d96_a1f7_930b2f636598,
              a1);
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v7 )
    (*(void (__fastcall **)(ViewUnpinVerb *))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v11;
}
