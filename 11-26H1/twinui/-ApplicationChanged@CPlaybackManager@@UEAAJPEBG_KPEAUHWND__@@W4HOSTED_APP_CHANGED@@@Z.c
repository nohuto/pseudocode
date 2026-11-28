/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KPEAUHWND__@@W4HOSTED_APP_CHANGED@@@Z @ 0x18005DB90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x18005DF58 (-ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CH.c)
 *     ?get@?$static_lazy@VAudioSesTelemetryProvider@@@details@wil@@QEAAPEAVAudioSesTelemetryProvider@@P6AXXZ@Z @ 0x18005EA08 (-get@-$static_lazy@VAudioSesTelemetryProvider@@@details@wil@@QEAAPEAVAudioSesTelemetryProvider@@.c)
 *     _lambda_dc630fe64959bf5fdc97939dd9a8914b_::operator() @ 0x18005EB58 (_lambda_dc630fe64959bf5fdc97939dd9a8914b_--operator().c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??0_lambda_69cb6301faf848a42c2f525668ff57c4_@@QEAA@PEAV?$SimpleVectorView@PEAUIUnknown@@V?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAI1AEAPEAPEAUIUnknown@@AEAPEAI@Z @ 0x1801A487C (--0_lambda_69cb6301faf848a42c2f525668ff57c4_@@QEAA@PEAV-$SimpleVectorView@PEAUIUnknown@@V-$Vecto.c)
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(__int64 a1, const WCHAR *a2, __int64 a3, __int64 a4, int a5)
{
  _RTL_CRITICAL_SECTION *v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // r10
  int v11; // eax
  __int64 v12; // rcx
  const WCHAR *v13; // rax
  int v14; // ebx
  __int64 v15; // rax
  unsigned int v16; // ebx
  const WCHAR *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  char v21[4]; // [rsp+40h] [rbp-A1h] BYREF
  unsigned int v22; // [rsp+44h] [rbp-9Dh] BYREF
  unsigned int v23; // [rsp+48h] [rbp-99h] BYREF
  int v24; // [rsp+4Ch] [rbp-95h] BYREF
  __int64 v25; // [rsp+50h] [rbp-91h] BYREF
  const WCHAR *v26; // [rsp+58h] [rbp-89h] BYREF
  __int64 v27; // [rsp+60h] [rbp-81h] BYREF
  __int64 v28; // [rsp+68h] [rbp-79h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-71h] BYREF
  unsigned __int16 *UserData; // [rsp+80h] [rbp-61h] BYREF
  int v31; // [rsp+88h] [rbp-59h]
  int v32; // [rsp+8Ch] [rbp-55h]
  void *v33; // [rsp+90h] [rbp-51h]
  int v34; // [rsp+98h] [rbp-49h]
  int v35; // [rsp+9Ch] [rbp-45h]
  const WCHAR *v36; // [rsp+A0h] [rbp-41h]
  int v37; // [rsp+A8h] [rbp-39h]
  int v38; // [rsp+ACh] [rbp-35h]
  __int64 *v39; // [rsp+B0h] [rbp-31h]
  __int64 v40; // [rsp+B8h] [rbp-29h]
  unsigned int *v41; // [rsp+C0h] [rbp-21h]
  __int64 v42; // [rsp+C8h] [rbp-19h]
  unsigned int *v43; // [rsp+D0h] [rbp-11h]
  __int64 v44; // [rsp+D8h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+57h]

  v26 = a2;
  v25 = a3;
  v24 = 1;
  if ( !a5 )
    return 0LL;
  v7 = (_RTL_CRITICAL_SECTION *)(a1 + 104);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 104));
  v9 = -1LL;
  v10 = *(_QWORD *)(wil::details::static_lazy<AudioSesTelemetryProvider>::get(
                      v8,
                      _lambda_c9c3fb4ddb0035083c2998e340efeebe_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *(_DWORD *)v10 > 4u
    && (*(_BYTE *)(v10 + 16) & 0x10) != 0
    && (*(_QWORD *)(v10 + 24) & 0x10LL) == *(_QWORD *)(v10 + 24) )
  {
    v18 = v26;
    v28 = v25;
    v43 = &v22;
    v41 = (unsigned int *)&v27;
    v39 = &v28;
    v22 = a5;
    v27 = a4;
    v44 = 4LL;
    v42 = 8LL;
    v40 = 8LL;
    if ( v26 )
    {
      v19 = -1LL;
      do
        ++v19;
      while ( v26[v19] );
      v20 = 2 * v19 + 2;
    }
    else
    {
      v18 = &pszDefault;
      v20 = 2;
    }
    v37 = v20;
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData = *(unsigned __int16 **)(v10 + 8);
    v36 = v18;
    v38 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 16LL;
    v31 = *UserData;
    v33 = &unk_18047E6F0;
    v32 = 2;
    v34 = 57;
    v35 = 1;
    v23 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(*(_QWORD *)(v10 + 32), &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( *(_BYTE *)(a1 + 152) )
  {
    v21[0] = 0;
    v22 = 0;
    v11 = CPlaybackManager::ComputeAggregateHostedApplicationState(a1 - 152, v26, v25, a4, a5, &v22, v21);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x209,
        (int)"shell\\twinui\\playbackmanager\\playbackmanager.cpp",
        (const char *)(unsigned int)v11);
    }
    else if ( v21[0] )
    {
      v12 = *(_QWORD *)(wil::details::static_lazy<AudioSesTelemetryProvider>::get(
                          retaddr,
                          _lambda_c9c3fb4ddb0035083c2998e340efeebe_::_lambda_invoker_cdecl_)
                      + 8);
      if ( *(_DWORD *)v12 > 4u
        && (*(_BYTE *)(v12 + 16) & 0x10) != 0
        && (*(_QWORD *)(v12 + 24) & 0x10LL) == *(_QWORD *)(v12 + 24) )
      {
        v23 = v22;
        v28 = v25;
        v41 = &v23;
        v39 = &v28;
        v13 = v26;
        v42 = 4LL;
        v40 = 8LL;
        if ( v26 )
        {
          do
            ++v9;
          while ( v26[v9] );
          v14 = 2 * v9 + 2;
        }
        else
        {
          v13 = &pszDefault;
          v14 = 2;
        }
        v36 = v13;
        *(_DWORD *)&EventDescriptor.Level = 4;
        UserData = *(unsigned __int16 **)(v12 + 8);
        v37 = v14;
        v38 = 0;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 16LL;
        v31 = *UserData;
        v33 = &unk_18047E69E;
        v32 = 2;
        v34 = 70;
        v35 = 1;
        LODWORD(v27) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(*(_QWORD *)(v12 + 32), &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
      v15 = _lambda_69cb6301faf848a42c2f525668ff57c4_::_lambda_69cb6301faf848a42c2f525668ff57c4_(
              (unsigned int)&UserData,
              (unsigned int)&v24,
              (int)a1 - 152,
              (unsigned int)&v26,
              (__int64)&v25,
              (__int64)&v22);
      lambda_dc630fe64959bf5fdc97939dd9a8914b_::operator()(v15);
    }
  }
  v16 = v24;
  if ( v7 )
    LeaveCriticalSection(v7);
  return v16;
}
