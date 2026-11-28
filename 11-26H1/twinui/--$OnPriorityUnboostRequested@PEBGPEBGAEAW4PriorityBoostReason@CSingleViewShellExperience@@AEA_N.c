/*
 * XREFs of ??$OnPriorityUnboostRequested@PEBGPEBGAEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NHAEA_N@SingleViewExperienceTelemetry@@SAX$$QEAPEBG0AEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_N$$QEAH2@Z @ 0x18003C884
 * Callers:
 *     ?OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ @ 0x18003A588 (-OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ.c)
 *     ?UnboostPriority@CSingleViewShellExperience@@QEAAXW4PriorityBoostReason@1@@Z @ 0x18003C768 (-UnboostPriority@CSingleViewShellExperience@@QEAAXW4PriorityBoostReason@1@@Z.c)
 *     _lambda_a7f15287e5878abd1220aaf01e051b7a_::operator() @ 0x1800AC254 (_lambda_a7f15287e5878abd1220aaf01e051b7a_--operator().c)
 * Callees:
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18003CD68 (-Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

int __fastcall SingleViewExperienceTelemetry::OnPriorityUnboostRequested<unsigned short const *,unsigned short const *,enum CSingleViewShellExperience::PriorityBoostReason &,bool &,int,bool &>(
        const WCHAR **a1,
        const WCHAR **a2,
        _DWORD *a3,
        char *a4,
        int *a5,
        char *a6)
{
  const struct _tlgProvider_t *v10; // rax
  const struct _tlgProvider_t *v11; // r10
  const WCHAR *v12; // r8
  const WCHAR *v13; // rdx
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // ecx
  int v18; // eax
  char v20; // [rsp+38h] [rbp-69h] BYREF
  char v21; // [rsp+39h] [rbp-68h] BYREF
  int v22; // [rsp+3Ch] [rbp-65h] BYREF
  _DWORD v23[2]; // [rsp+40h] [rbp-61h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-59h] BYREF
  unsigned __int16 *UserData; // [rsp+58h] [rbp-49h] BYREF
  int v26; // [rsp+60h] [rbp-41h]
  int v27; // [rsp+64h] [rbp-3Dh]
  void *v28; // [rsp+68h] [rbp-39h]
  int v29; // [rsp+70h] [rbp-31h]
  int v30; // [rsp+74h] [rbp-2Dh]
  const WCHAR *v31; // [rsp+78h] [rbp-29h]
  int v32; // [rsp+80h] [rbp-21h]
  int v33; // [rsp+84h] [rbp-1Dh]
  const WCHAR *v34; // [rsp+88h] [rbp-19h]
  int v35; // [rsp+90h] [rbp-11h]
  int v36; // [rsp+94h] [rbp-Dh]
  _DWORD *v37; // [rsp+98h] [rbp-9h]
  __int64 v38; // [rsp+A0h] [rbp-1h]
  char *v39; // [rsp+A8h] [rbp+7h]
  __int64 v40; // [rsp+B0h] [rbp+Fh]
  int *v41; // [rsp+B8h] [rbp+17h]
  __int64 v42; // [rsp+C0h] [rbp+1Fh]
  char *v43; // [rsp+C8h] [rbp+27h]
  __int64 v44; // [rsp+D0h] [rbp+2Fh]

  v10 = SingleViewExperienceLogging::Provider();
  v11 = v10;
  if ( *(_DWORD *)v10 > 5u
    && (*((_QWORD *)v10 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v10 + 3) & 0x200000000000LL) == *((_QWORD *)v10 + 3) )
  {
    v12 = *a2;
    v13 = *a1;
    v42 = 4LL;
    v20 = *a6;
    v38 = 4LL;
    v14 = *a5;
    v21 = *a4;
    v23[0] = *a3;
    v43 = &v20;
    v41 = &v22;
    v39 = &v21;
    v22 = v14;
    v37 = v23;
    v15 = -1LL;
    v44 = 1LL;
    v40 = 1LL;
    if ( v12 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( v12[v16] );
      v17 = 2 * v16 + 2;
    }
    else
    {
      v12 = &pszDefault;
      v17 = 2;
    }
    v34 = v12;
    v35 = v17;
    v36 = 0;
    if ( v13 )
    {
      do
        ++v15;
      while ( v13[v15] );
      v18 = 2 * v15 + 2;
    }
    else
    {
      v13 = &pszDefault;
      v18 = 2;
    }
    v32 = v18;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = (unsigned __int16 *)*((_QWORD *)v11 + 1);
    v31 = v13;
    v33 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x200000000000LL;
    v26 = *UserData;
    v28 = &unk_180472C7B;
    v27 = 2;
    v29 = 154;
    v30 = 1;
    v23[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(v10) = EventWriteTransfer(
                     *((_QWORD *)v11 + 4),
                     &EventDescriptor,
                     0LL,
                     0LL,
                     8u,
                     (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return (int)v10;
}
