/*
 * XREFs of ?TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z @ 0x18017F160
 * Callers:
 *     <none>
 * Callees:
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x180029A40 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::TranslateAcceleratorIO(CExplorerBrowser *this, struct tagMSG *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  int v5; // edi
  __int64 v7; // rcx
  int i; // ebp
  __int64 v9; // rcx
  bool v10; // bl
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // r8d
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF

  v14 = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 17);
  v5 = -2147467259;
  if ( v3 )
  {
    v5 = (**v3)(v3, &GUID_000214e3_0000_0000_c000_000000000046, &v14);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v14 + 40LL))(v14, a2);
      if ( v5 != 1 )
        goto LABEL_5;
      v7 = *((_QWORD *)this + 31);
      if ( v7 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v7 + 72LL))(v7, a2);
        if ( v5 != 1 )
          goto LABEL_5;
      }
      if ( a2->message != 256 || (unsigned int)IUnknown_HasFocusIO(v14) )
        goto LABEL_5;
      for ( i = 0; ; ++i )
      {
        if ( i >= *((_DWORD *)this + 86) )
          goto LABEL_5;
        v9 = *((_QWORD *)this + 42);
        if ( a2->wParam == *(unsigned __int16 *)(v9 + 6LL * i + 2) )
        {
          v10 = (*(_BYTE *)(v9 + 6LL * i) & 8) != 0;
          if ( v10 == GetKeyState(17) < 0 )
            break;
        }
      }
      v5 = 0;
      if ( *(_WORD *)(*((_QWORD *)this + 42) + 6LL * i + 4) != 1 )
      {
        if ( *(_WORD *)(*((_QWORD *)this + 42) + 6LL * i + 4) == 2 )
        {
          v13 = 0x2000;
        }
        else
        {
          if ( *(_WORD *)(*((_QWORD *)this + 42) + 6LL * i + 4) != 3 )
          {
            if ( (unsigned int)*(unsigned __int16 *)(*((_QWORD *)this + 42) + 6LL * i + 4) - 40998 < 2 )
              v5 = 1;
            else
              v5 = -2147467259;
            goto LABEL_5;
          }
          v13 = 0x4000;
        }
        CExplorerBrowser::BrowseObject((CExplorerBrowser *)((char *)this - 144), 0LL, v13);
        goto LABEL_5;
      }
      (*(void (__fastcall **)(__int64, __int64, __int64, char *))(*(_QWORD *)v14 + 64LL))(
        v14,
        v11,
        v12,
        (char *)this - 144);
LABEL_5:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return (unsigned int)v5;
}
