/*
 * XREFs of ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x1803C634C
 * Callers:
 *     ?s_SyncThreadProc@CProgressDialog@@CAKPEAX@Z @ 0x1803C7020 (-s_SyncThreadProc@CProgressDialog@@CAKPEAX@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     SHActivateContext @ 0x1800C2F1C (SHActivateContext.c)
 *     SHDeactivateContext @ 0x1800C2F8C (SHDeactivateContext.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x1800D2C64 (-InitializeDirectUI@@YAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18030EF60 (--1-$unique_storage@U-$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$i.c)
 *     ?Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z @ 0x1803C3090 (-Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z.c)
 *     _anonymous_namespace_::TextScaleDialogTemplate_1 @ 0x1803C4420 (_anonymous_namespace_--TextScaleDialogTemplate_1.c)
 *     SHFusionCreateDialogIndirectParam @ 0x18057B04C (SHFusionCreateDialogIndirectParam.c)
 *     SHFusionCreateDialogParam @ 0x18057B0E0 (SHFusionCreateDialogParam.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProgressDialog::_SyncThreadProc(CProgressDialog *this, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  int v5; // eax
  int inited; // eax
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rcx
  HWND v10; // r8
  __int64 DialogParam; // rax
  DWORD v12; // ebx
  DWORD CurrentThreadId; // eax
  LPARAM v15; // [rsp+30h] [rbp-30h] BYREF
  ULONG_PTR ulCookie; // [rsp+38h] [rbp-28h] BYREF
  LPCDLGTEMPLATEW lpTemplate[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_ProgressDialog_SyncDialogThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)lpTemplate);
  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  *((_QWORD *)this + 13) = 0LL;
  ulCookie = 0LL;
  if ( SHActivateContext(&ulCookie) )
  {
    v5 = InitializeDirectUI();
    *((_DWORD *)this + 22) = v5;
    if ( v5 >= 0 )
    {
      inited = InitThread(2LL);
      *((_DWORD *)this + 23) = inited;
      if ( inited >= 0 )
      {
        v15 = 0LL;
        if ( (int)CProgressDialogUI::Create((struct DirectUI::Element **)&v15, *((_DWORD *)this + 36) == 0, this) >= 0 )
        {
          lpTemplate[0] = 0LL;
          v8 = anonymous_namespace_::TextScaleDialogTemplate_1(g_hinst, v7, (__int64 *)lpTemplate);
          v10 = (HWND)*((_QWORD *)this + 12);
          if ( v8 < 0 )
            DialogParam = SHFusionCreateDialogParam(v9, 1151LL, v10, CProgressDialogUI::DialogProc, v15);
          else
            DialogParam = SHFusionCreateDialogIndirectParam(g_hinst, lpTemplate[0], v10, v15);
          if ( DialogParam )
          {
            *((_QWORD *)this + 13) = DialogParam;
            if ( *((_QWORD *)this + 12) )
            {
              if ( (*((_BYTE *)this + 116) & 1) == 0 )
              {
                v12 = *((_DWORD *)this + 76);
                CurrentThreadId = GetCurrentThreadId();
                *((_DWORD *)this + 77) = AttachThreadInput(CurrentThreadId, v12, 0);
              }
            }
          }
          wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>((void **)lpTemplate);
        }
      }
    }
    SHDeactivateContext(ulCookie);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpTemplate,
      &ShellTask_ProgressDialog_SyncDialogThread_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)lpTemplate);
  return 1LL;
}
