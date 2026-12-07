/*
 * XREFs of ?_SyncThreadProc@CProgressDialog@@AEAAKXZ
 * Callers:
 *     ?s_SyncThreadProc@CProgressDialog@@CAKPEAX@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z
 *     ?InitializeDirectUI@@YAJXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::TextScaleDialogTemplate_1
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SHActivateContext
 *     SHDeactivateContext
 *     SHFusionCreateDialogIndirectParam
 *     SHFusionCreateDialogParam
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
  __int64 v10; // r9
  HWND v11; // r8
  HWND DialogParam; // rax
  DWORD v13; // ebx
  DWORD CurrentThreadId; // eax
  LPARAM v16; // [rsp+30h] [rbp-30h] BYREF
  ULONG_PTR ulCookie; // [rsp+38h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR lpTemplate; // [rsp+40h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_ProgressDialog_SyncDialogThread_Start,
      a3,
      1u,
      &lpTemplate);
  }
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
        v16 = 0LL;
        if ( (int)CProgressDialogUI::Create((struct DirectUI::Element **)&v16, *((_DWORD *)this + 36) == 0, this) >= 0 )
        {
          lpTemplate.Ptr = 0LL;
          v8 = anonymous_namespace_::TextScaleDialogTemplate_1(g_hinst, v7, (__int64 *)&lpTemplate);
          v11 = (HWND)*((_QWORD *)this + 12);
          if ( v8 < 0 )
          {
            DialogParam = SHFusionCreateDialogParam(
                            v9,
                            (const WCHAR *)0x47F,
                            v11,
                            (INT_PTR (__cdecl *)(HWND, UINT, WPARAM, LPARAM))CProgressDialogUI::DialogProc,
                            v16);
          }
          else
          {
            DialogParam = SHFusionCreateDialogIndirectParam(g_hinst, (LPCDLGTEMPLATEW)lpTemplate.Ptr, v11, v10, v16);
          }
          if ( DialogParam )
          {
            *((_QWORD *)this + 13) = DialogParam;
            if ( *((_QWORD *)this + 12) )
            {
              if ( (*((_BYTE *)this + 116) & 1) == 0 )
              {
                v13 = *((_DWORD *)this + 76);
                CurrentThreadId = GetCurrentThreadId();
                *((_DWORD *)this + 77) = AttachThreadInput(CurrentThreadId, v13, 0);
              }
            }
          }
          wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>((void **)&lpTemplate);
        }
      }
    }
    SHDeactivateContext(ulCookie);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)&lpTemplate,
      &ShellTask_ProgressDialog_SyncDialogThread_Stop,
      v4,
      1u,
      &lpTemplate);
  }
  return 1LL;
}
