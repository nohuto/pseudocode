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

__int64 __fastcall ValidateNewParent(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  int v3; // ebp
  int v6; // ecx
  __int64 v8; // rcx
  _QWORD *v9; // r9
  int v10; // eax
  unsigned int v11; // r10d
  unsigned int v12; // esi
  int v13; // eax
  _QWORD *i; // rax
  _QWORD *j; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  _QWORD *v18; // rax
  unsigned int v19; // eax

  v3 = a3;
  if ( *(char *)(a1[5] + 19LL) < 0 || *(char *)(a2[5] + 19LL) < 0 )
  {
    goto LABEL_2;
  }
  v8 = (__int64)a2;
  v9 = a1;
  do
  {
    LOBYTE(v10) = IsDesktopWindow(v8, a2, a3, v9);
    if ( v10 )
    {
      break;
    }
    v8 = *(_QWORD *)(v8 + 104);
    ++v11;
  }
  while ( v8 );
  v12 = v11;
  if ( a1[14] )
  {
    while ( 1 )
    {
      while ( v9[14] )
      {
        v9 = (_QWORD *)v9[14];
        ++v11;
      }
      v18 = (_QWORD *)v9[11];
      if ( !v18 )
      {
        break;
      }
LABEL_26:
      v9 = v18;
    }
    v19 = v11;
    if ( v11 <= v12 )
    {
      v19 = v12;
    }
    v12 = v19;
    while ( 1 )
    {
      v9 = (_QWORD *)v9[13];
      --v11;
      if ( v9 == a1 )
      {
        break;
      }
      v18 = (_QWORD *)v9[11];
      if ( v18 )
      {
        goto LABEL_26;
      }
    }
  }
  if ( v12 > *(_DWORD *)(W32GetUserSessionState(v8, a2, a3, v9) + 64360) )
  {
    goto LABEL_2;
  }
  if ( !v3 && !(unsigned int)ProtectedContentAccessCheck((__int64)a1) )
  {
    v6 = 5;
    goto LABEL_3;
  }
  if ( a2[3] != a1[3]
    || (LOBYTE(v13) = IsTopLevelParent((__int64)a2), !v13)
    && (v16 = a2[5], (*(_BYTE *)(v16 + 233) & 8) == 0)
    && ((v17 = a1[5], *(_DWORD *)(v16 + 236) != *(_DWORD *)(v17 + 236))
     || ((*(_BYTE *)(v17 + 232) ^ *(_BYTE *)(v16 + 232)) & 0x40) != 0) )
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
