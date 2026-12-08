/*
 * XREFs of RedirectDCEs
 * Callers:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     SetRedirectedWindow
 *     UnsetLayeredWindow
 * Callees:
 *     UpdateRedirectedDCE
 */

__int64 __fastcall RedirectDCEs(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // r8

  GreLockVisRgn();
  v4 = *(_QWORD *)(W32GetUserSessionState(v3, v2) + 58104);
  v5 = *(__int64 **)(v4 + 24);
  v7 = *(_QWORD *)(W32GetUserSessionState(v6, v4) + 58104) + 24LL;
  if ( v5 != (__int64 *)v7 )
  {
    while ( 1 )
    {
      v9 = *((_DWORD *)v5 + 12);
      if ( (v9 & 0x4400800) != 0 )
      {
        goto LABEL_10;
      }
      v7 = v5[10];
      if ( !v7 || (v9 & 0x1000) == 0 )
      {
        goto LABEL_10;
      }
      v8 = *(_QWORD *)(a1 + 24);
      v10 = 0LL;
      if ( v8 )
      {
        v11 = *(_QWORD *)(v8 + 8);
        if ( v11 )
        {
          v10 = *(_QWORD *)(v11 + 24);
        }
      }
      if ( a1 != v10 )
      {
        break;
      }
      if ( a1 == v7 )
      {
        goto LABEL_15;
      }
LABEL_10:
      v5 = (__int64 *)*v5;
      v8 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 58104) + 24LL;
      if ( v5 == (__int64 *)v8 )
      {
        return GreUnlockVisRgn();
      }
    }
    while ( a1 != v7 )
    {
      v8 = *(_WORD *)(*(_QWORD *)(v7 + 40) + 42LL) & 0x2FFF;
      if ( (_DWORD)v8 == 669 )
      {
        goto LABEL_10;
      }
      v7 = *(_QWORD *)(v7 + 104);
    }
LABEL_15:
    UpdateRedirectedDCE((tagDCE *)v5, 0);
    goto LABEL_10;
  }
  return GreUnlockVisRgn();
}
