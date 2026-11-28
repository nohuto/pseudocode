/*
 * XREFs of WfpAleEndpointCreationAccessCheck @ 0x1400DF170
 * Callers:
 *     WfpAleCaptureSecurityInformation @ 0x1400DEAA0 (WfpAleCaptureSecurityInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     InetInspectRawEndpointSetAccessCheckResult @ 0x140131180 (InetInspectRawEndpointSetAccessCheckResult.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14015C83C (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     WPP_SF_qldq @ 0x14017C020 (WPP_SF_qldq.c)
 */

__int64 __fastcall WfpAleEndpointCreationAccessCheck(
        __int64 a1,
        struct _KPROCESS *a2,
        struct _SECURITY_SUBJECT_CONTEXT *a3)
{
  __int64 v4; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  PACCESS_TOKEN PrimaryToken; // rcx
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v10; // al
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  __int64 v12; // rcx
  NTSTATUS v13; // r8d
  const char *v14; // rdx
  __int64 v15; // rcx
  NTSTATUS v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rsi
  int v21; // eax
  int v22; // eax
  GENERIC_MAPPING *v23; // rax
  BOOLEAN v24; // al
  int v25; // ecx
  unsigned int ProcessId; // eax
  __int64 v27; // r8
  PVOID TokenInformation; // [rsp+50h] [rbp-10h] BYREF
  NTSTATUS v30; // [rsp+58h] [rbp-8h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+5Ch] [rbp-4h] BYREF
  NTSTATUS AccessStatus; // [rsp+A8h] [rbp+48h] BYREF

  AccessStatus = 0;
  v4 = 0LL;
  TokenInformation = 0LL;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(a1, a2, a3);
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
      _InterlockedOr((volatile signed __int32 *)(a1 + 56), 8u);
    if ( (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
    {
      v15 = *(_QWORD *)(a1 + 352);
      if ( !v15 )
        return v4;
      v16 = InetInspectRawEndpointSetAccessCheckResult(v15, (unsigned int)AccessStatus, v10);
      AccessStatus = v16;
      if ( !v16 )
        return v4;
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
      return v4;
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
      return v4;
    v14 = "SeAccessCheck";
    goto LABEL_32;
  }
  v20 = *(_QWORD *)(a1 + 352);
  if ( v20 )
  {
    if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      v21 = Feature_5988_5730__private_featureState & 1;
    else
      v21 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v18, v17, v19);
    if ( v21 )
      __int2c();
    v30 = 0;
    GrantedAccess = 0;
    if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      v22 = Feature_5988_5730__private_featureState & 1;
    else
      v22 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v18, v17, v19);
    if ( v22 )
      __int2c();
    v23 = IoGetFileObjectGenericMapping();
    v24 = SeAccessCheck(&unk_1402308E0, a3, 1u, 2u, 0, 0LL, v23, 1, &GrantedAccess, &v30);
    v25 = *(_DWORD *)(v20 + 64);
    if ( v25 == 1 || (v13 = v30, v25 == 58) )
      v13 = 0;
    v12 = *(_DWORD *)(v20 + 24) ^ ((unsigned __int16)(v24 << 10) ^ (unsigned __int16)*(_DWORD *)(v20 + 24)) & 0x400u;
    *(_DWORD *)(v20 + 24) = v12;
    AccessStatus = v13;
    if ( v13 )
    {
      v14 = "InetInspectRawEndpointPerformAccessCheck";
LABEL_32:
      v4 = WfpReportSysErrorAsNtStatus(v12, (int)v14, v13);
      if ( v4 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          ProcessId = (unsigned int)PsGetProcessId(a2);
          WPP_SF_qldq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            (*(_DWORD *)(a1 + 48) & 0x10) != 0,
            v27,
            a1,
            (*(_DWORD *)(a1 + 48) & 0x10) != 0,
            ProcessId,
            *(_QWORD *)(a1 + 352));
        }
        WfpReportError(v4, "WfpAleEndpointCreationAccessCheck");
      }
    }
  }
  return v4;
}
