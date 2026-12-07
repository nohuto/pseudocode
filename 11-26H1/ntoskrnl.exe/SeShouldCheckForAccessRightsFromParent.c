/*
 * XREFs of SeShouldCheckForAccessRightsFromParent
 * Callers:
 *     <none>
 * Callees:
 *     RtlSidDominatesForTrust
 *     SeGetTrustLabelAce
 *     SepFilterCheck
 *     SepLocateTokenTrustLevel
 */

BOOLEAN SeShouldCheckForAccessRightsFromParent(
        PVOID ObjectType,
        PSECURITY_DESCRIPTOR ChildDescriptor,
        PACCESS_STATE AccessState)
{
  BOOLEAN v5; // di
  __int64 TrustLabelAce; // rax
  __int64 v7; // r11
  _DWORD *TokenTrustLevel; // rax
  PSID v9; // r11
  volatile signed __int32 *ClientToken; // r8
  BOOLEAN DominatesTrust; // [rsp+50h] [rbp+18h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  v13 = 0LL;
  v5 = 1;
  TrustLabelAce = SeGetTrustLabelAce((__int64)ChildDescriptor);
  v7 = TrustLabelAce + 8;
  if ( !TrustLabelAce )
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    DominatesTrust = 0;
    TokenTrustLevel = SepLocateTokenTrustLevel((__int64 *)&AccessState->SubjectSecurityContext);
    RtlSidDominatesForTrust(TokenTrustLevel, v9, &DominatesTrust);
    v5 = DominatesTrust;
  }
  ClientToken = (volatile signed __int32 *)AccessState->SubjectSecurityContext.ClientToken;
  if ( !ClientToken )
  {
    ClientToken = (volatile signed __int32 *)AccessState->SubjectSecurityContext.PrimaryToken;
  }
  SepFilterCheck((__int64)ChildDescriptor, 0LL, ClientToken, 1, (__int64)&v13);
  return v5 && (AccessState->RemainingDesiredAccess & (unsigned int)v13) == AccessState->RemainingDesiredAccess;
}
