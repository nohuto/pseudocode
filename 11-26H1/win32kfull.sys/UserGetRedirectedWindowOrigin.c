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

__int64 __fastcall UserGetRedirectedWindowOrigin(__int64 a1, struct _POINTL *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rax

  v4 = 0;
  GreLockVisRgnShared(a1, a2);
  v5 = LookupDC(a1, 1LL);
  if ( v5 && (*(_DWORD *)(v5 + 48) & 0x4000) != 0 )
  {
    LOBYTE(v7) = IsDesktopWindow(*(_QWORD *)(v5 + 80));
    if ( v7 )
    {
      *a2 = 0LL;
LABEL_11:
      v4 = 1;
    }
    else
    {
      v9 = v8;
      while ( v8 )
      {
        v10 = *(_QWORD *)(v8 + 40);
        if ( (*(_BYTE *)(v10 + 27) & 0x20) != 0 )
        {
          v6 = *(_WORD *)(v10 + 42) & 0x2FFF;
          if ( v8 == v9 || (_DWORD)v6 != 669 )
          {
            a2->x = *(_DWORD *)(*(_QWORD *)(v8 + 40) + 88LL);
            v6 = *(unsigned int *)(*(_QWORD *)(v8 + 40) + 92LL);
            a2->y = v6;
            goto LABEL_11;
          }
          break;
        }
        v8 = *(_QWORD *)(v8 + 104);
      }
    }
  }
  GreUnlockVisRgn(v6);
  return v4;
}
