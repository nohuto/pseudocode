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
  int v11; // eax
  __int64 v12; // r9

  GreLockVisRgn();
  v6 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v5, v4) + 58104) + 24LL);
  if ( v6 != (__int64 *)(*(_QWORD *)(W32GetUserSessionState(v8, v7) + 58104) + 24LL) )
  {
    while ( 1 )
    {
      v10 = *((unsigned int *)v6 + 12);
      if ( (v6[6] & 0x4404800) != 0x4000 || !v6[10] || (v10 & 0x1000) == 0 )
      {
        goto LABEL_8;
      }
      LOBYTE(v11) = IsDesktopWindow(a1);
      if ( v11 )
      {
        break;
      }
      if ( (unsigned int)IsDescendant(v10, v12) )
      {
        goto LABEL_7;
      }
LABEL_8:
      v6 = (__int64 *)*v6;
      if ( v6 == (__int64 *)(*(_QWORD *)(W32GetUserSessionState(v10, v9) + 58104) + 24LL) )
      {
        return GreUnlockVisRgn();
      }
    }
    if ( a1 != v12 )
    {
      goto LABEL_8;
    }
LABEL_7:
    UpdateRedirectedDCE((tagDCE *)v6, a2);
    goto LABEL_8;
  }
  return GreUnlockVisRgn();
}
