/*
 * XREFs of PopSetupSleepNotifies
 * Callers:
 *     PoBroadcastSystemState
 * Callees:
 *     PopMoveList
 */

__int64 __fastcall PopSetupSleepNotifies(__int64 a1)
{
  __int64 v1; // r9
  unsigned int i; // r11d
  __int64 *v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v6; // r10
  __int64 v7; // r9
  __int64 v8; // r10
  __int64 v9; // r10
  int v10; // r11d
  __int64 *v11; // rcx
  __int64 *v12; // rdx
  int v13; // eax
  __int64 **v14; // rax
  __int64 **v15; // rax
  __int64 result; // rax

  v1 = a1;
  for ( i = 4; ; i = v10 - 1 )
  {
    v3 = (__int64 *)(v1 + 88 + 72LL * i);
    v4 = v1 + 72 + 72LL * i;
    PopMoveList(v4, (_QWORD **)v3);
    PopMoveList(v4, (_QWORD **)(v5 + 120 + 8 * v6));
    PopMoveList(v4, (_QWORD **)(v7 + 104 + 8 * v8));
    v11 = *(__int64 **)(v1 + 8 * v9 + 72);
    if ( v11 != (__int64 *)v4 )
    {
      do
      {
        v12 = (__int64 *)*v11;
        *((_DWORD *)v11 + 25) = *((_DWORD *)v11 + 24);
        v13 = *((_DWORD *)v11 + 22);
        *((_DWORD *)v11 + 23) = v13;
        if ( !v13 )
        {
          if ( (__int64 *)v12[1] != v11
            || (v14 = (__int64 **)v11[1], *v14 != v11)
            || (*v14 = v12, v12[1] = (__int64)v14, v15 = *(__int64 ***)(v1 + 8 * v9 + 96), *v15 != v3) )
          {
            __fastfail(3u);
          }
          *v11 = (__int64)v3;
          v11[1] = (__int64)v15;
          *v15 = v11;
          *(_QWORD *)(v1 + 8 * v9 + 96) = v11;
        }
        v11 = v12;
      }
      while ( v12 != (__int64 *)v4 );
    }
    result = *(unsigned int *)(v1 + 8 * v9 + 64);
    *(_DWORD *)(v1 + 8 * v9 + 68) = result;
    if ( !v10 )
    {
      break;
    }
  }
  return result;
}
