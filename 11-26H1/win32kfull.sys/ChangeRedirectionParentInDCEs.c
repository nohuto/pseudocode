/*
 * XREFs of ChangeRedirectionParentInDCEs
 * Callers:
 *     ?RestoreOldRedirectionBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     RecreateRedirectionBitmap
 *     UnredirectDCEs
 * Callees:
 *     _IsDescendant
 *     IsDesktopWindow
 *     UpdateRedirectedDCE
 */

__int64 __fastcall ChangeRedirectionParentInDCEs(__int64 a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  int v17; // eax

  GreLockVisRgn();
  v8 = *(_QWORD *)(W32GetUserSessionState(v5, v4, v6, v7) + 58104);
  v9 = *(__int64 **)(v8 + 24);
  v14 = *(_QWORD *)(W32GetUserSessionState(v11, v10, v8, v12) + 58104) + 24LL;
  if ( v9 != (__int64 *)v14 )
  {
    while ( 1 )
    {
      v16 = *((unsigned int *)v9 + 12);
      if ( (v9[6] & 0x4404800) != 0x4000 )
      {
        goto LABEL_8;
      }
      v15 = v9[10];
      if ( !v15 || (v16 & 0x1000) == 0 )
      {
        goto LABEL_8;
      }
      LOBYTE(v17) = IsDesktopWindow(a1);
      if ( v17 )
      {
        break;
      }
      if ( (unsigned int)IsDescendant(v16, v15) )
      {
        goto LABEL_7;
      }
LABEL_8:
      v9 = (__int64 *)*v9;
      if ( v9 == (__int64 *)(*(_QWORD *)(W32GetUserSessionState(v16, v13, v14, v15) + 58104) + 24LL) )
      {
        return GreUnlockVisRgn();
      }
    }
    if ( a1 != v15 )
    {
      goto LABEL_8;
    }
LABEL_7:
    UpdateRedirectedDCE((tagDCE *)v9, a2);
    goto LABEL_8;
  }
  return GreUnlockVisRgn();
}
