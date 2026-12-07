/*
 * XREFs of ?DxgkNetDispAccessCheck@@YAJPEAVDXGPROCESS@@@Z
 * Callers:
 *     DxgkNetDispQueryMiracastDisplayDeviceStatus
 *     DxgkNetDispStartMiracastDisplayDevice
 *     DxgkNetDispStopMiracastDisplayDevice
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     __security_check_cookie
 */

__int64 __fastcall DxgkNetDispAccessCheck(struct DXGPROCESS *this)
{
  NTSTATUS Acl; // ebx
  ULONG v3; // eax
  PVOID v4; // rax
  void *v5; // rsi
  ULONG v6; // ebx
  _ACL *v7; // rax
  _ACL *v8; // rdi
  BOOLEAN v9; // al
  NTSTATUS AccessStatus; // [rsp+50h] [rbp-39h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+54h] [rbp-35h] BYREF
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+58h] [rbp-31h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+78h] [rbp-11h] BYREF
  __int64 v15; // [rsp+98h] [rbp+Fh]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+A0h] [rbp+17h] BYREF
  GENERIC_MAPPING GenericMapping; // [rsp+A8h] [rbp+1Fh] BYREF

  if ( this )
  {
    Acl = 0;
    if ( g_OSTestSigningEnabled )
    {
      if ( !(unsigned int)PsGetCurrentProcessSessionId() )
      {
        return (unsigned int)Acl;
      }
    }
    if ( !DXGPROCESS::IsRemoteConnection(this) )
    {
      return (unsigned int)Acl;
    }
  }
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  SeCaptureSubjectContext(&SubjectContext);
  v15 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  v3 = RtlLengthRequiredSid(6u);
  v4 = operator new[](v3, 0x4B677844u, POOL_FLAG_PAGED);
  v5 = v4;
  if ( v4 )
  {
    *(_DWORD *)IdentifierAuthority.Value = 0;
    *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
    RtlInitializeSid(v4, &IdentifierAuthority, 6u);
    *RtlSubAuthoritySid(v5, 0) = 80;
    *RtlSubAuthoritySid(v5, 1u) = 1495648203;
    *RtlSubAuthoritySid(v5, 2u) = -1791465185;
    *RtlSubAuthoritySid(v5, 3u) = 1597754693;
    *RtlSubAuthoritySid(v5, 4u) = -849792585;
    *RtlSubAuthoritySid(v5, 5u) = 1316708627;
    v6 = RtlLengthSid(v5) + 20;
    v7 = (_ACL *)operator new[](v6, 0x4B677844u, POOL_FLAG_PAGED);
    v8 = v7;
    if ( v7 )
    {
      Acl = RtlCreateAcl(v7, v6, 2u);
      if ( Acl >= 0 )
      {
        Acl = RtlAddAccessAllowedAce(v8, 2u, 0x1F0000u, v5);
        if ( Acl >= 0 )
        {
          Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v8, 0);
          if ( Acl >= 0 )
          {
            GenericMapping.GenericAll = 2031616;
            GenericMapping.GenericRead = 0x20000;
            GenericMapping.GenericWrite = 0x20000;
            GenericMapping.GenericExecute = 0x20000;
            GrantedAccess = 0;
            AccessStatus = 0;
            v9 = SeAccessCheck(
                   SecurityDescriptor,
                   &SubjectContext,
                   0,
                   0x1F0000u,
                   0,
                   0LL,
                   &GenericMapping,
                   1,
                   &GrantedAccess,
                   &AccessStatus);
            Acl = AccessStatus;
            if ( v9 )
            {
              Acl = 0;
            }
          }
        }
      }
      goto LABEL_15;
    }
  }
  else
  {
    v8 = 0LL;
  }
  Acl = STATUS_NO_MEMORY;
LABEL_15:
  SeReleaseSubjectContext(&SubjectContext);
  if ( v5 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v5);
  }
  if ( v8 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
  }
  return (unsigned int)Acl;
}
