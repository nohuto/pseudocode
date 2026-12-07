/*
 * XREFs of ?v_PrepareForModal@CFilePickerController@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ
 *     ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z
 *     ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFilePickerController::v_PrepareForModal(CFilePickerController *this)
{
  struct CSearchSuggestionsProvider *v2; // rcx
  _lambda_aec159daf75c9a566e43618f77172940_ *v3; // rax
  HWND v4; // rsi
  _lambda_aec159daf75c9a566e43618f77172940_ *v5; // rdi
  struct CCrashDetector::CHandler *v6; // rax
  struct CCrashDetector::CHandler *v7; // r8
  int started; // edi
  __int64 v9; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v14; // [rsp+30h] [rbp+8h] BYREF
  struct CCrashDetector::CHandler *v15; // [rsp+38h] [rbp+10h]

  if ( !CFilePickerController::IsFileUpdaterWithoutUI((CFilePickerController *)((char *)this - 48)) )
  {
    v3 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
           (_lambda_aec159daf75c9a566e43618f77172940_ *)&v14,
           v2);
    v4 = (HWND)*((_QWORD *)this + 50);
    v5 = v3;
    v6 = (struct CCrashDetector::CHandler *)operator new(16LL, (const struct std::nothrow_t *)&std::nothrow);
    v15 = v6;
    v7 = v6;
    if ( v6 )
    {
      *(_QWORD *)v6 = off_1803FD400;
      *((_QWORD *)v6 + 1) = *(_QWORD *)v5;
    }
    else
    {
      v7 = 0LL;
    }
    started = CCrashDetector::_StartMonitoringThreadOfWindow((char *)this + 288, v4, v7);
    if ( started < 0 )
    {
      v9 = 543LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)started);
      return (unsigned int)started;
    }
  }
  started = CPickerController::_InitializePLMNotificationComponents(this);
  if ( started < 0 )
  {
    v9 = 545LL;
    goto LABEL_7;
  }
  v11 = (*(__int64 (__fastcall **)(CFilePickerController *))(*(_QWORD *)this + 248LL))(this);
  v12 = v11;
  if ( v11 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    548LL,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
