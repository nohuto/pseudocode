/*
 * XREFs of ??$GetProp@VCInputQueueProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInputQueueProp@@@Z
 * Callers:
 *     ?AttachInputQueueToWindow@@YAJPEAUtagWND@@PEAVIInputQueue@@@Z
 *     ?DetachInputQueueFromWindow@@YAXPEAUtagWND@@PEAVIInputQueue@@@Z
 *     ?GetCompositionInputWindowUIOwner@@YAPEAUtagWND@@PEBU1@@Z
 *     ?IsCompositeAppOrSelfDisabled@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?SetCompositionInputWindowUIOwner@@YA_NPEAUtagWND@@0@Z
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

__int64 __fastcall CWindowProp::GetProp<CInputQueueProp>(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  __int64 v7; // rdi
  __int64 v8; // r12
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // esi
  tagObjLock **v23; // rdi
  __int64 Prop; // rdi
  __int128 v26; // [rsp+30h] [rbp-20h] BYREF
  char v27; // [rsp+40h] [rbp-10h]
  char v28; // [rsp+48h] [rbp-8h]

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v7 = *(_QWORD *)(a1 + 144);
  v8 = *(unsigned __int16 *)(UserSessionState + 43428);
  v13 = 0;
  W32GetUserSessionState(v10, v9, v11, v12);
  v26 = 0LL;
  v27 = 0;
  v28 = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION(v15, v14) == 1 )
  {
    v28 = 1;
    v20 = W32GetUserSessionState(v17, v16, v18, v19);
    v21 = 0LL;
    if ( v7 != v20 + 43624 )
    {
      v21 = v7;
    }
    *(_QWORD *)&v26 = v21;
    v22 = 0;
    v23 = (tagObjLock **)&v26;
    do
    {
      if ( *v23 )
      {
        tagObjLock::LockExclusive(*v23);
      }
      ++v22;
      ++v23;
    }
    while ( !v22 );
    v27 = 1;
  }
  Prop = RealGetProp(*(_QWORD *)(a1 + 144), v8, 1LL);
  if ( v27 && v28 && (_QWORD)v26 )
  {
    tagObjLock::UnLockExclusive((tagObjLock *)v26);
  }
  *a2 = Prop;
  LOBYTE(v13) = Prop != 0;
  return v13;
}
