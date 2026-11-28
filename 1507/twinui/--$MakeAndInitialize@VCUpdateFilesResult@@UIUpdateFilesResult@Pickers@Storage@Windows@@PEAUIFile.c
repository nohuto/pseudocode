/*
 * XREFs of ??$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFileUpdateResult@@PEAUIStreamedFileDataRequestedCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@$$QEAPEAUIFileUpdateResult@@$$QEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1803FBBE4
 * Callers:
 *     ?GetAt@CUpdateFilesResultArray@@UEAAJIPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@@Z @ 0x180406350 (-GetAt@CUpdateFilesResultArray@@UEAAJIPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIActionHandler@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIHostedActionHandler@Actions@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801B8840 (-Release@-$RuntimeClass@U-$InterfaceList@UIActionHandler@Actions@ApplicationModel@Windows@@U-$In.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CUpdateFilesResult@@QEAA@XZ @ 0x1803FFAB8 (--0CUpdateFilesResult@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIUpdateFilesResult@Pickers@Storage@Windows@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@U?$CloakedIid@UIUpdateFilesResultInternal@@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1804039B0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIUpdateF.c)
 *     ?RuntimeClassInitialize@CUpdateFilesResult@@QEAAJPEAUIFileUpdateResult@@PEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18040BAEC (-RuntimeClassInitialize@CUpdateFilesResult@@QEAAJPEAUIFileUpdateResult@@PEAUIStreamedFileDataReq.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CUpdateFilesResult,Windows::Storage::Pickers::IUpdateFilesResult,IFileUpdateResult *,IStreamedFileDataRequestedCallback *>(
        volatile signed __int64 **a1,
        struct IFileUpdateResult **a2,
        struct IStreamedFileDataRequestedCallback **a3)
{
  volatile signed __int64 *v6; // rbp
  void *v7; // rax
  int CanCastTo; // esi
  volatile signed __int64 *v9; // rdi
  const GUID *v10; // rcx
  __int64 v11; // rcx
  volatile int *v12; // rdx
  void *v14; // [rsp+60h] [rbp+8h] BYREF
  volatile signed __int64 *v15; // [rsp+78h] [rbp+20h]

  *a1 = 0LL;
  v6 = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  v7 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v7;
  if ( v7 )
  {
    v6 = (volatile signed __int64 *)CUpdateFilesResult::CUpdateFilesResult((CUpdateFilesResult *)v7);
    v15 = v6;
    v14 = 0LL;
    CanCastTo = CUpdateFilesResult::RuntimeClassInitialize((CUpdateFilesResult *)v6, *a2, *a3);
    if ( CanCastTo >= 0 )
    {
      v9 = v6 + 2;
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_e2772e7a_f05c_4bc8_8bd0_30f887a686f9, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v10, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
      {
        *a1 = v9;
        (*(void (__fastcall **)(volatile signed __int64 *))(*v9 + 8))(v6 + 2);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IUpdateFilesResult,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal>,Microsoft::WRL::Details::Nil>>>,0,0>::CanCastTo(
                      v6 + 2,
                      v11,
                      a1);
        if ( CanCastTo >= 0 )
          (*(void (__fastcall **)(volatile signed __int64 *))(**a1 + 8))(*a1);
      }
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v14);
  if ( v6 )
  {
    v15 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IActionHandler,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedActionHandler,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
      v6 + 2,
      v12);
  }
  return (unsigned int)CanCastTo;
}
