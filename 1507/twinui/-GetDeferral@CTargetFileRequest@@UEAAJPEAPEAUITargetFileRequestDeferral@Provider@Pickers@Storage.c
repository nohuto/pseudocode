/*
 * XREFs of ?GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x1803EE640
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800F9578 (-ContinueOnCurrentThread@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA-AVActivityThreadWatcher@.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$_GetDeferral@VCTargetFileRequestDeferral@@@?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x1803ED358 (--$_GetDeferral@VCTargetFileRequestDeferral@@@-$CDeferrableRequest@UITargetFileRequestDeferral@P.c)
 */

__int64 __fastcall CTargetFileRequest::GetDeferral(
        CTargetFileRequest *this,
        struct Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral **a2)
{
  unsigned int v4; // edi
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  __int64 v7; // r9
  unsigned int v9; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v10[80]; // [rsp+40h] [rbp-98h] BYREF
  char pData[32]; // [rsp+90h] [rbp-48h] BYREF
  unsigned int *v12; // [rsp+B0h] [rbp-28h]
  int v13; // [rsp+B8h] [rbp-20h]
  int v14; // [rsp+BCh] [rbp-1Ch]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_FileSavePickerUI_TargetFileRequest_Defer);
  *a2 = 0LL;
  if ( *((_BYTE *)this + 24) )
    v4 = -2147483634;
  else
    v4 = CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::_GetDeferral<CTargetFileRequestDeferral>(
           (__int64)this + 16,
           a2);
  wil::ActivityBase<1,70368744177664,5>::ContinueOnCurrentThread(
    (CTargetFileRequest *)((char *)this + 64),
    (wil::ActivityThreadWatcher *)v10);
  v5 = *(const struct _TlgProvider_t **)(*((_QWORD *)this + 14) + 40LL);
  if ( *(_DWORD *)v5 > 5u && TlgKeywordOn(v5, 0x400000000000uLL) )
  {
    v14 = 0;
    v12 = &v9;
    v9 = v4;
    v13 = 4;
    TlgWrite(v6, &unk_180626BAB, (LPCGUID)(v7 + 8), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v10);
  return v4;
}
