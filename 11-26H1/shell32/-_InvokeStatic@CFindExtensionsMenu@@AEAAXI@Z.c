/*
 * XREFs of ?_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z @ 0x18035CB4C
 * Callers:
 *     ?InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18035C330 (-InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CFindExtensionsMenu::_InvokeStatic(CFindExtensionsMenu *this, int a2)
{
  struct _DSA *v2; // rcx
  unsigned __int16 *ItemPtr; // rax
  unsigned __int16 *v4; // rdi
  HMENU PopupMenu; // rbx
  _BYTE *v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // [rsp+40h] [rbp-29h] BYREF
  __int128 v9; // [rsp+48h] [rbp-21h] BYREF
  __int128 v10; // [rsp+58h] [rbp-11h]
  __int128 v11; // [rsp+68h] [rbp-1h]
  __int64 v12; // [rsp+78h] [rbp+Fh]
  _BYTE v13[40]; // [rsp+80h] [rbp+17h] BYREF

  v2 = (struct _DSA *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    ItemPtr = (unsigned __int16 *)DSA_GetItemPtr(v2, a2);
    v4 = ItemPtr;
    if ( ItemPtr )
    {
      v8 = 0LL;
      if ( (int)SHExtCoCreateInstance(ItemPtr, 0LL, 1025LL, 2LL, &GUID_000214e4_0000_0000_c000_000000000046, &v8) >= 0 )
      {
        PopupMenu = CreatePopupMenu();
        if ( PopupMenu )
        {
          v6 = 0LL;
          v12 = 0LL;
          v9 = 0LL;
          v10 = 0LL;
          v11 = 0LL;
          (*(void (__fastcall **)(__int64, HMENU, _QWORD, __int64, int, _DWORD))(*(_QWORD *)v8 + 24LL))(
            v8,
            PopupMenu,
            0LL,
            1LL,
            0x7FFF,
            0);
          *(_QWORD *)&v10 = v4[8];
          LODWORD(v9) = 56;
          if ( !IsEqualGUID((const GUID *)(v4 + 10), &GUID_NULL) )
          {
            SHStringFromGUIDA(v7, v13, 39LL);
            v6 = v13;
          }
          *((_QWORD *)&v10 + 1) = v6;
          DWORD2(v11) = 1;
          (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v8 + 32LL))(v8, &v9);
          DestroyMenu(PopupMenu);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
}
