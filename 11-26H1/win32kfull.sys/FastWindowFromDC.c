/*
 * XREFs of FastWindowFromDC
 * Callers:
 *     _ScrollDC
 * Callees:
 *     <none>
 */

__int64 __fastcall FastWindowFromDC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  _QWORD *v8; // rdx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 *i; // rbx
  int v17; // edx
  __int64 v18; // r8
  __int64 *v19; // rax
  __int64 *v20; // rdi
  __int64 v21; // rax

  v4 = 0LL;
  GreLockVisRgn(a1, a2, a3);
  v8 = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 58104) + 24LL);
  if ( (_QWORD *)*v8 != v8 )
  {
    v11 = *(_QWORD *)(W32GetUserSessionState(v9, (_DWORD)v8, v10) + 58104);
    v12 = *(_QWORD *)(v11 + 24);
    if ( *(_QWORD *)(v12 + 16) == a1 )
    {
      v11 = *(unsigned int *)(v12 + 48);
      if ( (v11 & 0x1000) != 0 && (v11 & 0x400000) == 0 )
      {
        v4 = *(_QWORD *)(v12 + 80);
      }
    }
    goto LABEL_3;
  }
  v14 = *(_QWORD *)(W32GetUserSessionState(v9, (_DWORD)v8, v10) + 58104);
  for ( i = *(__int64 **)(v14 + 24); ; i = (__int64 *)*i )
  {
    v11 = *(_QWORD *)(W32GetUserSessionState(v11, v14, v15) + 58104) + 24LL;
    if ( i == (__int64 *)v11 )
    {
      goto LABEL_3;
    }
    if ( i[2] == a1 )
    {
      break;
    }
  }
  if ( (i[6] & 0x401000) == 0x1000 )
  {
    v11 = *(_QWORD *)(W32GetUserSessionState(v11, v14, v15) + 58104);
    if ( *(__int64 **)(v11 + 24) == i )
    {
LABEL_20:
      v4 = i[10];
      goto LABEL_3;
    }
    v19 = (__int64 *)*i;
    if ( (__int64 *)*i == i )
    {
      v20 = i + 1;
    }
    else
    {
      if ( (__int64 *)v19[1] != i )
      {
        goto LABEL_21;
      }
      v20 = i + 1;
      v11 = i[1];
      if ( *(__int64 **)v11 != i )
      {
        goto LABEL_21;
      }
      *(_QWORD *)v11 = v19;
      v19[1] = v11;
    }
    v11 = *(_QWORD *)(W32GetUserSessionState(v11, v17, v18) + 58104) + 24LL;
    v21 = *(_QWORD *)v11;
    if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) == v11 )
    {
      *i = v21;
      *v20 = v11;
      *(_QWORD *)(v21 + 8) = i;
      *(_QWORD *)v11 = i;
      goto LABEL_20;
    }
LABEL_21:
    __fastfail(3u);
  }
LABEL_3:
  GreUnlockVisRgn(v11);
  return v4;
}
