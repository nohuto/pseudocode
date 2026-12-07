/*
 * XREFs of UnredirectDCEs
 * Callers:
 *     ?xxxFW_DestroyAllChildren@@YAXPEAUtagWND@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     UnsetRedirectedWindow
 * Callees:
 *     ChangeRedirectionParentInDCEs
 *     GetStyleWindow
 *     IsDesktopWindow
 *     UpdateRedirectedDCE
 */

__int64 __fastcall UnredirectDCEs(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  tagDCE *i; // rbx
  int v12; // eax
  __int16 v13; // r10

  if ( !GetStyleWindow(a1, 2848) )
  {
    GreLockVisRgn();
    v7 = *(_QWORD *)(W32GetUserSessionState(v3, v2, v4, v5) + 58104);
    for ( i = *(tagDCE **)(v7 + 24); ; i = *(tagDCE **)i )
    {
      v7 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 58104) + 24LL;
      if ( i == (tagDCE *)v7 )
      {
        return GreUnlockVisRgn();
      }
      if ( (*((_DWORD *)i + 12) & 0x4400800) == 0 )
      {
        v9 = *((_QWORD *)i + 10);
        if ( v9 )
        {
          LOBYTE(v12) = IsDesktopWindow(a1);
          if ( v12 )
          {
            if ( a1 != v9 )
            {
              continue;
            }
          }
          else
          {
            while ( a1 != v9 )
            {
              v7 = *(_WORD *)(*(_QWORD *)(v9 + 40) + 42LL) & 0x2FFF;
              if ( (_DWORD)v7 == 669 )
              {
                goto LABEL_4;
              }
              v9 = *(_QWORD *)(v9 + 104);
            }
          }
          LOBYTE(v7) = (v13 & 0x1000) == 0;
          if ( ((unsigned __int8)v7 & ((v13 & 2) != 0)) == 0 )
          {
            UpdateRedirectedDCE(i, 0);
          }
        }
      }
LABEL_4:
      ;
    }
  }
  return ChangeRedirectionParentInDCEs(a1, 0);
}
