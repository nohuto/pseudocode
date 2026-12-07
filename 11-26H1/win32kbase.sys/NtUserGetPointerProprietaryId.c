/*
 * XREFs of NtUserGetPointerProprietaryId
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetPointerProprietaryId@CTouchProcessor@@QEAA_NIPEAU_GUID@@@Z
 *     __security_check_cookie
 *     RtlCopyToUser
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerProprietaryId(__int16 a1, volatile void *Destination, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  char PointerProprietaryId; // al
  int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // [rsp+30h] [rbp-28h] BYREF
  struct _GUID Source; // [rsp+38h] [rbp-20h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v14, 1LL, a3);
  Source = 0LL;
  UserSessionState = W32GetUserSessionState(v6, v5);
  PointerProprietaryId = CTouchProcessor::GetPointerProprietaryId(
                           *(PERESOURCE **)(UserSessionState + 3248),
                           a1,
                           &Source);
  v9 = 0;
  if ( PointerProprietaryId )
  {
    RtlCopyToUser(Destination, &Source, 0x10uLL);
    v9 = 1;
  }
  else
  {
    UserSetLastError(232);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v11, v10, v12);
  return v9;
}
