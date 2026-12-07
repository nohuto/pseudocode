/*
 * XREFs of WfpAleAcquireTokenInformationFromToken
 * Callers:
 *     WfpAleCaptureSecurityInformation
 *     WfpAleCaptureTokenInformation
 *     WfpAleProcessTokenReference
 *     WfpAleSetLogonIdMappedLocalTokenInformation
 * Callees:
 *     __security_check_cookie
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     PplpLazyInitializeLookasideList
 *     WfpAleAcquireFqbnFromToken
 *     WfpAleAcquirePackageIdentityFromToken
 *     WfpAleAcquireTokenInformationEx
 *     WfpAleCaptureTokenAccessInformation
 *     WfpAleFreeTokenInformation
 *     WfpAleGetEnterpriseIdAndPolicyFlags
 *     WfpAleGetPolicyAppIdTagFromToken
 *     WfpAleGetServiceSidsFromToken
 *     WfpAleInsertTokenInformation
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded
 *     WfpAlepTokenInformationCleanup
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpInsertModifiedIdCorrelationEntry
 *     WfpPoolAllocNonPaged
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sd
 */

__int64 __fastcall WfpAleAcquireTokenInformationFromToken(
        HANDLE TokenHandle,
        void *a2,
        __int64 a3,
        ULONG_PTR **a4,
        _BYTE *a5)
{
  ULONG_PTR **v7; // r15
  __int64 v9; // rax
  __int64 inserted; // rdi
  ULONG_PTR *v11; // rbx
  __int64 v12; // rax
  char *v13; // rdi
  __int64 v14; // rax
  NTSTATUS v15; // eax
  __int64 v16; // rcx
  ULONG_PTR v17; // r14
  unsigned int i; // esi
  __int64 v19; // r15
  __int64 v20; // rcx
  int v21; // eax
  ULONG_PTR v22; // rax
  __int64 v23; // rcx
  unsigned int v24; // r12d
  __int64 v25; // r14
  const wchar_t *v26; // rax
  unsigned int v27; // esi
  NTSTATUS j; // r15d
  int v29; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  int v31; // eax
  char v33[4]; // [rsp+30h] [rbp-91h] BYREF
  ULONG v34; // [rsp+34h] [rbp-8Dh] BYREF
  PVOID Entry[2]; // [rsp+38h] [rbp-89h] BYREF
  ULONG RequiredLength; // [rsp+48h] [rbp-79h] BYREF
  ULONG_PTR *v37; // [rsp+50h] [rbp-71h] BYREF
  ULONG_PTR **v38; // [rsp+58h] [rbp-69h]
  _OWORD CapabilitySid[3]; // [rsp+60h] [rbp-61h] BYREF
  _OWORD CapabilityGroupSid[3]; // [rsp+90h] [rbp-31h] BYREF

  *a4 = 0LL;
  v38 = a4;
  Entry[0] = 0LL;
  *a5 = 1;
  v7 = a4;
  v37 = 0LL;
  v33[0] = 0;
  v9 = WfpAleAcquireTokenInformationEx((unsigned __int8 *)a3, (ULONG_PTR **)Entry);
  inserted = v9;
  if ( (_DWORD)v9 != -1073741275 )
  {
    if ( !v9 )
    {
      v11 = (ULONG_PTR *)Entry[0];
LABEL_49:
      if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
      }
      if ( !IsEnabledDeviceUsageNoInline
        || (inserted = WfpInsertModifiedIdCorrelationEntry(
                         *(ULONG_PTR *)((char *)v11 + 12),
                         *(ULONG_PTR *)((char *)v11 + 4),
                         *(ULONG_PTR *)((char *)v11 + 20))) == 0 )
      {
        *v7 = v11;
        v11 = 0LL;
      }
      goto LABEL_58;
    }
    goto LABEL_57;
  }
  v34 = 2048;
  RequiredLength = 0;
  inserted = WfpAllocateFromPerProcessorLookasideList((__int64)tokenInformationLookasideList, Entry);
  if ( inserted )
  {
    goto LABEL_57;
  }
  v11 = (ULONG_PTR *)Entry[0];
  memset(Entry[0], 0, aleTokenInformationDefaultSize);
  *((_DWORD *)v11 + 7) |= 1u;
  v12 = WfpAleCaptureTokenAccessInformation(a2, v11 + 28, &v34);
  inserted = v12;
  if ( (_DWORD)v12 != -1073741789 )
  {
    goto LABEL_8;
  }
  v13 = (char *)tokenInformationLookasideList
      + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v13[176] )
  {
    PplpLazyInitializeLookasideList((__int64)tokenInformationLookasideList, (__int64)(v13 + 64));
  }
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v13 + 64), v11);
  inserted = WfpPoolAllocNonPaged(accessTokenSize + 224 + ((v34 + 7) & 0xFFFFFFF8), 'SelA', Entry);
  if ( inserted )
  {
LABEL_57:
    v11 = (ULONG_PTR *)Entry[0];
    goto LABEL_58;
  }
  v11 = (ULONG_PTR *)Entry[0];
  v12 = WfpAleCaptureTokenAccessInformation(a2, (char *)Entry[0] + 224, &v34);
  inserted = v12;
LABEL_8:
  if ( v12 )
  {
    goto LABEL_58;
  }
  *(_DWORD *)v11 = 1399155777;
  *(ULONG_PTR *)((char *)v11 + 4) = *(_QWORD *)a3;
  *(ULONG_PTR *)((char *)v11 + 12) = *(_QWORD *)(a3 + 8);
  v14 = v34;
  v11[8] = (ULONG_PTR)a2;
  *((_DWORD *)v11 + 18) = v14;
  v15 = SeTokenFromAccessInformation(
          (PTOKEN_ACCESS_INFORMATION)(v11 + 28),
          (char *)v11 + ((v14 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 224,
          accessTokenSize,
          &RequiredLength);
  if ( v15 )
  {
    inserted = WfpReportSysErrorAsNtStatus(v16, "SeTokenFromAccessInformation", v15);
    goto LABEL_58;
  }
  v17 = v11[28];
  for ( i = 0; i < *(_DWORD *)v17; ++i )
  {
    v19 = *(_QWORD *)(v17 + 8);
    if ( *RtlSubAuthorityCountSid(*(PSID *)(v19 + 16LL * i)) )
    {
      if ( *RtlSubAuthoritySid(*(PSID *)(v19 + 16LL * i), 0) == 80 )
      {
        v20 = *(_QWORD *)(v17 + 8);
        v21 = *(_DWORD *)(v20 + 16LL * i + 8);
        if ( (v21 & 0x10) == 0 )
        {
          *(_DWORD *)(v20 + 16LL * i + 8) = v21 | 4;
        }
      }
    }
  }
  if ( *((_DWORD *)v11 + 64) == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)v11 + 7, 4u);
  }
  WfpAleGetServiceSidsFromToken((__int64)v11);
  if ( TokenHandle )
  {
    inserted = WfpAleAcquirePackageIdentityFromToken(TokenHandle, (__int64)v11);
    if ( inserted )
    {
      goto LABEL_58;
    }
    WfpAleAcquireFqbnFromToken((__int64)TokenHandle, (__int64)v11);
    WfpAleGetPolicyAppIdTagFromToken((__int64)TokenHandle, (__int64)v11);
  }
  *((_BYTE *)v11 + 152) = 0;
  v22 = v11[36];
  *(_OWORD *)Entry = 0LL;
  v23 = 0x7FFFLL;
  v24 = *(_DWORD *)v22;
  v25 = *(_QWORD *)(v22 + 8);
  v26 = L"networkLoopback";
  memset(CapabilityGroupSid, 0, 44);
  memset(CapabilitySid, 0, sizeof(CapabilitySid));
  while ( *v26 )
  {
    ++v26;
    if ( !--v23 )
    {
      goto LABEL_27;
    }
  }
  Entry[1] = L"networkLoopback";
  LOWORD(Entry[0]) = 2 * (0x7FFF - v23);
  WORD1(Entry[0]) = LOWORD(Entry[0]) + 2;
LABEL_27:
  v27 = 0;
  for ( j = RtlDeriveCapabilitySidsFromName((PUNICODE_STRING)Entry, CapabilityGroupSid, CapabilitySid); v27 < v24; ++v27 )
  {
    if ( RtlEqualSid(*(PSID *)(v25 + 16LL * v27), &unk_1401E7378) == 1 )
    {
      *((_BYTE *)v11 + 152) |= 1u;
    }
    else if ( RtlEqualSid(*(PSID *)(v25 + 16LL * v27), &unk_1401E7388) == 1 )
    {
      *((_BYTE *)v11 + 152) |= 2u;
    }
    else if ( RtlEqualSid(*(PSID *)(v25 + 16LL * v27), &unk_1401E7398) == 1 )
    {
      *((_BYTE *)v11 + 152) |= 4u;
    }
    else if ( j >= 0 && RtlEqualSid(*(PSID *)(v25 + 16LL * v27), CapabilitySid) == 1 )
    {
      *((_BYTE *)v11 + 152) |= 8u;
    }
    if ( (v11[19] & 0xF) == 0xF )
    {
      break;
    }
  }
  WfpAleGetEnterpriseIdAndPolicyFlags((__int64)v11);
  inserted = WfpAleInsertTokenInformation((__int64)v11, v33, &v37);
  if ( !inserted )
  {
    if ( v33[0] )
    {
      *a5 = 0;
    }
    else
    {
      WfpAleFreeTokenInformation((__int64)v11);
      v11 = v37;
    }
    v29 = (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0
        ? Feature_FWPS_BugFixes_25B__private_featureState & 1
        : Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
    if ( !v29 || (inserted = WfpAleInsertTokenInformationByUserTokenIdIfNeeded((__int64)v11)) == 0 )
    {
      v7 = v38;
      goto LABEL_49;
    }
  }
LABEL_58:
  if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
  {
    v31 = Feature_FWPS_BugFixes_25B__private_featureState & 1;
  }
  else
  {
    v31 = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
  }
  if ( v31 )
  {
    if ( v11 )
    {
      WfpAlepTokenInformationCleanup((__int64)v11);
    }
  }
  else if ( v11 )
  {
    WfpAleFreeTokenInformation((__int64)v11);
  }
  if ( inserted
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
      "WfpAleAcquireTokenInformationFromToken",
      inserted);
  }
  return inserted;
}
