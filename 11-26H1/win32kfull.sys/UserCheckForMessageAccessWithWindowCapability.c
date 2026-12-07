/*
 * XREFs of ?UserCheckForMessageAccessWithWindowCapability@@YA_NPEAUtagWND@@I@Z
 * Callers:
 *     ?CheckForMessageAccessCrossILEx@@YA_NPEBUtagPROCESSINFO@@PEAUtagWND@@I_K_J@Z
 *     xxxInterSendMsgEx
 * Callees:
 *     <none>
 */

bool __fastcall UserCheckForMessageAccessWithWindowCapability(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  PVOID v8; // rbx
  bool v9; // bl
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+50h] [rbp+7h] BYREF
  _OWORD Buffer[2]; // [rsp+70h] [rbp+27h] BYREF
  __int128 v13; // [rsp+90h] [rbp+47h]
  NTSTATUS AccessStatus; // [rsp+B0h] [rbp+67h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+C0h] [rbp+77h] BYREF

  v4 = a2;
  if ( a1 )
  {
    v5 = *(_QWORD *)a1;
  }
  else
  {
    LOWORD(v5) = 0;
  }
  v6 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 21000);
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  GrantedAccess = 0;
  AccessStatus = 0;
  v7 = *(_QWORD *)(v6 + 40LL * (unsigned __int16)v5 + 24);
  if ( !v7 )
  {
    return 0;
  }
  v13 = 0LL;
  DWORD2(v13) = v4;
  memset(Buffer, 0, sizeof(Buffer));
  v8 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v7 + 40), Buffer);
  if ( !v8 )
  {
    return 0;
  }
  SeCaptureSubjectContext(&SubjectContext);
  v9 = SeAccessCheck(
         v8,
         &SubjectContext,
         0,
         0x10001u,
         0,
         0LL,
         (PGENERIC_MAPPING)&GenericMapping,
         1,
         &GrantedAccess,
         &AccessStatus) != 0;
  SeReleaseSubjectContext(&SubjectContext);
  return v9;
}
