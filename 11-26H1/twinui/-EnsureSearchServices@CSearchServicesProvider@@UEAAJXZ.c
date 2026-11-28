/*
 * XREFs of ?EnsureSearchServices@CSearchServicesProvider@@UEAAJXZ @ 0x1802DC550
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000D6AC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSearchServicesProvider::EnsureSearchServices(CSearchServicesProvider *this, __int64 a2, char a3)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(char *, GUID *, GUID *, __int64 *); // rbx
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    a3);
  v4 = *((_QWORD *)this + 5);
  v7 = 0LL;
  v5 = *(__int64 (__fastcall **)(char *, GUID *, GUID *, __int64 *))(v4 + 24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
  LODWORD(v5) = v5(
                  (char *)this + 40,
                  &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
                  &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
                  &v7);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
  return (unsigned int)v5;
}
