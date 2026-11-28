/*
 * XREFs of ?_FindStubForPidlClass@@YAPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D2474
 * Callers:
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x1802D2298 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 * Callees:
 *     ?_IsWindowClass@@YAHPEAUHWND__@@PEBG@Z @ 0x1802D258C (-_IsWindowClass@@YAHPEAUHWND__@@PEBG@Z.c)
 */

__int64 __fastcall _FindStubForPidlClass(int a1, const ITEMIDLIST *a2)
{
  __int64 v5; // rsi
  HWND i; // rax
  void *WindowLongPtrW; // rax
  char *v8; // rax
  void *v9; // rdi
  const ITEMIDLIST *v10; // rax
  ITEMIDLIST *v11; // rbp
  HWND v12; // rbx

  if ( !a2 )
    return 0LL;
  v5 = 0LL;
  for ( i = FindWindowW(L"StubWindow32", 0LL); ; i = GetWindow(v12, 2u) )
  {
    v12 = i;
    if ( !i || v5 )
      break;
    if ( _IsWindowClass(i, L"StubWindow32") )
    {
      WindowLongPtrW = (void *)GetWindowLongPtrW(v12, 0);
      if ( WindowLongPtrW )
      {
        v8 = (char *)SHLockShared(WindowLongPtrW, 0);
        v9 = v8;
        if ( v8 )
        {
          if ( *(_DWORD *)v8 == a1 )
          {
            v10 = ILClone((LPCITEMIDLIST)(v8 + 4));
            v11 = (ITEMIDLIST *)v10;
            if ( v10 )
            {
              v5 = (unsigned __int64)v12 & -(__int64)ILIsEqual(a2, v10);
              ILFree(v11);
            }
          }
          SHUnlockShared(v9);
        }
      }
    }
  }
  return v5;
}
