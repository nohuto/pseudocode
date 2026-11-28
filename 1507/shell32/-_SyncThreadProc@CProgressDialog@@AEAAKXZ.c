/*
 * XREFs of ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x18000BCC4
 * Callers:
 *     ?s_SyncThreadProc@CProgressDialog@@CAKPEAX@Z @ 0x18000B880 (-s_SyncThreadProc@CProgressDialog@@CAKPEAX@Z.c)
 * Callees:
 *     ?Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z @ 0x18000B89C (-Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z.c)
 *     SHFusionCreateDialogParam @ 0x18000E280 (SHFusionCreateDialogParam.c)
 *     SHDeactivateContext @ 0x180061880 (SHDeactivateContext.c)
 *     SHActivateContext @ 0x1800618A0 (SHActivateContext.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x180062944 (-InitializeDirectUI@@YAJXZ.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CProgressDialog::_SyncThreadProc(CProgressDialog *this)
{
  int v2; // edi
  int v3; // eax
  int inited; // eax
  __int64 v5; // rcx
  __int64 DialogParam; // rax
  DWORD CurrentThreadId; // eax
  struct DirectUI::Element *v9; // [rsp+30h] [rbp-28h] BYREF
  ULONG_PTR ulCookie; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_ProgressDialog_SyncDialogThread_Start);
  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  v2 = 0;
  *((_QWORD *)this + 13) = 0LL;
  if ( (unsigned int)SHActivateContext(&ulCookie) )
  {
    v3 = InitializeDirectUI();
    *((_DWORD *)this + 22) = v3;
    if ( v3 >= 0 )
    {
      inited = InitThread(2LL);
      *((_DWORD *)this + 23) = inited;
      if ( inited >= 0 && (int)CProgressDialogUI::Create(&v9, *((_DWORD *)this + 36) == 0, this) >= 0 )
      {
        DialogParam = SHFusionCreateDialogParam(v5, 1151LL, *((_QWORD *)this + 12), CProgressDialogUI::DialogProc, v9);
        if ( DialogParam )
        {
          *((_QWORD *)this + 13) = DialogParam;
          if ( *((_QWORD *)this + 12) )
          {
            if ( (*((_BYTE *)this + 116) & 1) == 0 )
            {
              CurrentThreadId = GetCurrentThreadId();
              LOBYTE(v2) = AttachThreadInput(CurrentThreadId, *((_DWORD *)this + 76), 0);
              *((_DWORD *)this + 77) = v2;
            }
          }
        }
      }
    }
    SHDeactivateContext(ulCookie);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_ProgressDialog_SyncDialogThread_Stop);
  return 1LL;
}
