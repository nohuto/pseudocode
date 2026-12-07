/*
 * XREFs of ObpAdjustCreatorAccessState
 * Callers:
 *     ObInsertObjectEx
 * Callees:
 *     __security_check_cookie
 *     ObDereferenceSecurityDescriptor
 *     ObpReferenceSecurityDescriptorSlow
 *     RtlEqualSid
 *     SeAppendPrivileges
 *     SeComputeCreatorDeniedRights
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepFilterPrivilegeAudits
 *     SepPrivilegeCheck
 */

__int64 __fastcall ObpAdjustCreatorAccessState(PACCESS_STATE AccessState, char a2, _DWORD *a3, __int64 a4)
{
  int RemainingDesiredAccess; // eax
  signed __int64 v8; // rdi
  char v9; // dl
  signed __int64 v10; // rax
  unsigned __int64 v11; // rdi
  unsigned int v12; // edx
  ACCESS_MASK PreviouslyGrantedAccess; // ebx
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  PACCESS_TOKEN ClientToken; // rcx
  _QWORD **v18; // rbx
  _QWORD **PrimaryToken; // rax
  void *v20; // rsi
  PSE_EXPORTS v21; // r14
  struct _PRIVILEGE_SET Privileges; // [rsp+40h] [rbp-38h] BYREF

  RemainingDesiredAccess = AccessState->RemainingDesiredAccess;
  if ( (RemainingDesiredAccess & 0x2000000) != 0 )
  {
    RemainingDesiredAccess = RemainingDesiredAccess & 0xEDFFFFFF | 0x10000000;
    AccessState->RemainingDesiredAccess = RemainingDesiredAccess;
  }
  if ( (RemainingDesiredAccess & 0xF0000000) != 0 )
  {
    if ( RemainingDesiredAccess < 0 )
    {
      RemainingDesiredAccess |= a3[19];
    }
    if ( (RemainingDesiredAccess & 0x40000000) != 0 )
    {
      RemainingDesiredAccess |= a3[20];
    }
    if ( (RemainingDesiredAccess & 0x20000000) != 0 )
    {
      RemainingDesiredAccess |= a3[21];
    }
    if ( (RemainingDesiredAccess & 0x10000000) != 0 )
    {
      RemainingDesiredAccess |= a3[22];
    }
    RemainingDesiredAccess &= 0xFFFFFFFu;
    AccessState->RemainingDesiredAccess = RemainingDesiredAccess;
  }
  if ( (RemainingDesiredAccess & 0x1000000) == 0 )
  {
    goto LABEL_14;
  }
  Privileges.Privilege[0].Luid = SeSecurityPrivilege;
  Privileges.PrivilegeCount = 1;
  Privileges.Control = 1;
  Privileges.Privilege[0].Attributes = 0;
  if ( a2 )
  {
    ClientToken = AccessState->SubjectSecurityContext.ClientToken;
    if ( ClientToken )
    {
      if ( AccessState->SubjectSecurityContext.ImpersonationLevel < SecurityImpersonation )
      {
        goto LABEL_31;
      }
    }
    else
    {
      ClientToken = AccessState->SubjectSecurityContext.PrimaryToken;
    }
    if ( !SepPrivilegeCheck((__int64)ClientToken, (__int64)Privileges.Privilege, 1u, 1, a2) )
    {
LABEL_31:
      v18 = (_QWORD **)AccessState->SubjectSecurityContext.ClientToken;
      PrimaryToken = v18;
      if ( !v18 )
      {
        PrimaryToken = (_QWORD **)AccessState->SubjectSecurityContext.PrimaryToken;
      }
      v20 = (void *)*PrimaryToken[19];
      if ( !RtlEqualSid(SeLocalSystemSid, v20) )
      {
        if ( (v21 = SeExports, !RtlEqualSid(SeExports->SeNetworkServiceSid, v20))
          && !RtlEqualSid(v21->SeLocalServiceSid, v20)
          || SepFilterPrivilegeAudits(1, &Privileges.PrivilegeCount) )
        {
          SepAdtPrivilegedServiceAuditAlarm(
            &AccessState->SubjectSecurityContext,
            &SeSubsystemName,
            0LL,
            (__int64)v18,
            (__int64)AccessState->SubjectSecurityContext.PrimaryToken,
            &Privileges.PrivilegeCount,
            0);
        }
      }
      return 3221225569LL;
    }
  }
  AccessState->RemainingDesiredAccess &= ~0x1000000u;
  AccessState->PreviouslyGrantedAccess |= 0x1000000u;
  SeAppendPrivileges(AccessState, &Privileges);
LABEL_14:
  AccessState->PreviouslyGrantedAccess |= AccessState->RemainingDesiredAccess;
  AccessState->RemainingDesiredAccess = 0;
  AccessState->PreviouslyGrantedAccess &= a3[23] | 0x1000000;
  _m_prefetchw((const void *)(a4 - 8));
  v8 = *(_QWORD *)(a4 - 8);
  v9 = v8;
  if ( (v8 & 0xF) != 0 )
  {
    do
    {
      v10 = _InterlockedCompareExchange64((volatile signed __int64 *)(a4 - 8), v8 - 1, v8);
      if ( v8 == v10 )
      {
        break;
      }
      v8 = v10;
      v9 = v10;
    }
    while ( (v10 & 0xF) != 0 );
  }
  v11 = v8 & 0xFFFFFFFFFFFFFFF0uLL;
  v12 = v9 & 0xF;
  if ( v12 <= 1 )
  {
    if ( v11 )
    {
      v11 = ObpReferenceSecurityDescriptorSlow(a4 - 48, v12, v11);
    }
  }
  PreviouslyGrantedAccess = AccessState->PreviouslyGrantedAccess;
  AccessState->PreviouslyGrantedAccess = PreviouslyGrantedAccess & ~(unsigned int)SeComputeCreatorDeniedRights(
                                                                                    &AccessState->SubjectSecurityContext,
                                                                                    (__int64)AccessState,
                                                                                    PreviouslyGrantedAccess,
                                                                                    (unsigned int *)v11);
  if ( v11 )
  {
    _m_prefetchw((const void *)(a4 - 8));
    v14 = *(_QWORD *)(a4 - 8);
    while ( (v11 ^ v14) < 0xF )
    {
      v15 = v14;
      v14 = _InterlockedCompareExchange64((volatile signed __int64 *)(a4 - 8), v14 + 1, v14);
      if ( v15 == v14 )
      {
        return 0LL;
      }
    }
    ObDereferenceSecurityDescriptor(v11, 1u);
  }
  return 0LL;
}
