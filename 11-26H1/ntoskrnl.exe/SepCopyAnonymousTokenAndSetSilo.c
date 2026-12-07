/*
 * XREFs of SepCopyAnonymousTokenAndSetSilo
 * Callers:
 *     NtImpersonateAnonymousToken
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ObFastDereferenceObject
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     ObInsertObjectEx
 *     PsGetServerSiloServiceSessionId
 *     SeCreateAccessState
 *     SeDeleteAccessState
 *     SepFinalizeTokenAcls
 *     SepGetAnonymousToken
 *     SepSetServerSiloToken
 *     SeSetSessionIdToken
 */

__int64 __fastcall SepCopyAnonymousTokenAndSetSilo(PESILO Silo, PVOID *a2)
{
  int AnonymousToken; // esi
  _QWORD *v5; // rdi
  ULONG ServerSiloServiceSessionId; // eax
  int v7; // edi
  PACCESS_TOKEN Token; // [rsp+40h] [rbp-1B8h] BYREF
  struct _ACCESS_STATE AccessState; // [rsp+50h] [rbp-1A8h] BYREF
  _QWORD v11[28]; // [rsp+F0h] [rbp-108h] BYREF

  Token = 0LL;
  AnonymousToken = SepGetAnonymousToken(0LL, &Token);
  if ( AnonymousToken < 0 )
  {
    goto LABEL_8;
  }
  memset_0(&AccessState, 0, sizeof(AccessState));
  memset_0(v11, 0, sizeof(v11));
  v5 = Token;
  SeCreateAccessState(
    &AccessState,
    v11,
    0,
    (_DWORD *)(ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((char *)Token - 24) ^ ((unsigned __int16)((_WORD)Token - 48) >> 8))]
             + 76));
  ObFastDereferenceObject(
    (signed __int64 *)&KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors,
    (ULONG_PTR)AccessState.SubjectSecurityContext.PrimaryToken,
    0x75536553u);
  ObfReferenceObjectWithTag(SeAnonymousLogonTokenNoEveryone, 'uSeS');
  AccessState.SubjectSecurityContext.PrimaryToken = SeAnonymousLogonTokenNoEveryone;
  AnonymousToken = ObInsertObjectEx(v5, &AccessState, 0, 0, 0, 0LL, 0LL);
  SeDeleteAccessState((__int64)&AccessState);
  if ( AnonymousToken < 0 )
  {
LABEL_8:
    *a2 = 0LL;
    return (unsigned int)AnonymousToken;
  }
  else
  {
    SepFinalizeTokenAcls(v5);
    *a2 = v5;
    ServerSiloServiceSessionId = PsGetServerSiloServiceSessionId(Silo);
    if ( ServerSiloServiceSessionId != -1 && (v7 = SeSetSessionIdToken(v5, ServerSiloServiceSessionId), v7 < 0)
      || (v7 = SepSetServerSiloToken((__int64)*a2, (__int64)Silo), v7 < 0) )
    {
      ObfDereferenceObject(*a2);
      *a2 = 0LL;
    }
    return (unsigned int)v7;
  }
}
