/*
 * XREFs of ??$MakeAndInitialize@VCImpressionData@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCImpressionData@@AEAPEBG@Z @ 0x1802057EC
 * Callers:
 *     ?SetActiveImpression@CConnectedSearchShellService@@UEAAJPEBGW4CONNECTED_QUERY_TYPE@@@Z @ 0x180212310 (-SetActiveImpression@CConnectedSearchShellService@@UEAAJPEBGW4CONNECTED_QUERY_TYPE@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CImpressionData@@QEAA@XZ @ 0x1802273A8 (--0CImpressionData@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImpressionData,CImpressionData,unsigned short const * &>(
        RTL_SRWLOCK **a1,
        __int64 *a2)
{
  void *v4; // rax
  int v5; // ebx
  RTL_SRWLOCK *v6; // rax
  __int64 v7; // rbx
  RTL_SRWLOCK *v8; // rsi
  RTL_SRWLOCK *v10; // [rsp+40h] [rbp+8h] BYREF
  void *v11; // [rsp+50h] [rbp+18h] BYREF
  RTL_SRWLOCK *v12; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v10 = 0LL;
  v4 = operator new(0x198uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  if ( v4 )
  {
    v6 = (RTL_SRWLOCK *)CImpressionData::CImpressionData((CImpressionData *)v4);
    v11 = 0LL;
    v7 = *a2;
    v8 = v6;
    v10 = v6;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v6 + 2, &v12);
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v8[3],
           v7,
           0xFFFFFFFFFFFFFFFFuLL);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v12);
    if ( v5 >= 0 )
    {
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v10);
      v5 = 0;
      *a1 = v8;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v5;
}
