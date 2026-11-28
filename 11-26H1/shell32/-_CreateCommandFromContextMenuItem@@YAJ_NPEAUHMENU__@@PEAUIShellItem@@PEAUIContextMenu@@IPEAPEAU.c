/*
 * XREFs of ?_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x1804A368C
 * Callers:
 *     GetCommandsForItem @ 0x1804A3B84 (GetCommandsForItem.c)
 * Callees:
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x18003869C (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??$MakeAndInitialize@VCItemCommand@@UIItemCommand@Storage@Internal@Windows@@AEA_NAEAPEAUIShellItem@@AEAPEAUIContextMenu@@AEBIAEAY0FA@GAEAY0BAE@GAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@45@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIItemCommand@Storage@Internal@Windows@@AEA_NAEAPEAUIShellItem@@AEAPEAUIContextMenu@@AEBIAEAY0FA@GAEAY0BAE@GAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@56@AEAI@Z @ 0x1804A23B8 (--$MakeAndInitialize@VCItemCommand@@UIItemCommand@Storage@Internal@Windows@@AEA_NAEAPEAUIShellIt.c)
 *     ?GetCommandGlyph@@YAJPEBGPEAPEAGPEAI@Z @ 0x1804A2FC4 (-GetCommandGlyph@@YAJPEBGPEAPEAGPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _CreateCommandFromContextMenuItem(
        char a1,
        HMENU a2,
        struct IShellItem *a3,
        struct IContextMenu *a4,
        UINT item,
        struct Windows::Internal::Storage::IItemCommand **a6)
{
  struct Windows::Internal::Storage::IItemCommand **v8; // r14
  int Error; // ebx
  unsigned int v11; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v12[3]; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v13; // [rsp+60h] [rbp-A0h]
  __int64 v14; // [rsp+68h] [rbp-98h]
  int v15[2]; // [rsp+70h] [rbp-90h] BYREF
  int v16[2]; // [rsp+78h] [rbp-88h] BYREF
  tagMENUITEMINFOW mii; // [rsp+80h] [rbp-80h] BYREF
  WCHAR String[80]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR String2[264]; // [rsp+170h] [rbp+70h] BYREF
  int v20; // [rsp+3C0h] [rbp+2C0h] BYREF

  LOBYTE(v20) = a1;
  *(_QWORD *)v16 = a3;
  *(_QWORD *)v15 = a4;
  v8 = a6;
  *a6 = 0LL;
  mii.cbSize = 80;
  memset_0(&mii.fMask, 0, 0x4CuLL);
  mii.fMask = 258;
  if ( GetMenuItemInfoW(a2, item, 1024, &mii) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  if ( !mii.fType && mii.wID <= 0x7FFF )
  {
    if ( GetMenuStringW(a2, item, String, 80, 0x400u) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      SHStripMneumonicW(String);
      v12[0] = mii.wID - 1;
      Error = ContextMenu_GetCommandStringVerb(a4, mii.wID - 1, String2, 260);
      if ( Error >= 0 )
      {
        *(_QWORD *)&v12[1] = 0LL;
        v13 = 0LL;
        v14 = 0LL;
        v11 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v12[1]);
        v13 = -1LL;
        v14 = -1LL;
        Error = GetCommandGlyph(String2, (unsigned __int16 **)&v12[1], &v11);
        if ( Error >= 0 )
          Error = Microsoft::WRL::Details::MakeAndInitialize<CItemCommand,Windows::Internal::Storage::IItemCommand,bool &,IShellItem * &,IContextMenu * &,unsigned int const &,unsigned short (&)[80],unsigned short (&)[260],Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned int &>(
                    v8,
                    (bool *)&v20,
                    (struct IShellItem **)v16,
                    (struct IContextMenu **)v15,
                    v12,
                    String,
                    String2,
                    (const unsigned __int16 **)&v12[1],
                    &v11);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v12[1]);
      }
    }
  }
  return (unsigned int)Error;
}
