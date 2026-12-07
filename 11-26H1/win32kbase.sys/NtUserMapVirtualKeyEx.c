/*
 * XREFs of NtUserMapVirtualKeyEx
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     EnterSharedCrit
 *     InternalMapVirtualKeyEx
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserMapVirtualKeyEx(unsigned int a1, int a2, __int64 a3, int a4)
{
  unsigned int v8; // edi
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r10
  __int64 v14; // r8

  EnterSharedCrit(0LL, 1LL, a3);
  v8 = 0;
  v9 = PtiCurrent();
  if ( a4 )
  {
    v12 = *((_QWORD *)v9 + 59);
    v13 = 0LL;
    if ( v12 )
    {
      v14 = *((_QWORD *)v9 + 59);
      if ( a3 )
      {
        if ( a3 == 1 )
        {
          while ( 1 )
          {
            v14 = *(_QWORD *)(v14 + 16);
            if ( (*(_DWORD *)(v14 + 32) & 0x20000000) == 0 )
            {
              break;
            }
            if ( v14 == v12 )
            {
              goto LABEL_20;
            }
          }
        }
        else
        {
          if ( (a3 & 0xFFFF0000) != 0 )
          {
            do
            {
              if ( *(_QWORD *)(v14 + 40) == a3 )
              {
                if ( *(int *)(v14 + 32) >= 0 )
                {
                  goto LABEL_8;
                }
                v13 = v14;
              }
              v14 = *(_QWORD *)(v14 + 16);
            }
            while ( v14 != v12 );
          }
          else
          {
            do
            {
              if ( *(_WORD *)(v14 + 40) == (_WORD)a3 )
              {
                if ( *(int *)(v14 + 32) >= 0 )
                {
                  goto LABEL_8;
                }
                v13 = v14;
              }
              v14 = *(_QWORD *)(v14 + 16);
            }
            while ( v14 != v12 );
          }
          v14 = v13;
        }
      }
      else
      {
        while ( 1 )
        {
          v14 = *(_QWORD *)(v14 + 24);
          if ( (*(_DWORD *)(v14 + 32) & 0x20000000) == 0 )
          {
            break;
          }
          if ( v14 == v12 )
          {
            goto LABEL_20;
          }
        }
      }
    }
    else
    {
LABEL_20:
      v14 = 0LL;
    }
  }
  else
  {
    v14 = *((_QWORD *)v9 + 59);
  }
LABEL_8:
  if ( v14 )
  {
    v8 = InternalMapVirtualKeyEx(a1, a2, *(_QWORD *)(*(_QWORD *)(v14 + 48) + 32LL));
  }
  UserSessionSwitchLeaveCritWithNonPaged(v11, v10, v14);
  return v8;
}
