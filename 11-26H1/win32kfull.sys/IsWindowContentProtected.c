/*
 * XREFs of IsWindowContentProtected
 * Callers:
 *     CreateOrGetRedirectionBitmap
 *     CreateSprite
 *     ProtectedContentAccessCheck
 *     UpdateSprite
 *     zzzComposeDesktop
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

__int64 __fastcall IsWindowContentProtected(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  __int64 v6; // rbx
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // edi
  tagObjLock **v21; // rbx
  char Prop; // bl
  __int128 v24; // [rsp+30h] [rbp-20h] BYREF
  char v25; // [rsp+40h] [rbp-10h]
  char v26; // [rsp+48h] [rbp-8h]

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v6 = *(_QWORD *)(a1 + 144);
  v7 = *(unsigned __int16 *)(UserSessionState + 42544);
  v25 = 0;
  W32GetUserSessionState(v9, v8, v10, v11);
  v24 = 0LL;
  v26 = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION(v13, v12) == 1 )
  {
    v26 = 1;
    v18 = W32GetUserSessionState(v15, v14, v16, v17);
    v19 = 0LL;
    if ( v6 != v18 + 43624 )
    {
      v19 = v6;
    }
    *(_QWORD *)&v24 = v19;
    v20 = 0;
    v21 = (tagObjLock **)&v24;
    do
    {
      if ( *v21 )
      {
        tagObjLock::LockExclusive(*v21);
      }
      ++v20;
      ++v21;
    }
    while ( !v20 );
    v25 = 1;
  }
  Prop = RealGetProp(*(_QWORD *)(a1 + 144), v7, 1LL);
  if ( v25 && v26 && (_QWORD)v24 )
  {
    tagObjLock::UnLockExclusive((tagObjLock *)v24);
  }
  return Prop & 1;
}
