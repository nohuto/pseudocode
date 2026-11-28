/*
 * XREFs of ?QueryContextMenu@CContextMenuReplaceVerb@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1805388A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x180038524 (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ?QueryContextMenu@CContextMenuOnContextMenuArray@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180185620 (-QueryContextMenu@CContextMenuOnContextMenuArray@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CContextMenuReplaceVerb::QueryContextMenu(
        CContextMenuReplaceVerb *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  int ContextMenu; // r14d
  int i; // edi
  UINT MenuIndexForCanonicalVerb; // eax
  UINT v11; // r15d
  UINT v12; // r13d
  HMENU v13; // rcx
  __int64 v14; // rax
  UINT v15; // ecx
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-D0h] BYREF
  char v18; // [rsp+80h] [rbp-80h] BYREF

  ContextMenu = CContextMenuOnContextMenuArray::QueryContextMenu(this, a2, a3, a4, a5, a6);
  if ( ContextMenu >= 0 )
  {
    for ( i = 0; i < *((_DWORD *)this + 56); ++i )
    {
      MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(
                                    a2,
                                    *((struct IContextMenu **)this + 11),
                                    *((_DWORD *)this + 15),
                                    *(const unsigned __int16 **)(*((_QWORD *)this + 27) + 24LL * i));
      v11 = MenuIndexForCanonicalVerb;
      if ( MenuIndexForCanonicalVerb != -1 )
        DeleteMenu(a2, MenuIndexForCanonicalVerb, 0x400u);
      v12 = GetMenuIndexForCanonicalVerb(
              *((HMENU *)this + 29),
              *((struct IContextMenu **)this + 12),
              *((_DWORD *)this + 16) + 1 + *((_DWORD *)this + 15),
              *(const unsigned __int16 **)(*((_QWORD *)this + 27) + 24LL * i + 8));
      if ( v12 != -1 )
      {
        memset_0(&mii, 0, sizeof(mii));
        v13 = (HMENU)*((_QWORD *)this + 29);
        mii.dwTypeData = (LPWSTR)&v18;
        mii.cbSize = 80;
        *(_QWORD *)&mii.fMask = 63LL;
        mii.cch = 200;
        if ( GetMenuItemInfoW(v13, v12, 1, &mii) )
        {
          v14 = *((_QWORD *)this + 27);
          v15 = mii.fState & 0xFFFFEFFF;
          mii.fState &= ~0x1000u;
          if ( (*(_BYTE *)(v14 + 24LL * i + 16) & 1) != 0 )
            mii.fState = v15 | 3;
          InsertMenuItemW(a2, v11, 1, &mii);
        }
      }
    }
  }
  return (unsigned int)ContextMenu;
}
