/*
 * XREFs of EtwpIsRegEntryAllowed
 * Callers:
 *     EtwpEnableGuid
 * Callees:
 *     EtwEventEnabled
 *     EtwpApplyTransientFilters
 *     EtwpCheckCurrentUserProcessAccess
 *     EtwpCheckGuidAccess
 *     EtwpEventWriteProviderAccessCheckStatus
 *     EtwpIsGuidAllowed
 *     SeCaptureSubjectContextEx
 *     SeReleaseSubjectContext
 */

char __fastcall EtwpIsRegEntryAllowed(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, char a7)
{
  int v11; // esi
  bool v13; // zf
  int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+30h] [rbp-48h] BYREF

  if ( (*(_BYTE *)(a1 + 98) & 1) != 0 && (*(_BYTE *)(a3 + 17) || *(_BYTE *)(a3 + 18)) )
  {
    return 0;
  }
  v11 = *(_DWORD *)(a4 + 72);
  if ( (v11 == 2 || *(_BYTE *)(a3 + 18)) && !EtwpApplyTransientFilters(a1, a5) )
  {
    return 0;
  }
  if ( (*(_BYTE *)(a1 + 98) & 8) != 0
    && (a7 == 2 || a6 || !v11 && *(_WORD *)(a4 + 104) != *(_WORD *)(*(_QWORD *)(a1 + 32) + 88LL)) )
  {
    return 0;
  }
  if ( *(_BYTE *)(a3 + 18) )
  {
    if ( (unsigned int)EtwpCheckCurrentUserProcessAccess(*(_QWORD *)(a1 + 80)) )
    {
      return 0;
    }
  }
  else
  {
    if ( a7 == 2 && !EtwpIsGuidAllowed(a2, (const void *)(*(_QWORD *)(a1 + 32) + 40LL)) )
    {
      return 0;
    }
    v13 = *(_BYTE *)(a3 + 16) == 0;
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    if ( !v13 && (*(_BYTE *)(a1 + 98) & 1) == 0 )
    {
      SeCaptureSubjectContextEx(0LL, *(PEPROCESS *)(a1 + 80), &SubjectContext);
      v14 = EtwpCheckGuidAccess((unsigned int *)a3, 0x200u, &SubjectContext);
      SeReleaseSubjectContext(&SubjectContext);
      if ( v14 )
      {
        if ( v14 < 0 )
        {
          if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_PROVIDER_ACCESS_DENIED) )
          {
            EtwpEventWriteProviderAccessCheckStatus(v16, v15, v17, a1, a2, v14);
          }
        }
        return 0;
      }
    }
  }
  return 1;
}
