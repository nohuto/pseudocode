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
  int v2; // edx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  tagDCE *i; // rbx
  int v10; // eax
  __int64 v11; // r9
  __int16 v12; // r10

  if ( !GetStyleWindow(a1, 2848) )
  {
    GreLockVisRgn(v3, v2);
    v7 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 58104);
    for ( i = *(tagDCE **)(v7 + 24); ; i = *(tagDCE **)i )
    {
      v7 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 58104) + 24LL;
      if ( i == (tagDCE *)v7 )
      {
        return GreUnlockVisRgn(v7);
      }
      if ( (*((_DWORD *)i + 12) & 0x4400800) == 0 && *((_QWORD *)i + 10) )
      {
        LOBYTE(v10) = IsDesktopWindow(a1);
        if ( v10 )
        {
          if ( a1 != v11 )
          {
            continue;
          }
        }
        else
        {
          while ( a1 != v11 )
          {
            v7 = *(_WORD *)(*(_QWORD *)(v11 + 40) + 42LL) & 0x2FFF;
            if ( (_DWORD)v7 == 669 )
            {
              goto LABEL_4;
            }
            v11 = *(_QWORD *)(v11 + 104);
          }
        }
        LOBYTE(v7) = (v12 & 0x1000) == 0;
        if ( ((unsigned __int8)v7 & ((v12 & 2) != 0)) == 0 )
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
