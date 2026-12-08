/*
 * XREFs of SeTokenCanImpersonate
 * Callers:
 *     PsImpersonateClient
 * Callees:
 *     Feature_AgentId2__private_IsEnabledDeviceUsageNoInline
 *     RtlEqualSid
 *     RtlIsMultiSessionSku
 *     RtlIsParentOfChildAppContainer
 *     RtlQueryElevationFlags
 *     RtlSidDominates
 *     RtlSidDominatesForTrust
 *     SepAcquireOrderedReadLocks
 *     SepCheckCapabilities
 *     SepCopyTokenIntegrity
 *     SepLogUnmatchedSessionFlagImpersonationAttempt
 *     SepReleaseOrderedReadLocks
 *     SepSidInToken
 *     SepSidInTokenSidHash
 *     SeTokenIsElevated
 *     SeTokenIsRestricted
 *     SeTokenIsWriteRestricted
 */

__int64 __fastcall SeTokenCanImpersonate(_DWORD *Token, _DWORD *a2, int a3, _BYTE *a4)
{
  int IsElevated; // ebx
  void *v8; // rbx
  void *v9; // rdi
  unsigned __int8 *v10; // r15
  bool v11; // bl
  unsigned __int8 *v12; // r15
  unsigned __int8 *v13; // r15
  __int64 v14; // r9
  bool v15; // sf
  BOOLEAN v16; // al
  void *v17; // rbx
  void *v18; // r14
  int v19; // eax
  PSID Sid2[2]; // [rsp+30h] [rbp-20h] BYREF
  PSID Sid1[2]; // [rsp+40h] [rbp-10h] BYREF
  BOOLEAN DominatesTrust; // [rsp+90h] [rbp+40h] BYREF
  BOOLEAN Dominates; // [rsp+98h] [rbp+48h] BYREF
  char v25; // [rsp+A0h] [rbp+50h] BYREF
  _RTL_ELEVATION_FLAGS Flags; // [rsp+A8h] [rbp+58h] BYREF

  Dominates = 0;
  DominatesTrust = 0;
  v25 = 0;
  Flags.Flags = 0;
  *a4 = 0;
  *(_OWORD *)Sid1 = 0LL;
  *(_OWORD *)Sid2 = 0LL;
  if ( a3 < 2 )
  {
    return 0;
  }
  if ( (unsigned int)Feature_AgentId2__private_IsEnabledDeviceUsageNoInline()
    && (Token[292] & 2) != 0
    && (a2[292] & 2) == 0 )
  {
    return (unsigned int)-1073741727;
  }
  if ( a2[6] != 998 || a2[7] )
  {
    IsElevated = RtlSidDominatesForTrust(*((PSID *)Token + 138), *((PSID *)a2 + 138), &DominatesTrust);
    if ( IsElevated < 0 )
    {
      return (unsigned int)IsElevated;
    }
    if ( !DominatesTrust )
    {
      *a4 = 1;
    }
    if ( (*((_QWORD *)Token + 8) & *((_QWORD *)Token + 9) & 0x20000000LL) != 0 )
    {
      return 0;
    }
    SepAcquireOrderedReadLocks((unsigned __int64)Token, (unsigned __int64)a2);
    SepCopyTokenIntegrity((__int64)Token, (_SID_AND_ATTRIBUTES *)Sid1);
    SepCopyTokenIntegrity((__int64)a2, (_SID_AND_ATTRIBUTES *)Sid2);
    IsElevated = RtlSidDominates(Sid1[0], Sid2[0], &Dominates);
    if ( IsElevated < 0 )
    {
LABEL_69:
      SepReleaseOrderedReadLocks((__int64)Token, (__int64)a2);
      return (unsigned int)IsElevated;
    }
    if ( Dominates )
    {
      if ( a2[30] == Token[30] && (*(_DWORD *)(*((_QWORD *)a2 + 27) + 40LL) & 0x10) == 0 && !RtlIsMultiSessionSku() )
      {
        v10 = (unsigned __int8 *)SeDefaultAccountAliasSid;
        v11 = SepSidInToken((__int64)Token, 0LL, (unsigned __int8 *)SeDefaultAccountAliasSid, 0, 0, 0);
        if ( v11 )
        {
          if ( SeTokenIsRestricted(Token) )
          {
            v11 = SepSidInToken((__int64)Token, 0LL, v10, 0, 1, 0);
          }
        }
        else
        {
          v11 = 0;
        }
        if ( SepAllowSessionImpersonationCap && !_bittest(Token + 50, 0xEu) )
        {
          v12 = (unsigned __int8 *)SeSessionImpersonationCapabilityGroupSid;
          if ( SepSidInToken((__int64)Token, 0LL, (unsigned __int8 *)SeSessionImpersonationCapabilityGroupSid, 0, 0, 0)
            && (!SeTokenIsRestricted(Token) || SepSidInToken((__int64)Token, 0LL, v12, 0, 1, 0)) )
          {
            goto LABEL_44;
          }
          if ( v11 )
          {
            goto LABEL_44;
          }
        }
        if ( _bittest(a2 + 50, 0xEu) )
        {
          v13 = (unsigned __int8 *)SeConstrainedImpersonationCapabilityGroupSid;
          if ( (SepSidInToken(
                  (__int64)Token,
                  0LL,
                  (unsigned __int8 *)SeConstrainedImpersonationCapabilityGroupSid,
                  0,
                  0,
                  0)
             && (!SeTokenIsRestricted(Token) || SepSidInToken((__int64)Token, 0LL, v13, 0, 1, 0))
             || v11)
            && !_bittest(Token + 50, 0xEu) )
          {
            goto LABEL_44;
          }
          DominatesTrust = SepSidInTokenSidHash(
                             (__int64)(Token + 202),
                             0LL,
                             (unsigned __int8 *)SeConstrainedImpersonationCapabilitySid,
                             0,
                             1,
                             0);
          if ( DominatesTrust )
          {
            v15 = (int)SepCheckCapabilities(Token, a2[200], *((_QWORD *)a2 + 99), v14, (char *)&DominatesTrust) < 0;
            v16 = DominatesTrust;
            if ( !v15 )
            {
              if ( DominatesTrust )
              {
LABEL_44:
                IsElevated = 0;
                goto LABEL_69;
              }
              v16 = RtlEqualSid(*((PSID *)Token + 98), *((PSID *)a2 + 98));
            }
            if ( v16 )
            {
              goto LABEL_44;
            }
          }
        }
      }
      if ( Token[6] == a2[56] && Token[7] == a2[57] )
      {
        goto LABEL_44;
      }
      if ( RtlEqualSid(**((PSID **)Token + 19), **((PSID **)a2 + 19)) )
      {
        if ( RtlQueryElevationFlags(&Flags) < 0 || (Flags.Flags & 1) == 0 )
        {
          goto LABEL_58;
        }
        IsElevated = SeTokenIsElevated(a2, &v25);
        if ( IsElevated < 0 )
        {
          goto LABEL_69;
        }
        if ( !v25 )
        {
          goto LABEL_56;
        }
        IsElevated = SeTokenIsElevated(Token, &v25);
        if ( IsElevated < 0 )
        {
          goto LABEL_69;
        }
        if ( v25 || (*(_DWORD *)(*((_QWORD *)Token + 27) + 40LL) & 4) == 0 )
        {
LABEL_56:
          if ( (*(_DWORD *)(*((_QWORD *)Token + 27) + 40LL) & 4) != 0
            && (*(_DWORD *)(*((_QWORD *)a2 + 27) + 40LL) & 4) == 0 )
          {
            SepLogUnmatchedSessionFlagImpersonationAttempt((__int64)Token, (__int64)a2);
            goto LABEL_68;
          }
LABEL_58:
          if ( !_bittest(Token + 50, 0xEu)
            || _bittest(a2 + 50, 0xEu)
            && ((v17 = (void *)*((_QWORD *)a2 + 98), v18 = (void *)*((_QWORD *)Token + 98), RtlEqualSid(v18, v17))
             || RtlIsParentOfChildAppContainer(v18, v17)) )
          {
            if ( !SeTokenIsRestricted(Token)
              || SeTokenIsRestricted(a2) && (SeTokenIsWriteRestricted(Token) || !SeTokenIsWriteRestricted(a2)) )
            {
              v19 = a2[30];
              IsElevated = 0;
              if ( Token[30] == v19 || v19 )
              {
                goto LABEL_69;
              }
            }
          }
        }
      }
    }
LABEL_68:
    IsElevated = -1073741727;
    goto LABEL_69;
  }
  if ( _bittest(Token + 50, 0xEu) )
  {
    if ( !_bittest(a2 + 50, 0xEu) )
    {
      return (unsigned int)-1073741727;
    }
    v8 = (void *)*((_QWORD *)a2 + 98);
    v9 = (void *)*((_QWORD *)Token + 98);
    if ( !RtlEqualSid(v9, v8) && !RtlIsParentOfChildAppContainer(v9, v8) )
    {
      return (unsigned int)-1073741727;
    }
  }
  return 0;
}
