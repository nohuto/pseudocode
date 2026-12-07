/*
 * XREFs of ??$Make@VCachedFileUpdateActivator@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCachedFileUpdateActivator@@@12@XZ
 * Callers:
 *     ?CachedFileUpdateActivator_CreateInstance@@YAJPEAPEAUIBackgroundActivator@@@Z
 * Callees:
 *     ??0CachedFileUpdateActivator@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIOleWindow@@UIDisableWindow@@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     memset_0
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CachedFileUpdateActivator,>(__int64 *a1)
{
  void *v2; // rax
  CachedFileUpdateActivator *v3; // rdi
  volatile int *v4; // rdx
  CachedFileUpdateActivator *updated; // rdi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(104LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  v3 = (CachedFileUpdateActivator *)v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x68uLL);
    updated = CachedFileUpdateActivator::CachedFileUpdateActivator(v3);
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IOleWindow,IDisableWindow,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase>::Release(
        *a1,
        v4);
    }
    *a1 = (__int64)updated;
    v7 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v7);
  return a1;
}
