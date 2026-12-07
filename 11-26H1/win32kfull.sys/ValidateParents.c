/*
 * XREFs of ?ValidateParents@@YAHPEAUtagWND@@H@Z
 * Callers:
 *     ?xxxUpdateWindow2@@YAXPEAUtagWND@@K@Z
 * Callees:
 *     ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 *     __security_check_cookie
 *     IntersectWithParents
 *     LogicalToPhysicalInPlaceRgnWorker
 */

__int64 __fastcall ValidateParents(struct tagWND *a1, int a2)
{
  struct tagWND *v3; // r8
  __int64 v4; // rax
  int v5; // r15d
  int v6; // ebp
  struct tagWND *v7; // rdi
  __int64 v8; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r14
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  HRGN v25; // r14
  int v26; // ebx
  __int64 v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rax
  HRGN v33; // [rsp+30h] [rbp-48h] BYREF
  __int128 v34; // [rsp+38h] [rbp-40h] BYREF
  struct tagRECT v35; // [rsp+48h] [rbp-30h] BYREF

  v35 = 0LL;
  v3 = a1;
  v34 = 0LL;
  v4 = *((_QWORD *)a1 + 5);
  v5 = 0;
  while ( (*(_BYTE *)(v4 + 31) & 0x40) != 0 )
  {
    v3 = (struct tagWND *)*((_QWORD *)v3 + 13);
    v4 = *((_QWORD *)v3 + 5);
  }
  v6 = 0;
  v7 = a1;
  if ( *(char *)(*((_QWORD *)v3 + 5) + 18LL) < 0 )
  {
    v6 = a2;
  }
  while ( 1 )
  {
    do
    {
      v7 = (struct tagWND *)*((_QWORD *)v7 + 13);
      if ( v7 )
      {
        v8 = *((_QWORD *)v7 + 5);
        if ( (*(_BYTE *)(v8 + 31) & 2) == 0 )
        {
          continue;
        }
      }
      return 1LL;
    }
    while ( !*(_QWORD *)(v8 + 136) );
    if ( v6 )
    {
      break;
    }
    if ( !v5 )
    {
      v5 = 1;
      v34 = *(_OWORD *)(*((_QWORD *)a1 + 5) + 88LL);
      if ( !(unsigned int)IntersectWithParents((__int64)a1, (int *)&v34) )
      {
        return 1LL;
      }
      UserSessionState = W32GetUserSessionState(v11, v10, v12, v13);
      SetRectRgnIndirect(*(_QWORD *)(UserSessionState + 64488), (__int64)&v34);
      v19 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 168LL);
      if ( v19 )
      {
        v27 = *(_QWORD *)(W32GetUserSessionState(v16, v15, v17, v18) + 64488);
        v32 = W32GetUserSessionState(v29, v28, v30, v31);
        if ( !(unsigned int)GreCombineRgn(*(_QWORD *)(v32 + 64488), v27, v19, 1LL) )
        {
          return 1LL;
        }
      }
    }
    v35 = *(struct tagRECT *)(*((_QWORD *)v7 + 5) + 88LL);
    if ( !(unsigned int)IntersectWithParents((__int64)v7, &v35.left) )
    {
      return 1LL;
    }
    v33 = *(HRGN *)(W32GetUserSessionState(v21, v20, v22, v23) + 64488);
    v24 = LogicalToPhysicalInPlaceRgnWorker(a1, (__int64 *)&v33, 0);
    v25 = v33;
    v26 = v24;
    InternalInvalidate2(v7, (__int64)v33, (unsigned __int64)v33, (__int64)&v35, 0x8048u);
    if ( v26 )
    {
      GreDeleteObject((__int64)v25);
    }
  }
  return 0LL;
}
