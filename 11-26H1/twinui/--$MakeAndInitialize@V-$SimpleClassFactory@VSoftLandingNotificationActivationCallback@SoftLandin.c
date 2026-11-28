/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VSoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VSoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@$0A@@12@@Z @ 0x180319B80
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VSoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180319AB0 (--$CreateClassFactory@V-$SimpleClassFactory@VSoftLandingNotificationActivationCallback@SoftLandi.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$SimpleClassFactory@VSoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180319D14 (--0-$SimpleClassFactory@VSoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback,0>,Microsoft::WRL::SimpleClassFactory<Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback,0>,>(
        __int64 *a1)
{
  unsigned int v2; // ebx
  void *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rdi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = Microsoft::WRL::SimpleClassFactory<Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback,0>::SimpleClassFactory<Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback,0>(v3);
    v5 = v4;
    v7 = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *a1 = v5;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v7);
  return v2;
}
