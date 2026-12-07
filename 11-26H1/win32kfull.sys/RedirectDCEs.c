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
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  __int64 v16; // rax

  GreLockVisRgn();
  v6 = *(_QWORD *)(W32GetUserSessionState(v3, v2, v4, v5) + 58104);
  v7 = *(__int64 **)(v6 + 24);
  v11 = *(_QWORD *)(W32GetUserSessionState(v8, v6, v9, v10) + 58104) + 24LL;
  if ( v7 != (__int64 *)v11 )
  {
    while ( 1 )
    {
      v15 = *((_DWORD *)v7 + 12);
      if ( (v15 & 0x4400800) != 0 )
      {
        goto LABEL_10;
      }
      v11 = v7[10];
      if ( !v11 || (v15 & 0x1000) == 0 )
      {
        goto LABEL_10;
      }
      v12 = *(_QWORD *)(a1 + 24);
      v16 = 0LL;
      if ( v12 )
      {
        v13 = *(_QWORD *)(v12 + 8);
        if ( v13 )
        {
          v16 = *(_QWORD *)(v13 + 24);
        }
      }
      if ( a1 != v16 )
      {
        break;
      }
      if ( a1 == v11 )
      {
        goto LABEL_15;
      }
LABEL_10:
      v7 = (__int64 *)*v7;
      v12 = *(_QWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 58104) + 24LL;
      if ( v7 == (__int64 *)v12 )
      {
        return GreUnlockVisRgn();
      }
    }
    while ( a1 != v11 )
    {
      v12 = *(_WORD *)(*(_QWORD *)(v11 + 40) + 42LL) & 0x2FFF;
      if ( (_DWORD)v12 == 669 )
      {
        goto LABEL_10;
      }
      v11 = *(_QWORD *)(v11 + 104);
    }
LABEL_15:
    UpdateRedirectedDCE((tagDCE *)v7, 0);
    goto LABEL_10;
  }
  return GreUnlockVisRgn();
}
