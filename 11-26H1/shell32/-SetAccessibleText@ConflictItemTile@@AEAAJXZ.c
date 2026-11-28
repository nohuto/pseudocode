/*
 * XREFs of ?SetAccessibleText@ConflictItemTile@@AEAAJXZ @ 0x18026782C
 * Callers:
 *     ?SetSubText@ConflictItemTile@@AEAAJPEBG@Z @ 0x1802675B8 (-SetSubText@ConflictItemTile@@AEAAJPEBG@Z.c)
 *     ?OnPropertyChanged@ConflictItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802676B0 (-OnPropertyChanged@ConflictItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800631C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180078FEC (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1ValueRef@@QEAA@XZ @ 0x1800C7A18 (--1ValueRef@@QEAA@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ConflictItemTile::SetAccessibleText(ConflictItemTile *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  _WORD *v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  _WORD *v10; // rbx
  int v11; // eax
  int v12; // eax
  DirectUI::Value *String; // rbx
  __int64 v14; // rcx
  const struct DirectUI::PropertyInfo *v15; // rax
  int v16; // eax
  void *v17[3]; // [rsp+20h] [rbp-30h] BYREF
  DirectUI::Value *v18; // [rsp+38h] [rbp-18h] BYREF
  DirectUI::Value *v19; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v19 = 0LL;
  v2 = StrToID(L"idTileAction");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = (_WORD *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)Descendent + 24LL))(
                  Descendent,
                  &v19);
  if ( v4 )
  {
    memset(v17, 0, sizeof(v17));
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v17,
           v4,
           0xFFFFFFFFFFFFFFFFuLL);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6C3,
        (int)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v5);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v17);
      CValuePtr::Release(&v19);
      return v6;
    }
    v8 = StrToID(L"idTileSubText");
    v9 = DirectUI::Element::FindDescendent(this, v8);
    if ( v9 )
    {
      v18 = 0LL;
      v10 = (_WORD *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)v9 + 24LL))(
                       v9,
                       &v18);
      if ( v10 )
      {
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                (__int64)v17,
                L"\n");
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x6CC,
            (int)"shell\\shell32\\operationstatusmgr.cpp",
            (const char *)(unsigned int)v11);
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                (__int64)v17,
                v10);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x6CD,
            (int)"shell\\shell32\\operationstatusmgr.cpp",
            (const char *)(unsigned int)v12);
      }
      CValuePtr::Release(&v18);
    }
    String = DirectUI::Value::CreateString((const unsigned __int16 *)v17[0], 0LL);
    v18 = String;
    v15 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp(v14);
    v16 = DirectUI::Element::SetValue(this, v15, 1, String);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6D2,
        (int)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v16);
    ValueRef::~ValueRef(&v18);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v17);
  }
  CValuePtr::Release(&v19);
  return 0LL;
}
