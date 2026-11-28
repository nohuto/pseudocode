/*
 * XREFs of WfpAleEndpointCreationAccessCheck @ 0x1C0147DC8
 * Callers:
 *     WfpAleCaptureSecurityInformation @ 0x1C0021CE0 (WfpAleCaptureSecurityInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WPP_SF_qldq @ 0x1C0147D58 (WPP_SF_qldq.c)
 */

__int64 __fastcall WfpAleEndpointCreationAccessCheck(
        __int64 a1,
        struct _KPROCESS *a2,
        struct _SECURITY_SUBJECT_CONTEXT *a3)
{
  __int64 v4; // rdi
  GENERIC_MAPPING *GenericMapping; // rax
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v13; // [rsp+20h] [rbp-58h]
  __int64 v14; // [rsp+28h] [rbp-50h]
  ACCESS_MASK GrantedAccess[10]; // [rsp+50h] [rbp-28h] BYREF
  PVOID v16; // [rsp+90h] [rbp+18h] BYREF
  NTSTATUS AccessStatus; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0LL;
  LODWORD(v16) = 0;
  AccessStatus = SeQueryInformationToken(a3->PrimaryToken, TokenIsAppContainer, &v16);
  if ( (_DWORD)v16 )
  {
    GenericMapping = IoGetFileObjectGenericMapping();
    if ( !SeAccessCheck(
            &TcpipEndpointCreationSdData,
            a3,
            1u,
            0x1200A9u,
            0,
            0LL,
            GenericMapping,
            1,
            GrantedAccess,
            &AccessStatus) )
    {
      if ( AccessStatus )
      {
        v4 = WfpReportSysErrorAsNtStatus(v8, (int)"SeAccessCheck", AccessStatus);
        if ( v4 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            v9 = (*(unsigned __int8 *)(a1 + 32) >> 4) & 1;
            LODWORD(v14) = (unsigned int)PsGetProcessId(a2);
            LODWORD(v13) = v9;
            WPP_SF_qldq(*((_QWORD *)WPP_GLOBAL_Control + 3), v10, v11, a1, v13, v14, *(_QWORD *)(a1 + 320));
          }
          WfpReportError(v4, (int)"WfpAleEndpointCreationAccessCheck");
        }
      }
    }
  }
  return v4;
}
