/*
 * XREFs of CHidInput_Destroy
 * Callers:
 *     <none>
 * Callees:
 *     ??9?$SGHIDgpHidInput@PEAVCHidInput@@@@QEBA_NAEBQEAVCHidInput@@@Z
 *     ??_GCRIMBase@@UEAAPEAXI@Z
 */

char __fastcall CHidInput_Destroy(__int64 a1)
{
  __int64 UserSessionState; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  CRIMBase *v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  LOBYTE(UserSessionState) = SGHIDgpHidInput<CHidInput *>::operator!=(a1, &v7);
  if ( (_BYTE)UserSessionState )
  {
    v5 = *(CRIMBase **)(W32GetUserSessionState(v3, v2) + 17880);
    if ( v5 )
    {
      CRIMBase::`scalar deleting destructor'(v5, 1);
    }
    UserSessionState = W32GetUserSessionState(v5, v4);
    *(_QWORD *)(UserSessionState + 17880) = 0LL;
  }
  return UserSessionState;
}
