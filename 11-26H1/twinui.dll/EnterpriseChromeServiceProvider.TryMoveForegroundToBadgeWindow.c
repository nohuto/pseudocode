/*
 * XREFs of ?TryMoveForegroundToBadgeWindow@EnterpriseChromeServiceProvider@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ?lock@?$locked_struct@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@EnterpriseChromeServiceProvider@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall EnterpriseChromeServiceProvider::TryMoveForegroundToBadgeWindow(
        EnterpriseChromeServiceProvider *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF
  signed __int64 v6; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = ((unsigned __int64)this + 16) & -(__int64)(this != (EnterpriseChromeServiceProvider *)88);
  v7 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v6);
  if ( !*((_BYTE *)this + 138) )
  {
    goto LABEL_5;
  }
  wil::locked_struct<EnterpriseChromeServiceProvider::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
    (__int64)this + 88,
    v5);
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v5[0] + 24LL))(*(_QWORD *)v5[0]);
  v3 = v2;
  if ( v2 >= 0 )
  {
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v5);
LABEL_5:
    v3 = 0;
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    144LL,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
    (const char *)(unsigned int)v2);
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v5);
LABEL_6:
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v6);
  return v3;
}
