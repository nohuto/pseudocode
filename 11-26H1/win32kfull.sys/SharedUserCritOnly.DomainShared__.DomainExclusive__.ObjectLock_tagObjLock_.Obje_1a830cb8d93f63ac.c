/*
 * XREFs of ??0?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@AEAUtagObjLock@@@Z
 * Callers:
 *     _BuildPropList
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

__int64 __fastcall SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::ObjectLock<tagObjLock>(
        __int64 a1,
        tagObjLock *a2,
        __int64 a3)
{
  __int64 UserSessionState; // rax
  tagObjLock **v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rax
  int v13; // ebx
  tagObjLock *v14; // rcx

  UserSessionState = W32GetUserSessionState(a1, (_DWORD)a2, a3);
  *(_BYTE *)(a1 + 8) = 0;
  v6 = (tagObjLock **)(a1 + 16);
  *(_QWORD *)a1 = UserSessionState + 43528;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  *(_BYTE *)(a1 + 40) = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION(v8, v7) != 1 )
  {
    return a1;
  }
  *(_BYTE *)(a1 + 40) = 1;
  v12 = W32GetUserSessionState(v10, v9, v11);
  v13 = 0;
  v14 = 0LL;
  if ( a2 != (tagObjLock *)(v12 + 43624) )
  {
    v14 = a2;
  }
  *v6 = v14;
  if ( !*(_BYTE *)(a1 + 32) )
  {
    do
    {
      if ( *v6 )
      {
        tagObjLock::LockExclusive(*v6);
      }
      ++v13;
      ++v6;
    }
    while ( !v13 );
    *(_BYTE *)(a1 + 32) = 1;
  }
  return a1;
}
