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

__int64 __fastcall DeleteOldRedirectionBitmap(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // edi
  __int64 OldRedirectionBitmap; // rsi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rax

  v5 = 0;
  OldRedirectionBitmap = GetOldRedirectionBitmap(a1, a2, a3, a4);
  if ( OldRedirectionBitmap )
  {
    SetOldRedirectionBitmap(a1, 0LL, v7, v8);
    v9 = *(_QWORD *)(a1 + 24);
    GreSetRedirection(OldRedirectionBitmap, 0);
    GreMarkDeletableBitmap(OldRedirectionBitmap);
    GreLockVisRgn();
    LOBYTE(v10) = 5;
    GreDereferenceObject(OldRedirectionBitmap, v10, 0LL);
    GreUnlockVisRgn();
    v11 = *(_QWORD *)(v9 + 40);
    if ( OldRedirectionBitmap == *(_QWORD *)(v11 + 88) )
    {
      *(_QWORD *)(v11 + 88) = 0LL;
    }
    return 1;
  }
  return v5;
}
