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
  __int64 *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // r9

  GreLockVisRgn(a1, a2);
  v6 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v5, v4) + 58104) + 24LL);
  if ( v6 != (__int64 *)(*(_QWORD *)(W32GetUserSessionState(v8, v7) + 58104) + 24LL) )
  {
    while ( 1 )
    {
      v11 = *((unsigned int *)v6 + 12);
      if ( (v6[6] & 0x4404800) != 0x4000 || !v6[10] || (v11 & 0x1000) == 0 )
      {
        goto LABEL_8;
      }
      LOBYTE(v12) = IsDesktopWindow(a1);
      if ( v12 )
      {
        break;
      }
      if ( (unsigned int)IsDescendant(v11, v13) )
      {
        goto LABEL_7;
      }
LABEL_8:
      v6 = (__int64 *)*v6;
      v10 = *(_QWORD *)(W32GetUserSessionState(v11, v9) + 58104) + 24LL;
      if ( v6 == (__int64 *)v10 )
      {
        return GreUnlockVisRgn(v10);
      }
    }
    if ( a1 != v13 )
    {
      goto LABEL_8;
    }
LABEL_7:
    UpdateRedirectedDCE((tagDCE *)v6, a2);
    goto LABEL_8;
  }
  return GreUnlockVisRgn(v10);
}
