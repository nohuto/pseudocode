/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Z @ 0x1801CA910
 * Callers:
 *     ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Z @ 0x1801CAA54 (--$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosit_ea_1801CAA54.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A2F0 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CCommonApplicationViewArrangePosition@@QEAA@XZ @ 0x1801CAAB0 (--0CCommonApplicationViewArrangePosition@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewArrangePosition@@@Z @ 0x1801CAC2C (-Attach@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplica.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x1801CB018 (-InternalRelease@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,IApplicationViewPosition,tagRECT &,enum ARRANGEMENT_BASED_VIEW_STATE &,unsigned long &,enum ARRANGEMENT_BASED_VIEW_STATE_OPTIONS &>(
        void **a1,
        __int128 *a2,
        int *a3,
        int *a4,
        int *a5)
{
  void *v9; // rax
  CCommonApplicationViewArrangePosition *v10; // rax
  int v11; // ecx
  __int128 v12; // xmm0
  __int64 v13; // rbx
  int v14; // edx
  int v15; // eax
  const GUID *v16; // rcx
  const GUID *v17; // rcx
  const GUID *v18; // r9
  const struct _GUID *v19; // rdx
  int CanCastTo; // esi
  void *v22; // [rsp+20h] [rbp-18h] BYREF
  __int64 v23; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v23 = 0LL;
  v9 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v22 = v9;
  if ( !v9 )
  {
    CanCastTo = -2147024882;
    goto LABEL_10;
  }
  v10 = CCommonApplicationViewArrangePosition::CCommonApplicationViewArrangePosition((CCommonApplicationViewArrangePosition *)v9);
  Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::Attach(&v23, v10);
  v11 = *a4;
  v12 = *a2;
  v13 = v23;
  v22 = 0LL;
  v14 = *a5;
  v15 = *a3;
  *(_DWORD *)(v23 + 28) = v11;
  *(_DWORD *)(v13 + 32) = v14;
  *(_OWORD *)(v13 + 8) = v12;
  *(_DWORD *)(v13 + 24) = v15;
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = (void *)v13;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    CanCastTo = 0;
    goto LABEL_10;
  }
  if ( InlineIsEqualGUID(v16, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2) || InlineIsEqualGUID(v17, v18) )
  {
    *a1 = (void *)v13;
    CanCastTo = 0;
LABEL_7:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
    goto LABEL_10;
  }
  CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v13 + 40), v19, a1);
  if ( CanCastTo >= 0 )
    goto LABEL_7;
LABEL_10:
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v22);
  Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::InternalRelease(&v23);
  return (unsigned int)CanCastTo;
}
