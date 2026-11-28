/*
 * XREFs of ??$AsStrong@UIClosable@Foundation@Windows@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIClosable@Foundation@Windows@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x180108358
 * Callers:
 *     ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801081C0 (-UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x18006ABD0 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

struct IInspectable **__fastcall ExperienceManagerUtils::AsStrong<Windows::Foundation::IClosable>(
        struct IInspectable **a1,
        Microsoft::WRL::Details::WeakReferenceImpl **a2)
{
  Microsoft::WRL::Details::WeakReferenceImpl *v3; // rdi
  __int64 (__fastcall *v6)(Microsoft::WRL::Details::WeakReferenceImpl *, struct _GUID *, struct IInspectable **); // rbp
  int v7; // eax

  *a1 = 0LL;
  v3 = *a2;
  if ( *a2 )
  {
    v6 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *, struct _GUID *, struct IInspectable **))(*(_QWORD *)v3 + 24LL);
    if ( v6 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
      v7 = Microsoft::WRL::Details::WeakReferenceImpl::Resolve(v3, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, a1);
    else
      v7 = v6(v3, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, a1);
    if ( v7 >= 0 && !*a1 )
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(a2);
  }
  return a1;
}
