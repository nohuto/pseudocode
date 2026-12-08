/*
 * XREFs of ValidateNewParent
 * Callers:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     xxxCreateWindowEx
 * Callees:
 *     IsDesktopWindow
 *     IsTopLevelParent
 *     ProtectedContentAccessCheck
 *     UserSetLastError
 */

__int64 __fastcall ValidateNewParent(_QWORD *a1, _QWORD *a2, int a3)
{
  int v6; // ecx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  _QWORD *v11; // r9
  unsigned int v12; // r10d
  unsigned int v13; // esi
  int v14; // eax
  _QWORD *i; // rax
  _QWORD *j; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  _QWORD *v19; // rax
  unsigned int v20; // eax

  if ( *(char *)(a1[5] + 19LL) < 0 || *(char *)(a2[5] + 19LL) < 0 )
  {
    goto LABEL_2;
  }
  v8 = (__int64)a2;
  do
  {
    LOBYTE(v9) = IsDesktopWindow(v8);
    if ( v9 )
    {
      break;
    }
    v8 = *(_QWORD *)(v8 + 104);
    ++v12;
  }
  while ( v8 );
  v13 = v12;
  if ( a1[14] )
  {
    while ( 1 )
    {
      while ( v11[14] )
      {
        v11 = (_QWORD *)v11[14];
        ++v12;
      }
      v19 = (_QWORD *)v11[11];
      if ( !v19 )
      {
        break;
      }
LABEL_26:
      v11 = v19;
    }
    v20 = v12;
    if ( v12 <= v13 )
    {
      v20 = v13;
    }
    v13 = v20;
    while ( 1 )
    {
      v11 = (_QWORD *)v11[13];
      --v12;
      if ( v11 == a1 )
      {
        break;
      }
      v19 = (_QWORD *)v11[11];
      if ( v19 )
      {
        goto LABEL_26;
      }
    }
  }
  if ( v13 > *(_DWORD *)(W32GetUserSessionState(v8, v10) + 64360) )
  {
    goto LABEL_2;
  }
  if ( !a3 && !(unsigned int)ProtectedContentAccessCheck((__int64)a1) )
  {
    v6 = 5;
    goto LABEL_3;
  }
  if ( a2[3] != a1[3]
    || (LOBYTE(v14) = IsTopLevelParent((__int64)a2), !v14)
    && (v17 = a2[5], (*(_BYTE *)(v17 + 233) & 8) == 0)
    && ((v18 = a1[5], *(_DWORD *)(v17 + 236) != *(_DWORD *)(v18 + 236))
     || ((*(_BYTE *)(v18 + 232) ^ *(_BYTE *)(v17 + 232)) & 0x40) != 0) )
  {
LABEL_2:
    v6 = 87;
LABEL_3:
    UserSetLastError(v6);
    return 0LL;
  }
  for ( i = a2; i; i = (_QWORD *)i[13] )
  {
    if ( a1 == i )
    {
      goto LABEL_2;
    }
  }
  for ( j = (_QWORD *)a2[15]; j; j = (_QWORD *)j[15] )
  {
    if ( a1 == j )
    {
      goto LABEL_2;
    }
  }
  return 1LL;
}
