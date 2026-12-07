/*
 * XREFs of ?MarkDirtyWorker@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?MarkDirtyWorker@@YAXPEAUtagWND@@@Z
 *     DirtyVisRgnTrackers
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?MarkDirtyWorker@@YAXPEAUtagWND@@@Z
 */

void __fastcall MarkDirtyWorker(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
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
  int v20; // esi
  tagObjLock **v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 Prop; // rbx
  __int64 v25; // r8
  __int64 v26; // r9
  _QWORD *v27; // rsi
  __int64 v28; // rax
  __int64 v29; // rcx
  struct tagWND *i; // rbx
  __int128 v31; // [rsp+30h] [rbp-20h] BYREF
  char v32; // [rsp+40h] [rbp-10h]
  char v33; // [rsp+48h] [rbp-8h]

  if ( a1 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
    v6 = *((_QWORD *)a1 + 18);
    v7 = *(unsigned __int16 *)(UserSessionState + 43432);
    v32 = 0;
    W32GetUserSessionState(v9, v8, v10, v11);
    v31 = 0LL;
    v33 = 0;
    if ( (unsigned int)GET_USERCRIT_DISPOSITION(v13, v12) == 1 )
    {
      v33 = 1;
      v18 = W32GetUserSessionState(v15, v14, v16, v17);
      v19 = 0LL;
      if ( v6 != v18 + 43624 )
      {
        v19 = v6;
      }
      *(_QWORD *)&v31 = v19;
      v20 = 0;
      v21 = (tagObjLock **)&v31;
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
      v32 = 1;
    }
    Prop = RealGetProp(*((_QWORD *)a1 + 18), v7, 1LL);
    if ( v32 && v33 )
    {
      v23 = v31;
      if ( (_QWORD)v31 )
      {
        tagObjLock::UnLockExclusive((tagObjLock *)v31);
      }
      v32 = 0;
    }
    if ( Prop && !*(_BYTE *)(Prop + 73) )
    {
      *(_BYTE *)(Prop + 73) = 1;
      v27 = (_QWORD *)(Prop + 24);
      v28 = W32GetUserSessionState(v23, v22, v25, v26) + 20840;
      v29 = *(_QWORD *)v28;
      if ( *(_QWORD *)(*(_QWORD *)v28 + 8LL) != v28 )
      {
        __fastfail(3u);
      }
      *v27 = v29;
      *(_QWORD *)(Prop + 32) = v28;
      *(_QWORD *)(v29 + 8) = v27;
      *(_QWORD *)v28 = v27;
    }
    for ( i = (struct tagWND *)*((_QWORD *)a1 + 14); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
    {
      MarkDirtyWorker(i);
    }
  }
}
