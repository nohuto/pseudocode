/*
 * XREFs of ?GetProjectionContext@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAUIProjectionContext@@@Z @ 0x180445858
 * Callers:
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x180448718 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1801BD1A0 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??$FindEx@VCImmersiveAppFinderByApplication@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByApplication@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1804442A0 (--$FindEx@VCImmersiveAppFinderByApplication@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext.c)
 */

__int64 __fastcall CProjectingAppList::GetProjectionContext(
        RTL_SRWLOCK *this,
        struct IImmersiveApplication *a2,
        struct IProjectionContext **a3)
{
  int v6; // ebx
  CMultitaskingViewElementBase *v7; // r8
  PSRWLOCK SRWLock[5]; // [rsp+30h] [rbp-28h] BYREF
  CMultitaskingViewElementBase *v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)SRWLock, this + 4);
  *a3 = 0LL;
  v6 = -2147319765;
  if ( this[1].Ptr )
  {
    v11 = 0LL;
    v10 = a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v10);
    v6 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByApplication>(
           (__int64 *)this,
           &v10,
           v7,
           &v12);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v11);
    if ( v6 >= 0 )
      v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IProjectionContext **))this->Ptr + v12))(
             *((_QWORD *)this->Ptr + v12),
             &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
             a3);
  }
  ReleaseSRWLockShared(SRWLock[0]);
  return (unsigned int)v6;
}
