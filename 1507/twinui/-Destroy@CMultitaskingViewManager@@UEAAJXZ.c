/*
 * XREFs of ?Destroy@CMultitaskingViewManager@@UEAAJXZ @ 0x180134A00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?_DestroyMTVHost@CMultitaskingViewManager@@AEAAX_K@Z @ 0x18009DD28 (-_DestroyMTVHost@CMultitaskingViewManager@@AEAAX_K@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CMultitaskingViewManager::Destroy(_RTL_CRITICAL_SECTION *this)
{
  __int64 *v1; // rbx
  unsigned __int64 i; // rdi
  LPCRITICAL_SECTION v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]

  v1 = (__int64 *)this;
  if ( this )
    this = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  v4 = this;
  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)this);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v1 + 10);
  for ( i = v1[22]; i; CMultitaskingViewManager::_DestroyMTVHost((CMultitaskingViewManager *)v1, i) )
    --i;
  CThreadUseDetector::~CThreadUseDetector(&v4);
  return 0LL;
}
