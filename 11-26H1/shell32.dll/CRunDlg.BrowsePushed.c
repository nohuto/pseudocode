/*
 * XREFs of ?BrowsePushed@CRunDlg@@AEAAXXZ
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1BrowseDialog@RunDialogLoggingTelemetry@@QEAA@XZ
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z
 *     ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z
 *     ?StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     EnableOKButtonFromID
 */

// Hidden C++ exception states: #wind=1
void __fastcall CRunDlg::BrowsePushed(CRunDlg *this)
{
  HWND v2; // rsi
  char *v3; // rbx
  int FileNameFromBrowsePszOnly; // ebx
  int v5; // edx
  HWND DlgItem; // rax
  void *v7[2]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v8[42]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[64]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR String[264]; // [rsp+220h] [rbp+120h] BYREF

  v2 = (HWND)*((_QWORD *)this + 2);
  GetDlgItemTextW(v2, 12298, String, 260);
  PathUnquoteSpacesW(String);
  LoadStringW(g_hinst, 0x2337u, Buffer, 64);
  v3 = *TelemetryCorrelationVector::Increment((char **)v7, (CRunDlg *)((char *)this + 120));
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v8);
  v8[0] = (volatile signed __int32 *)&RunDialogLoggingTelemetry::BrowseDialog::`vftable';
  RunDialogLoggingTelemetry::BrowseDialog::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::BrowseDialog *)v8,
    v3);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v7);
  FileNameFromBrowsePszOnly = _GetFileNameFromBrowsePszOnly(
                                v2,
                                String,
                                0x104u,
                                *((unsigned __int16 **)this + 4),
                                L"exe",
                                0LL,
                                Buffer,
                                0);
  v5 = FileNameFromBrowsePszOnly;
  if ( FileNameFromBrowsePszOnly == -2147023673 )
  {
    v5 = 1;
  }
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v8,
    v5);
  if ( FileNameFromBrowsePszOnly >= 0 )
  {
    PathQuoteSpacesW(String);
    SetDlgItemTextW(v2, 12298, String);
    EnableOKButtonFromID(v2, 12298);
    DlgItem = GetDlgItem(v2, 1);
    SendMessageW(v2, 0x28u, (WPARAM)DlgItem, 1LL);
  }
  RunDialogLoggingTelemetry::BrowseDialog::~BrowseDialog(v8);
}
