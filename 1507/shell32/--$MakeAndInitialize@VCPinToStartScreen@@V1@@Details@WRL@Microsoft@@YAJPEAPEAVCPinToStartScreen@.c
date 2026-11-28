/*
 * XREFs of ??$MakeAndInitialize@VCPinToStartScreen@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCPinToStartScreen@@@Z @ 0x180599DD8
 * Callers:
 *     ?RuntimeClassInitialize@StartPinUnpinContextMenu@@QEAAJXZ @ 0x18059B46C (-RuntimeClassInitialize@StartPinUnpinContextMenu@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPinToStartScreen@@QEAA@XZ @ 0x18059A218 (--0CPinToStartScreen@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPinToStartScreen,CPinToStartScreen>(
        CPinToStartScreen **a1)
{
  unsigned int v1; // edi
  CPinToStartScreen *v3; // rax
  CPinToStartScreen *started; // rax
  CPinToStartScreen *v5; // rsi
  CPinToStartScreen *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v7 = 0LL;
  v3 = (CPinToStartScreen *)operator new((DirectUI *)0x60, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    started = CPinToStartScreen::CPinToStartScreen(v3);
    v7 = started;
    v5 = started;
    if ( started )
      (*(void (__fastcall **)(CPinToStartScreen *))(*(_QWORD *)started + 8LL))(started);
    *a1 = v5;
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v7);
  return v1;
}
