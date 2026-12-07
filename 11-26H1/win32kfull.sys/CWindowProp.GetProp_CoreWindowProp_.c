/*
 * XREFs of ??$GetProp@VCoreWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCoreWindowProp@@@Z
 * Callers:
 *     ?AddComponent@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 *     ?FindComponent@CoreWindowProp@@KAPEAUComponent@1@PEAUtagWND@@0PEAPEAU21@@Z
 *     ?GetHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?GetNextComponentWindow@CoreWindowProp@@SAPEAUtagWND@@PEBU2@0@Z
 *     ?GetOrCreate@CoreWindowProp@@KAJPEAUtagWND@@PEAPEAV1@@Z
 *     ?IsComponentThreadOf@CoreWindowProp@@SAHPEBUtagTHREADINFO@@PEBUtagWND@@@Z
 *     ?IsHost@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?RemoveComponentInternal@CoreWindowProp@@KAJPEAUtagWND@@0@Z
 *     ?UnlinkAndDestroyComponent@CoreWindowProp@@IEAAXPEAUComponent@1@0@Z
 *     ?xxxSetHost@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

__int64 __fastcall CWindowProp::GetProp<CoreWindowProp>(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  __int64 v7; // rdi
  __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v19; // ebx
  __int64 v20; // rax
  __int64 v21; // rcx
  tagObjLock **v22; // rdi
  int v23; // ebp
  __int64 Prop; // rdi
  __int128 v26; // [rsp+30h] [rbp-48h] BYREF
  char v27; // [rsp+40h] [rbp-38h]
  char v28; // [rsp+48h] [rbp-30h]

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v7 = *(_QWORD *)(a1 + 144);
  v8 = *(unsigned __int16 *)(UserSessionState + 43426);
  v27 = 0;
  W32GetUserSessionState(v10, v9, v11, v12);
  v26 = 0LL;
  v28 = 0;
  v19 = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION(v14, v13) == 1 )
  {
    v28 = 1;
    v20 = W32GetUserSessionState(v16, v15, v17, v18);
    v21 = 0LL;
    if ( v7 != v20 + 43624 )
    {
      v21 = v7;
    }
    *(_QWORD *)&v26 = v21;
    v22 = (tagObjLock **)&v26;
    v23 = 0;
    do
    {
      if ( *v22 )
      {
        tagObjLock::LockExclusive(*v22);
      }
      ++v23;
      ++v22;
    }
    while ( !v23 );
    v27 = 1;
  }
  Prop = RealGetProp(*(_QWORD *)(a1 + 144), v8, 1LL);
  if ( v27 && v28 && (_QWORD)v26 )
  {
    tagObjLock::UnLockExclusive((tagObjLock *)v26);
  }
  *a2 = Prop;
  LOBYTE(v19) = Prop != 0;
  return v19;
}
