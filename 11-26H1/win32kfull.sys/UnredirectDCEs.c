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
  __int64 v4; // rdx
  __int64 v5; // rcx
  tagDCE *i; // rbx
  int v8; // eax
  __int64 v9; // r9
  __int16 v10; // r10

  if ( !GetStyleWindow(a1, 2848) )
  {
    GreLockVisRgn();
    v5 = *(_QWORD *)(W32GetUserSessionState(v3, v2) + 58104);
    for ( i = *(tagDCE **)(v5 + 24); ; i = *(tagDCE **)i )
    {
      v5 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 58104) + 24LL;
      if ( i == (tagDCE *)v5 )
      {
        return GreUnlockVisRgn();
      }
      if ( (*((_DWORD *)i + 12) & 0x4400800) == 0 && *((_QWORD *)i + 10) )
      {
        LOBYTE(v8) = IsDesktopWindow(a1);
        if ( v8 )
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
            v5 = *(_WORD *)(*(_QWORD *)(v9 + 40) + 42LL) & 0x2FFF;
            if ( (_DWORD)v5 == 669 )
            {
              goto LABEL_4;
            }
            v9 = *(_QWORD *)(v9 + 104);
          }
        }
        LOBYTE(v5) = (v10 & 0x1000) == 0;
        if ( ((unsigned __int8)v5 & ((v10 & 2) != 0)) == 0 )
        {
          UpdateRedirectedDCE(i, 0);
        }
      }
LABEL_4:
      ;
    }
  }
  return ChangeRedirectionParentInDCEs(a1, 0);
}
