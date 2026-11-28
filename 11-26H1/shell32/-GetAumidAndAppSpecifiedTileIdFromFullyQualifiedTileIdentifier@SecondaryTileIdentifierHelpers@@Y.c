/*
 * XREFs of ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z @ 0x1802467A4
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180245EDC (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x1802469D4 (-GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800AB9F4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 */

__int64 __fastcall SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier(
        wchar_t *Str,
        unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  wchar_t *v7; // rbx
  wchar_t *v8; // rax
  wchar_t *v9; // rdi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // rdx
  unsigned int v14; // edi
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rax
  char *v18; // r14
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rdx
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // rcx
  unsigned __int16 *v24; // rdi
  char *v26; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int64 v27; // [rsp+28h] [rbp-28h]
  __int64 v28; // [rsp+30h] [rbp-20h]
  void *v29; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v30; // [rsp+40h] [rbp-10h]
  __int64 v31; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  v7 = wcschr(Str, 0x21u);
  v8 = wcschr(Str, 0x3Au);
  v9 = v8;
  if ( !v7 || !v8 || v7 > v8 )
  {
    v11 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (int)"shell\\inc\\SecondaryTileIdentifierHelpers.h",
      (const char *)0x80070057LL);
    return v11;
  }
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v26,
          Str,
          0xFFFFFFFFFFFFFFFFuLL);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = (unsigned int)v10;
    v13 = 45LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\inc\\SecondaryTileIdentifierHelpers.h",
      (const char *)v12);
    goto LABEL_23;
  }
  v14 = v9 - Str;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v26);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v26);
  v16 = v27;
  if ( v14 >= v27 )
  {
    v11 = -2147467259;
    v12 = 2147500037LL;
    v13 = 46LL;
    goto LABEL_22;
  }
  v17 = v27 - v14;
  if ( v15 < v17 )
    v17 = v15;
  v18 = v26;
  if ( v17 )
  {
    v16 = v27 - v17;
    memmove_0(&v26[2 * v14], &v26[2 * v14 + 2 * v17], 2 * (v27 - v17 - v14));
    v27 = v16;
  }
  *(_WORD *)&v18[2 * v16] = 0;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v29,
          Str,
          0xFFFFFFFFFFFFFFFFuLL);
  v11 = v19;
  if ( v19 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v29);
    v22 = v30;
    if ( v30 )
    {
      v23 = v14 + 1;
      if ( v23 >= v30 )
        v23 = v30;
      v24 = (unsigned __int16 *)v29;
      if ( v23 )
      {
        v22 = v30 - v23;
        memmove_0(v29, (char *)v29 + 2 * v23, 2 * (v30 - v23));
      }
      v24[v22] = 0;
      v26 = 0LL;
      v28 = 0LL;
      v27 = 0LL;
      *(_QWORD *)a2 = v18;
      v29 = 0LL;
      v31 = 0LL;
      v30 = 0LL;
      *a3 = v24;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
      v11 = 0;
      goto LABEL_23;
    }
    v11 = -2147467259;
    v20 = 2147500037LL;
    v21 = 50LL;
  }
  else
  {
    v20 = (unsigned int)v19;
    v21 = 49LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (int)"shell\\inc\\SecondaryTileIdentifierHelpers.h",
    (const char *)v20);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
LABEL_23:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v26);
  return v11;
}
