/*
 * XREFs of UserGetRedirectedWindowOrigin
 * Callers:
 *     DxgkEngBltViaGDI
 *     GetDCOrgOnScreen
 *     GreGetRandomRgn
 *     xxxSetLayeredWindow
 * Callees:
 *     IsDesktopWindow
 */

__int64 __fastcall UserGetRedirectedWindowOrigin(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rax

  v4 = 0;
  GreLockVisRgnShared();
  v5 = LookupDC(a1, 1LL);
  if ( v5 && (*(_DWORD *)(v5 + 48) & 0x4000) != 0 )
  {
    LOBYTE(v6) = IsDesktopWindow(*(_QWORD *)(v5 + 80));
    if ( v6 )
    {
      *(_QWORD *)a2 = 0LL;
LABEL_11:
      v4 = 1;
    }
    else
    {
      v8 = v7;
      while ( v7 )
      {
        v9 = *(_QWORD *)(v7 + 40);
        if ( (*(_BYTE *)(v9 + 27) & 0x20) != 0 )
        {
          if ( v7 == v8 || (*(_WORD *)(v9 + 42) & 0x2FFF) != 0x29D )
          {
            *(_DWORD *)a2 = *(_DWORD *)(*(_QWORD *)(v7 + 40) + 88LL);
            *(_DWORD *)(a2 + 4) = *(_DWORD *)(*(_QWORD *)(v7 + 40) + 92LL);
            goto LABEL_11;
          }
          break;
        }
        v7 = *(_QWORD *)(v7 + 104);
      }
    }
  }
  GreUnlockVisRgn();
  return v4;
}
