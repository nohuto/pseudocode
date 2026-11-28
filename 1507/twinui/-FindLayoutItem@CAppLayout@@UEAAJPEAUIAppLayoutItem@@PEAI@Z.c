/*
 * XREFs of ?FindLayoutItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@PEAI@Z @ 0x180573290
 * Callers:
 *     ?FindLayoutItem@CAppLayout@@W7EAAJPEAUIAppLayoutItem@@PEAI@Z @ 0x180160E50 (-FindLayoutItem@CAppLayout@@W7EAAJPEAUIAppLayoutItem@@PEAI@Z.c)
 * Callees:
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180012448 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$FindEx@VCAppLayoutItemFinderByItem@AppLayoutHelpers@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutItemFinderByItem@AppLayoutHelpers@@AEBV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180572864 (--$FindEx@VCAppLayoutItemFinderByItem@AppLayoutHelpers@@@-$CTSimpleFixedArray@V-$ComPtr@UIAppLay.c)
 */

__int64 __fastcall CAppLayout::FindLayoutItem(_RTL_CRITICAL_SECTION *this, struct IAppLayoutItem *a2, unsigned int *a3)
{
  _RTL_CRITICAL_SECTION *v5; // rbx
  int v6; // eax
  __int64 v7; // r8
  int v8; // ebx
  LPCRITICAL_SECTION v10; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+38h] [rbp-20h]
  CMultitaskingViewElementBase *v12; // [rsp+60h] [rbp+8h] BYREF
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v5 = this;
  if ( this )
    this = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  v10 = this;
  v6 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)this);
  *a3 = 0;
  v13 = 0LL;
  v12 = 0LL;
  v11 = v6;
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)&v12, (__int64)a2);
  v8 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::FindEx<AppLayoutHelpers::CAppLayoutItemFinderByItem>(
         &v5[2].SpinCount,
         &v12,
         v7,
         &v14);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  if ( v8 >= 0 )
    *a3 = v14;
  CThreadUseDetector::~CThreadUseDetector(&v10);
  return (unsigned int)v8;
}
