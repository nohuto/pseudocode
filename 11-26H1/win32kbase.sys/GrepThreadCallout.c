/*
 * XREFs of GrepThreadCallout
 * Callers:
 *     GdiThreadCallout
 * Callees:
 *     ?Get@ThreadRestrictNewHandlesRegion@@SAPEAV1@XZ
 *     ?OnThreadTermination@ThreadRestrictNewHandlesRegion@@QEAAXXZ
 *     _guard_dispatch_icall
 *     bDeletePalette
 *     HmgFreeDcAttr
 *     PopThreadGuardedObject
 */

__int64 __fastcall GrepThreadCallout(_QWORD *a1, int a2)
{
  unsigned int v4; // ebx
  int (*v5)(void); // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int (*v8)(void); // rax
  int (*v9)(void); // rax
  void (*v10)(void); // rax
  ThreadRestrictNewHandlesRegion *v11; // rax
  __int64 v12; // rcx
  int (*v13)(void); // rax
  void (*v14)(void); // rax
  __int64 v15; // rdi
  __int64 SessionState; // rax
  _QWORD **v17; // rdi
  _QWORD *v18; // rcx
  __int64 v19; // r14
  void (__fastcall *v20)(__int64); // rbp
  int (*v21)(void); // rax
  void (__fastcall *v22)(_QWORD *); // rax
  __int64 *v23; // rdi
  int (*v24)(void); // rax
  void (__fastcall *v25)(__int64 *); // rax
  _QWORD *v26; // rcx
  _QWORD *v27; // rcx

  v4 = 0;
  v5 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1344LL);
  if ( v5
    && v5() >= 0
    && (v7 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24), (v8 = *(unsigned int (**)(void))(v7 + 1352)) != 0LL)
    && v8() )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1376LL);
        if ( v9 )
        {
          if ( v9() >= 0 )
          {
            v10 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1384LL);
            if ( v10 )
            {
              v10();
            }
          }
        }
      }
    }
    else if ( a1 )
    {
      a1[12] = a1 + 11;
      a1[11] = a1 + 11;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  else if ( a2 )
  {
    if ( a2 == 1 )
    {
      v11 = ThreadRestrictNewHandlesRegion::Get(v7, v6);
      if ( v11 )
      {
        ThreadRestrictNewHandlesRegion::OnThreadTermination(v11);
      }
      v12 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
      v13 = *(int (**)(void))(v12 + 2448);
      if ( v13 )
      {
        if ( v13() >= 0 )
        {
          v12 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
          v14 = *(void (**)(void))(v12 + 2456);
          if ( v14 )
          {
            v14();
          }
        }
      }
      v15 = a1[4];
      if ( v15 )
      {
        SessionState = W32GetSessionState(v12);
        HmgFreeDcAttr(*(_QWORD *)(SessionState + 88), v15);
      }
      v17 = (_QWORD **)(a1 + 11);
      while ( 1 )
      {
        v18 = *v17;
        if ( *v17 == v17 )
        {
          break;
        }
        if ( v18 )
        {
          v19 = v18[2];
          v20 = (void (__fastcall *)(__int64))v18[3];
          PopThreadGuardedObject(v18);
          if ( v20 )
          {
            v20(v19);
          }
        }
      }
      v21 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2464LL);
      if ( v21 )
      {
        if ( v21() >= 0 )
        {
          v22 = *(void (__fastcall **)(_QWORD *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2472LL);
          if ( v22 )
          {
            v22(a1);
          }
        }
      }
      v23 = (__int64 *)a1[35];
      if ( v23 )
      {
        a1[35] = 0LL;
        bDeletePalette(*v23);
        v24 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2480LL);
        if ( v24 )
        {
          if ( v24() >= 0 )
          {
            v25 = *(void (__fastcall **)(__int64 *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2488LL);
            if ( v25 )
            {
              v25(v23);
            }
          }
        }
      }
      if ( a1 != (_QWORD *)8 )
      {
        v26 = a1 + 47;
        if ( *v26 )
        {
          DxDdThreadCallout((__int64)v26, 0LL);
        }
      }
    }
  }
  else
  {
    a1[10] = a1 + 9;
    a1[9] = a1 + 9;
    a1[12] = a1 + 11;
    a1[11] = a1 + 11;
    a1[34] = a1 + 13;
    if ( a1 != (_QWORD *)8 )
    {
      v27 = a1 + 47;
      LOBYTE(v6) = 1;
      *v27 = 0LL;
      return (unsigned int)DxDdThreadCallout((__int64)v27, v6);
    }
  }
  return v4;
}
