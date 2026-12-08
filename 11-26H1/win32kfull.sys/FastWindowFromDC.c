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
  __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v12; // rdx
  __int64 *i; // rbx
  __int64 v14; // rdx
  __int64 *v15; // rax
  __int64 *v16; // rdi
  __int64 v17; // rax

  v4 = 0LL;
  GreLockVisRgn(a1, a2, a3);
  v7 = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 58104) + 24LL);
  if ( (_QWORD *)*v7 != v7 )
  {
    v9 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 58104);
    v10 = *(_QWORD *)(v9 + 24);
    if ( *(_QWORD *)(v10 + 16) == a1 )
    {
      v9 = *(unsigned int *)(v10 + 48);
      if ( (v9 & 0x1000) != 0 && (v9 & 0x400000) == 0 )
      {
        v4 = *(_QWORD *)(v10 + 80);
      }
    }
    goto LABEL_3;
  }
  v12 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 58104);
  for ( i = *(__int64 **)(v12 + 24); ; i = (__int64 *)*i )
  {
    v9 = *(_QWORD *)(W32GetUserSessionState(v9, v12) + 58104) + 24LL;
    if ( i == (__int64 *)v9 )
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
    v9 = *(_QWORD *)(W32GetUserSessionState(v9, v12) + 58104);
    if ( *(__int64 **)(v9 + 24) == i )
    {
LABEL_20:
      v4 = i[10];
      goto LABEL_3;
    }
    v15 = (__int64 *)*i;
    if ( (__int64 *)*i == i )
    {
      v16 = i + 1;
    }
    else
    {
      if ( (__int64 *)v15[1] != i )
      {
        goto LABEL_21;
      }
      v16 = i + 1;
      v9 = i[1];
      if ( *(__int64 **)v9 != i )
      {
        goto LABEL_21;
      }
      *(_QWORD *)v9 = v15;
      v15[1] = v9;
    }
    v9 = *(_QWORD *)(W32GetUserSessionState(v9, v14) + 58104) + 24LL;
    v17 = *(_QWORD *)v9;
    if ( *(_QWORD *)(*(_QWORD *)v9 + 8LL) == v9 )
    {
      *i = v17;
      *v16 = v9;
      *(_QWORD *)(v17 + 8) = i;
      *(_QWORD *)v9 = i;
      goto LABEL_20;
    }
LABEL_21:
    __fastfail(3u);
  }
LABEL_3:
  GreUnlockVisRgn(v9);
  return v4;
}
