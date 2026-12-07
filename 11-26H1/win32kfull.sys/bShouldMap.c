/*
 * XREFs of ?bShouldMap@@YAHPEAUFILEVIEW@@0@Z
 * Callers:
 *     ?bMapRoutine@@YAHPEAUFONTFILEVIEW@@PEAUFILEVIEW@@W4_MAP_MODE@@@Z
 * Callees:
 *     ?QueryIsFAT@FileQueryObj@Gre@@QEBA_NPEA_N@Z
 */

__int64 __fastcall bShouldMap(struct FILEVIEW *a1, struct FILEVIEW *a2)
{
  unsigned int v2; // ebx
  __int64 SessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  bool v11; // [rsp+38h] [rbp+10h] BYREF
  HANDLE v12; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( !*(_QWORD *)a2 )
  {
    goto LABEL_4;
  }
  if ( *((_DWORD *)a2 + 6) == *((_DWORD *)a1 + 6) )
  {
    SessionState = W32GetSessionState(a1, a2);
    v6 = *(_QWORD *)a1;
    v7 = *(_QWORD *)a2;
    if ( *(_QWORD *)a2 == *(_QWORD *)a1 || *(_DWORD *)(*(_QWORD *)(SessionState + 96) + 20360LL) )
    {
      goto LABEL_4;
    }
    v9 = v6 - v7;
    v10 = v7 - v6;
    if ( v9 >= 0 )
    {
      v10 = v9;
    }
    if ( v10 == 36000000000LL )
    {
      v12 = (HANDLE)*((_QWORD *)a1 + 6);
      v11 = 0;
      if ( Gre::FileQueryObj::QueryIsFAT(&v12, &v11) && v11 )
      {
LABEL_4:
        v2 = 1;
        if ( *((_BYTE *)a2 + 45) )
        {
          return *((_BYTE *)a1 + 45) != 0;
        }
      }
    }
  }
  return v2;
}
