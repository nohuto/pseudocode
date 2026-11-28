/*
 * XREFs of ?ShouldShowItemBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIShellItem@@@Z @ 0x180471F74
 * Callers:
 *     ?GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x180470B30 (-GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPE.c)
 *     ?ShouldShowBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIPublishedItemDescription@@@Z @ 0x180471EE4 (-ShouldShowBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIPublishedItemDescription@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ShouldShowItemBasedOnCapabilities(struct ICapabilities *a1, struct IShellItem *a2)
{
  signed int Error; // ebx
  struct IShellItemVtbl *lpVtbl; // rax
  unsigned int i; // r8d
  __int64 v6; // rbp
  int v7; // r8d
  void *v8; // rax
  void *v9; // rdi
  DWORD cbSid; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h] BYREF
  __int128 v13; // [rsp+40h] [rbp-38h] BYREF

  Error = 0;
  if ( a1 )
  {
    lpVtbl = a2->lpVtbl;
    v12 = 0LL;
    if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_SFObject,
           &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
           &v12) < 0 )
    {
      return 1;
    }
    else
    {
      v13 = 0LL;
      Error = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v12 + 56LL))(v12, &v13);
      if ( Error >= 0 )
      {
        for ( i = 0; i < 4; i = v7 + 1 )
        {
          v6 = 2LL * (int)i;
          if ( _(&v13, *((_QWORD **)&unk_180722F80 + 2 * (int)i + 1)) )
          {
            cbSid = 68;
            v8 = CoTaskMemAlloc(0x44uLL);
            v9 = v8;
            if ( v8 )
            {
              if ( CreateWellKnownSid(*((WELL_KNOWN_SID_TYPE *)&unk_180722F80 + 2 * v6 + 1), 0LL, v8, &cbSid)
                || (Error = ResultFromKnownLastError(), Error >= 0) )
              {
                Error = (*(__int64 (__fastcall **)(struct ICapabilities *, void *))(*(_QWORD *)a1 + 24LL))(a1, v9);
              }
              CoTaskMemFree(v9);
            }
            else
            {
              Error = -2147024882;
            }
            break;
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return (unsigned int)Error;
}
