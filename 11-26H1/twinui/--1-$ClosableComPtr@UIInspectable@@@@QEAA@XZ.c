/*
 * XREFs of ??1?$ClosableComPtr@UIInspectable@@@@QEAA@XZ @ 0x18003C4CC
 * Callers:
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18003C000 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     _CShellExperienceManagerFactory::GetExperienceManager_::_1_::dtor$2 @ 0x1803BE7BF (_CShellExperienceManagerFactory--GetExperienceManager_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(__int64 *a1)
{
  void (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rsi
  void (__fastcall *v3)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1;
  if ( *a1 )
  {
    v5 = 0LL;
    v3 = **v2;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v5);
    v3(v2, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, &v5);
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v5);
  }
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1);
}
