/*
 * XREFs of SeAdjustAccessStateForAccessConstraints
 * Callers:
 *     <none>
 * Callees:
 *     RtlSidDominatesForTrust
 *     SeGetTrustLabelAce
 *     SepFilterCheck
 *     SepLocateTokenTrustLevel
 */

void SeAdjustAccessStateForAccessConstraints(
        PVOID ObjectType,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PACCESS_STATE AccessState)
{
  ULONG Flags; // eax
  int v6; // eax
  int v7; // ebp
  int v8; // esi
  int v9; // r15d
  int v10; // r12d
  volatile signed __int32 *ClientToken; // r8
  __int64 TrustLabelAce; // rax
  __int64 v13; // r11
  void *v14; // rdi
  _DWORD *TokenTrustLevel; // rax
  ACCESS_MASK PreviouslyGrantedAccess; // ecx
  int v17; // esi
  ULONG v18; // eax
  int v19; // r15d
  BOOLEAN DominatesTrust; // [rsp+70h] [rbp+18h] BYREF
  __int64 v21; // [rsp+78h] [rbp+20h] BYREF

  Flags = AccessState->Flags;
  DominatesTrust = 0;
  v21 = 0LL;
  if ( (Flags & 6) != 0 )
  {
    v6 = *((_DWORD *)ObjectType + 17);
    v7 = -1;
    v8 = -1;
    if ( v6 == 1 )
    {
      v9 = -17957002;
      v10 = -18809111;
    }
    else if ( v6 == 256 )
    {
      v9 = -16908314;
      v10 = -17760263;
    }
    else
    {
      v9 = -1;
      v10 = -1;
    }
    ClientToken = (volatile signed __int32 *)AccessState->SubjectSecurityContext.ClientToken;
    if ( !ClientToken )
    {
      ClientToken = (volatile signed __int32 *)AccessState->SubjectSecurityContext.PrimaryToken;
    }
    SepFilterCheck((__int64)SecurityDescriptor, 0LL, ClientToken, 1, (__int64)&v21);
    if ( BYTE4(v21) )
    {
      v7 = v21;
    }
    TrustLabelAce = SeGetTrustLabelAce((__int64)SecurityDescriptor);
    v13 = TrustLabelAce;
    if ( TrustLabelAce
      && ((v14 = (void *)(TrustLabelAce + 8), TrustLabelAce == -8)
       || (TokenTrustLevel = SepLocateTokenTrustLevel((__int64 *)&AccessState->SubjectSecurityContext),
           RtlSidDominatesForTrust(TokenTrustLevel, v14, &DominatesTrust),
           !DominatesTrust))
      && (v8 = *(_DWORD *)(v13 + 4), v8 != -1)
      || v7 != -1 )
    {
      PreviouslyGrantedAccess = AccessState->PreviouslyGrantedAccess;
      v17 = v7 & v8;
      v18 = AccessState->Flags;
      v19 = PreviouslyGrantedAccess & (v17 | v9);
      if ( (v18 & 2) != 0 )
      {
        PreviouslyGrantedAccess = v19;
      }
      if ( (v18 & 4) != 0 )
      {
        PreviouslyGrantedAccess &= v10 | v17;
      }
      AccessState->PreviouslyGrantedAccess = PreviouslyGrantedAccess;
    }
  }
}
