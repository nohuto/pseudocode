/*
 * XREFs of ??$MakeAndInitialize@VCMainWindowHandler@@UIActionHandler@Actions@ApplicationModel@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIActionHandler@Actions@ApplicationModel@Windows@@@Z @ 0x180100430
 * Callers:
 *     ?RuntimeClassInitialize@CActionExecutionBroker@@QEAAJXZ @ 0x1800985F0 (-RuntimeClassInitialize@CActionExecutionBroker@@QEAAJXZ.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CMainWindowHandler@@QEAA@XZ @ 0x18011B95C (--0CMainWindowHandler@@QEAA@XZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionHandler@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C520 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionHan.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011C860 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileReques.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMainWindowHandler,Windows::ApplicationModel::Actions::IActionHandler,>(
        _QWORD *a1)
{
  void *v2; // rax
  unsigned int Interface; // edi
  CMainWindowHandler *v4; // rax
  CMainWindowHandler *v5; // rbx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v4 = CMainWindowHandler::CMainWindowHandler((CMainWindowHandler *)v2);
    v7 = 0LL;
    v5 = v4;
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionHandler>::QueryInterface(
                  (char *)v4 + 16,
                  &GUID_3b52b746_6561_4abb_b920_9cc5a2006302,
                  a1);
    if ( v5 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::Release((char *)v5 + 16);
  }
  else
  {
    Interface = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v7);
  return Interface;
}
