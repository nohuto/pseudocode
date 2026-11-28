/*
 * XREFs of ?SetChromeManagerReference@EnterpriseChromeServiceProvider@@UEAAJPEAUIEnterpriseChromeManager@@@Z @ 0x1801D4D90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x180027278 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18009BB10 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800F5330 (--1-$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wi.c)
 *     ?lock@?$locked_struct@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x1801465B4 (-lock@-$locked_struct@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@de.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeServiceProvider::SetChromeManagerReference(
        EnterpriseChromeServiceProvider *this,
        struct IEnterpriseChromeManager *a2)
{
  __int64 *v4; // rbx
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF
  signed __int64 v7; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+38h] [rbp-10h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  v7 = ((unsigned __int64)this + 16) & -(__int64)(this != (EnterpriseChromeServiceProvider *)88);
  v8 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v7);
  wil::locked_struct<EnterpriseChromeServiceProvider::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
    (__int64)this + 88,
    v6);
  v4 = (__int64 *)v6[0];
  if ( *(struct IEnterpriseChromeManager **)v6[0] != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IEnterpriseChromeManager *))(*(_QWORD *)a2 + 8LL))(a2);
    v9 = *v4;
    *v4 = (__int64)a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v6);
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v7);
  return 0LL;
}
