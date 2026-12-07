/*
 * XREFs of ?StartActivity@Launch@SingleViewExperienceTelemetry@@QEAAXPEBG0PEAX@Z
 * Callers:
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ
 * Callees:
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0IDAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStart@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall SingleViewExperienceTelemetry::Launch::StartActivity(
        SingleViewExperienceTelemetry::Launch *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        void *a4)
{
  __int64 v8; // rcx
  const struct _tlgProvider_t *v9; // rax
  const struct _tlgProvider_t *v10; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v12; // r8
  const GUID *v13; // rdx
  const GUID *v14; // r9
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // ecx
  int v18; // eax
  _DWORD v19[2]; // [rsp+30h] [rbp-79h] BYREF
  void *v20; // [rsp+38h] [rbp-71h] BYREF
  __int64 v21; // [rsp+40h] [rbp-69h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-61h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-49h] BYREF
  void *v24; // [rsp+70h] [rbp-39h]
  int v25; // [rsp+78h] [rbp-31h]
  int v26; // [rsp+7Ch] [rbp-2Dh]
  __int64 *v27; // [rsp+80h] [rbp-29h]
  __int64 v28; // [rsp+88h] [rbp-21h]
  _DWORD *v29; // [rsp+90h] [rbp-19h]
  __int64 v30; // [rsp+98h] [rbp-11h]
  const unsigned __int16 *v31; // [rsp+A0h] [rbp-9h]
  int v32; // [rsp+A8h] [rbp-1h]
  int v33; // [rsp+ACh] [rbp+3h]
  const unsigned __int16 *v34; // [rsp+B0h] [rbp+7h]
  int v35; // [rsp+B8h] [rbp+Fh]
  int v36; // [rsp+BCh] [rbp+13h]
  void **v37; // [rsp+C0h] [rbp+17h]
  __int64 v38; // [rsp+C8h] [rbp+1Fh]

  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v9 = SingleViewExperienceLogging::Provider(v8);
  v10 = v9;
  if ( *(_DWORD *)v9 > 5u
    && (*((_QWORD *)v9 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v9 + 3) & 0x200000000000LL) == *((_QWORD *)v9 + 3) )
  {
    v20 = a4;
    CurrentThreadId = GetCurrentThreadId();
    v12 = *((_QWORD *)this + 34);
    v13 = 0LL;
    v19[0] = CurrentThreadId;
    v21 = 0x1000000LL;
    if ( !*(_BYTE *)(v12 + 4) || _tlgGuidIsZero((const struct _GUID *)(v12 + 24)) )
    {
      v14 = v13;
    }
    v38 = 8LL;
    v37 = &v20;
    v15 = -1LL;
    if ( a3 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a3[v16] != (_WORD)v13 );
      v17 = 2 * v16 + 2;
    }
    else
    {
      a3 = &pvData;
      v17 = 2;
    }
    v34 = a3;
    v35 = v17;
    v36 = (int)v13;
    if ( a2 )
    {
      do
      {
        ++v15;
      }
      while ( a2[v15] != (_WORD)v13 );
      v18 = 2 * v15 + 2;
    }
    else
    {
      a2 = &pvData;
      v18 = 2;
    }
    v32 = v18;
    v33 = (int)v13;
    v29 = v19;
    v31 = a2;
    v27 = &v21;
    *(_DWORD *)&EventDescriptor.Level = 261;
    UserData.Ptr = *((_QWORD *)v10 + 1);
    v30 = 4LL;
    v28 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x200000000000LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v24 = &unk_18087E93D;
    UserData.Reserved = 2;
    v25 = 75;
    v26 = 1;
    v19[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(*((_QWORD *)v10 + 4), &EventDescriptor, (LPCGUID)(v12 + 8), v14, 7u, &UserData);
  }
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,2197815296,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
