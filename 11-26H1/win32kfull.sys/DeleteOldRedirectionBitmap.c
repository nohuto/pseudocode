/*
 * XREFs of DeleteOldRedirectionBitmap
 * Callers:
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     UnsetRedirectedWindow
 *     UserRecreateRedirectionBitmap
 * Callees:
 *     GetOldRedirectionBitmap
 *     GreSetRedirection
 *     SetOldRedirectionBitmap
 */

__int64 __fastcall DeleteOldRedirectionBitmap(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  __int64 OldRedirectionBitmap; // rsi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rax

  v3 = 0;
  OldRedirectionBitmap = GetOldRedirectionBitmap(a1, a2);
  if ( OldRedirectionBitmap )
  {
    SetOldRedirectionBitmap(a1, 0LL);
    v5 = *(_QWORD *)(a1 + 24);
    GreSetRedirection(OldRedirectionBitmap, 0);
    GreMarkDeletableBitmap(OldRedirectionBitmap);
    GreLockVisRgn();
    LOBYTE(v6) = 5;
    GreDereferenceObject(OldRedirectionBitmap, v6, 0LL);
    GreUnlockVisRgn();
    v7 = *(_QWORD *)(v5 + 40);
    if ( OldRedirectionBitmap == *(_QWORD *)(v7 + 88) )
    {
      *(_QWORD *)(v7 + 88) = 0LL;
    }
    return 1;
  }
  return v3;
}
