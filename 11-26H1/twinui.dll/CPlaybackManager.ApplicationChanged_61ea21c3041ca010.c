/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KPEAUHWND__@@W4HOSTED_APP_CHANGED@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_69cb6301faf848a42c2f525668ff57c4_@@QEAA@PEAV?$SimpleVectorView@PEAUIUnknown@@V?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAI1AEAPEAPEAUIUnknown@@AEAPEAI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z
 *     ?get@?$static_lazy@VAudioSesTelemetryProvider@@@details@wil@@QEAAPEAVAudioSesTelemetryProvider@@P6AXXZ@Z
 *     __security_check_cookie
 *     _lambda_dc630fe64959bf5fdc97939dd9a8914b_::operator()
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(__int64 a1, const WCHAR *a2, void *a3, __int64 a4, int a5)
{
  _RTL_CRITICAL_SECTION *v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // r10
  int v11; // eax
  __int64 v12; // rcx
  const WCHAR *v13; // rax
  int v14; // ebx
  _QWORD *v15; // rax
  unsigned int v16; // ebx
  const WCHAR *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  ULONG UserDataCount[2]; // [rsp+20h] [rbp-C1h]
  _BYTE v22[4]; // [rsp+40h] [rbp-A1h] BYREF
  unsigned int v23; // [rsp+44h] [rbp-9Dh] BYREF
  unsigned int v24; // [rsp+48h] [rbp-99h] BYREF
  int v25; // [rsp+4Ch] [rbp-95h] BYREF
  void *v26; // [rsp+50h] [rbp-91h] BYREF
  const WCHAR *v27; // [rsp+58h] [rbp-89h] BYREF
  __int64 v28; // [rsp+60h] [rbp-81h] BYREF
  void *v29; // [rsp+68h] [rbp-79h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-71h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-61h] BYREF
  void *v32; // [rsp+90h] [rbp-51h]
  int v33; // [rsp+98h] [rbp-49h]
  int v34; // [rsp+9Ch] [rbp-45h]
  const WCHAR *v35; // [rsp+A0h] [rbp-41h]
  int v36; // [rsp+A8h] [rbp-39h]
  int v37; // [rsp+ACh] [rbp-35h]
  void **v38; // [rsp+B0h] [rbp-31h]
  __int64 v39; // [rsp+B8h] [rbp-29h]
  unsigned int *v40; // [rsp+C0h] [rbp-21h]
  __int64 v41; // [rsp+C8h] [rbp-19h]
  unsigned int *v42; // [rsp+D0h] [rbp-11h]
  __int64 v43; // [rsp+D8h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+57h]

  v27 = a2;
  v26 = a3;
  v25 = 1;
  if ( !a5 )
  {
    return 0LL;
  }
  v7 = (_RTL_CRITICAL_SECTION *)(a1 + 104);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 104));
  v9 = -1LL;
  v10 = wil::details::static_lazy<AudioSesTelemetryProvider>::get(
          v8,
          (void (__cdecl *)())_lambda_c9c3fb4ddb0035083c2998e340efeebe_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v10 > 4u
    && (*(_BYTE *)(v10 + 16) & 0x10) != 0
    && (*(_QWORD *)(v10 + 24) & 0x10LL) == *(_QWORD *)(v10 + 24) )
  {
    v18 = v27;
    v29 = v26;
    v42 = &v23;
    v40 = (unsigned int *)&v28;
    v38 = &v29;
    v23 = a5;
    v28 = a4;
    v43 = 4LL;
    v41 = 8LL;
    v39 = 8LL;
    if ( v27 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( v27[v19] );
      v20 = 2 * v19 + 2;
    }
    else
    {
      v18 = &pszDefault;
      v20 = 2;
    }
    v36 = v20;
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData.Ptr = *(_QWORD *)(v10 + 8);
    v35 = v18;
    v37 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 16LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v32 = &unk_18047E6F0;
    UserData.Reserved = 2;
    v33 = 57;
    v34 = 1;
    v24 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(*(_QWORD *)(v10 + 32), &EventDescriptor, 0LL, 0LL, 6u, &UserData);
  }
  if ( *(_BYTE *)(a1 + 152) )
  {
    v22[0] = 0;
    UserDataCount[0] = a5;
    v23 = 0;
    v11 = CPlaybackManager::ComputeAggregateHostedApplicationState(
            a1 - 152,
            v27,
            v26,
            a4,
            *(_QWORD *)UserDataCount,
            &v23,
            v22);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        521LL,
        (__int64)"shell\\twinui\\playbackmanager\\playbackmanager.cpp",
        (const char *)(unsigned int)v11);
    }
    else if ( v22[0] )
    {
      v12 = wil::details::static_lazy<AudioSesTelemetryProvider>::get(
              (__int64)retaddr,
              (void (__cdecl *)())_lambda_c9c3fb4ddb0035083c2998e340efeebe_::_lambda_invoker_cdecl_)[1];
      if ( *(_DWORD *)v12 > 4u
        && (*(_BYTE *)(v12 + 16) & 0x10) != 0
        && (*(_QWORD *)(v12 + 24) & 0x10LL) == *(_QWORD *)(v12 + 24) )
      {
        v24 = v23;
        v29 = v26;
        v40 = &v24;
        v38 = &v29;
        v13 = v27;
        v41 = 4LL;
        v39 = 8LL;
        if ( v27 )
        {
          do
          {
            ++v9;
          }
          while ( v27[v9] );
          v14 = 2 * v9 + 2;
        }
        else
        {
          v13 = &pszDefault;
          v14 = 2;
        }
        v35 = v13;
        *(_DWORD *)&EventDescriptor.Level = 4;
        UserData.Ptr = *(_QWORD *)(v12 + 8);
        v36 = v14;
        v37 = 0;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 16LL;
        UserData.Size = *(unsigned __int16 *)UserData.Ptr;
        v32 = &unk_18047E69E;
        UserData.Reserved = 2;
        v33 = 70;
        v34 = 1;
        LODWORD(v28) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(*(_QWORD *)(v12 + 32), &EventDescriptor, 0LL, 0LL, 5u, &UserData);
      }
      v15 = _lambda_69cb6301faf848a42c2f525668ff57c4_::_lambda_69cb6301faf848a42c2f525668ff57c4_(
              &UserData,
              (__int64)&v25,
              a1 - 152,
              (__int64)&v27,
              (__int64)&v26,
              (__int64)&v23);
      lambda_dc630fe64959bf5fdc97939dd9a8914b_::operator()((__int64)v15);
    }
  }
  v16 = v25;
  if ( v7 )
  {
    LeaveCriticalSection(v7);
  }
  return v16;
}
