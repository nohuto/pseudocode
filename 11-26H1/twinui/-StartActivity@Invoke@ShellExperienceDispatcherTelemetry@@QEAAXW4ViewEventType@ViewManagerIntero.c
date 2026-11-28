/*
 * XREFs of ?StartActivity@Invoke@ShellExperienceDispatcherTelemetry@@QEAAXW4ViewEventType@ViewManagerInterop@Shell@Internal@Windows@@IPEBG@Z @ 0x18004C20C
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18004BA70 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18004C3D8 (-zInternalStart@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorT.c)
 *     ?Provider@ShellExperienceDispatcherLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18004C7A4 (-Provider@ShellExperienceDispatcherLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004C870 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1800E7444 (-_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

void __fastcall ShellExperienceDispatcherTelemetry::Invoke::StartActivity(__int64 a1, int a2, int a3, const WCHAR *a4)
{
  const struct _tlgProvider_t *v8; // r15
  DWORD CurrentThreadId; // eax
  __int64 v10; // r8
  const GUID *v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  int v14; // [rsp+30h] [rbp-79h] BYREF
  int v15; // [rsp+34h] [rbp-75h] BYREF
  _DWORD v16[2]; // [rsp+38h] [rbp-71h] BYREF
  __int64 v17; // [rsp+40h] [rbp-69h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-61h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp-49h] BYREF
  int v20; // [rsp+68h] [rbp-41h]
  int v21; // [rsp+6Ch] [rbp-3Dh]
  void *v22; // [rsp+70h] [rbp-39h]
  int v23; // [rsp+78h] [rbp-31h]
  int v24; // [rsp+7Ch] [rbp-2Dh]
  __int64 *v25; // [rsp+80h] [rbp-29h]
  __int64 v26; // [rsp+88h] [rbp-21h]
  _DWORD *v27; // [rsp+90h] [rbp-19h]
  __int64 v28; // [rsp+98h] [rbp-11h]
  int *v29; // [rsp+A0h] [rbp-9h]
  __int64 v30; // [rsp+A8h] [rbp-1h]
  int *v31; // [rsp+B0h] [rbp+7h]
  __int64 v32; // [rsp+B8h] [rbp+Fh]
  const WCHAR *v33; // [rsp+C0h] [rbp+17h]
  int v34; // [rsp+C8h] [rbp+1Fh]
  int v35; // [rsp+CCh] [rbp+23h]

  wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v8 = ShellExperienceDispatcherLogging::Provider();
  if ( *(_DWORD *)v8 > 5u )
  {
    v14 = a3;
    v15 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v10 = *(_QWORD *)(a1 + 272);
    v16[0] = CurrentThreadId;
    v17 = 0LL;
    if ( !*(_BYTE *)(v10 + 4) || _tlgGuidIsZero((const struct _GUID *)(v10 + 24)) )
      v11 = 0LL;
    if ( a4 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( a4[v12] );
      v13 = 2 * v12 + 2;
    }
    else
    {
      a4 = &pszDefault;
      v13 = 2;
    }
    v34 = v13;
    v33 = a4;
    v31 = &v14;
    v35 = 0;
    v29 = &v15;
    v27 = v16;
    v25 = &v17;
    *(_DWORD *)&EventDescriptor.Level = 261;
    UserData = (unsigned __int16 *)*((_QWORD *)v8 + 1);
    v32 = 4LL;
    v30 = 4LL;
    v28 = 4LL;
    v26 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v20 = *UserData;
    v22 = &unk_180469A56;
    v21 = 2;
    v23 = 76;
    v24 = 1;
    v16[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(
      *((_QWORD *)v8 + 4),
      &EventDescriptor,
      (LPCGUID)(v10 + 8),
      v11,
      7u,
      (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*(_DWORD *)(a1 + 312) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 288));
}
