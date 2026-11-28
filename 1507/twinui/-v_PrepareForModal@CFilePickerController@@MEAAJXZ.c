/*
 * XREFs of ?v_PrepareForModal@CFilePickerController@@MEAAJXZ @ 0x18042F350
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ @ 0x18041C5CC (-_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ.c)
 *     ?v_PrepareForModal@CPickerController@@MEAAJXZ @ 0x180420950 (-v_PrepareForModal@CPickerController@@MEAAJXZ.c)
 *     ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ @ 0x180426440 (-IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ.c)
 *     ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z @ 0x180531500 (-_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::v_PrepareForModal(CFilePickerController *this)
{
  char *v2; // rbx
  HWND v3; // rsi
  struct CCrashDetector::CHandler *v4; // rax
  HRESULT started; // eax
  unsigned __int32 v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_BYTE *)this + 1424) )
  {
    v2 = (char *)this - 40;
    if ( !CFilePickerController::IsFileUpdaterWithoutUI((CFilePickerController *)((char *)this - 40)) )
    {
      v3 = (HWND)*((_QWORD *)this + 85);
      v4 = (struct CCrashDetector::CHandler *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v4 )
      {
        *(_QWORD *)v4 = &CCrashDetector::CLambdaHandler<_lambda_7fae195c057fddff8c14d5de88164fd6_>::`vftable';
        *((_QWORD *)v4 + 1) = v2;
      }
      started = CCrashDetector::_StartMonitoringThreadOfWindow((char *)this + 528, v3, v4);
      v6 = started;
      if ( started < 0 )
      {
        v7 = 588LL;
LABEL_7:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v7,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)started);
        return v6;
      }
    }
    started = CPickerController::_InitializePLMNotificationComponents(this);
    v6 = started;
    if ( started < 0 )
    {
      v7 = 590LL;
      goto LABEL_7;
    }
    started = (*(__int64 (__fastcall **)(CFilePickerController *))(*(_QWORD *)this + 176LL))(this);
    v6 = started;
    if ( started < 0 )
    {
      v7 = 593LL;
      goto LABEL_7;
    }
  }
  else
  {
    started = CPickerController::v_PrepareForModal(this);
    v6 = started;
    if ( started < 0 )
    {
      v7 = 598LL;
      goto LABEL_7;
    }
  }
  return 0LL;
}
