/*
 * XREFs of WfpAleEndpointCreationAccessCheck
 * Callers:
 *     WfpAleCaptureSecurityInformation
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     InetInspectRawEndpointSetAccessCheckResult
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_qldq
 */

__int64 __fastcall WfpAleEndpointCreationAccessCheck(__int64 a1, _KPROCESS *a2, _SECURITY_SUBJECT_CONTEXT *a3)
{
  __int64 v4; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  PACCESS_TOKEN PrimaryToken; // rcx
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v10; // r8
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  __int64 v12; // rcx
  NTSTATUS v13; // r8d
  const char *v14; // rdx
  __int64 v15; // rcx
  NTSTATUS v16; // eax
  __int64 v17; // rsi
  int v18; // eax
  int v19; // eax
  GENERIC_MAPPING *v20; // rax
  BOOLEAN v21; // al
  int v22; // ecx
  __int64 v23; // r8
  __int64 PreviouslyGrantedAccess; // [rsp+20h] [rbp-40h]
  PPRIVILEGE_SET *Privileges; // [rsp+28h] [rbp-38h]
  PVOID TokenInformation; // [rsp+50h] [rbp-10h] BYREF
  NTSTATUS v28; // [rsp+58h] [rbp-8h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+5Ch] [rbp-4h] BYREF
  NTSTATUS AccessStatus; // [rsp+A8h] [rbp+48h] BYREF

  AccessStatus = 0;
  v4 = 0LL;
  TokenInformation = 0LL;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  }
  PrimaryToken = a3->PrimaryToken;
  if ( IsEnabledDeviceUsageNoInline )
  {
    AccessStatus = SeQueryInformationToken(PrimaryToken, TokenIsAppContainer, &TokenInformation);
    GenericMapping = IoGetFileObjectGenericMapping();
    v10 = SeAccessCheck(
            &TcpipEndpointCreationAdminSdData,
            a3,
            1u,
            2u,
            0,
            0LL,
            GenericMapping,
            1,
            (PACCESS_MASK)&TokenInformation + 1,
            &AccessStatus);
    if ( v10 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 56), 8u);
    }
    if ( (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
    {
      v15 = *(_QWORD *)(a1 + 352);
      if ( !v15 )
      {
        return v4;
      }
      v16 = InetInspectRawEndpointSetAccessCheckResult(v15, AccessStatus, v10);
      AccessStatus = v16;
      if ( !v16 )
      {
        return v4;
      }
      v13 = v16;
      v14 = "InetInspectRawEndpointSetAccessCheckResult";
      goto LABEL_32;
    }
    goto LABEL_8;
  }
  AccessStatus = SeQueryInformationToken(PrimaryToken, TokenIsAppContainer, &TokenInformation);
  if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
  {
LABEL_8:
    if ( !(_DWORD)TokenInformation )
    {
      return v4;
    }
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    if ( SeAccessCheck(
           &TcpipEndpointCreationSdData,
           a3,
           1u,
           0x1200A9u,
           0,
           0LL,
           FileObjectGenericMapping,
           1,
           (PACCESS_MASK)&TokenInformation + 1,
           &AccessStatus) )
    {
      return v4;
    }
    v13 = AccessStatus;
    if ( !AccessStatus )
    {
      return v4;
    }
    v14 = "SeAccessCheck";
    goto LABEL_32;
  }
  v17 = *(_QWORD *)(a1 + 352);
  if ( v17 )
  {
    if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    {
      v18 = Feature_5988_5730__private_featureState & 1;
    }
    else
    {
      v18 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v18 )
    {
      __int2c();
    }
    v28 = 0;
    GrantedAccess = 0;
    if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    {
      v19 = Feature_5988_5730__private_featureState & 1;
    }
    else
    {
      v19 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v19 )
    {
      __int2c();
    }
    v20 = IoGetFileObjectGenericMapping();
    v21 = SeAccessCheck(&unk_1402308E0, a3, 1u, 2u, 0, 0LL, v20, 1, &GrantedAccess, &v28);
    v22 = *(_DWORD *)(v17 + 64);
    if ( v22 == 1 || (v13 = v28, v22 == 58) )
    {
      v13 = 0;
    }
    v12 = *(_DWORD *)(v17 + 24) ^ ((unsigned __int16)(v21 << 10) ^ (unsigned __int16)*(_DWORD *)(v17 + 24)) & 0x400u;
    *(_DWORD *)(v17 + 24) = v12;
    AccessStatus = v13;
    if ( v13 )
    {
      v14 = "InetInspectRawEndpointPerformAccessCheck";
LABEL_32:
      v4 = WfpReportSysErrorAsNtStatus(v12, v14, v13);
      if ( v4 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
        {
          LODWORD(Privileges) = (unsigned int)PsGetProcessId(a2);
          LODWORD(PreviouslyGrantedAccess) = (*(_DWORD *)(a1 + 48) & 0x10) != 0;
          WPP_SF_qldq(
            WPP_GLOBAL_Control->Logger,
            (*(_DWORD *)(a1 + 48) & 0x10) != 0,
            v23,
            a1,
            PreviouslyGrantedAccess,
            Privileges,
            *(_QWORD *)(a1 + 352));
        }
        WfpReportError(v4, "WfpAleEndpointCreationAccessCheck");
      }
    }
  }
  return v4;
}
