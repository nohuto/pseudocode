/*
 * XREFs of ?v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1801C14B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x1800A8624 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ.c)
 *     ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x1801C1634 (-AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z.c)
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z @ 0x18022F5C0 (-v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CPathPropertyControl::v_DrawContent(
        CPathPropertyControl *this,
        HDC a2,
        struct tagRECT *a3,
        int a4,
        int a5)
{
  unsigned int DrawTextFlags; // eax
  unsigned __int16 **v9; // rdx
  UINT format; // esi
  WCHAR **v11; // rdx
  WCHAR *v12; // r9
  WCHAR *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // ebx
  UINT v19; // r8d
  unsigned int v20; // r8d
  unsigned __int16 *v21; // rdx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-458h] BYREF
  unsigned __int16 v23[264]; // [rsp+240h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+0h]

  DrawTextFlags = CPropertyControlBase::v_GetDrawTextFlags(this, a4, a5, a2);
  v9 = (unsigned __int16 **)((char *)this + 328);
  format = DrawTextFlags;
  if ( a5 )
  {
    v21 = *v9;
LABEL_17:
    DrawTextExW(a2, v21, -1, a3, format, 0LL);
    return 0LL;
  }
  if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(v9) )
  {
    v12 = *v11;
    v13 = pszPath;
    v14 = 2147483646LL;
    v15 = 260LL;
    do
    {
      if ( !v14 )
        goto LABEL_10;
      if ( !*v12 )
        break;
      *v13++ = *v12++;
      --v14;
      --v15;
    }
    while ( v15 );
    if ( !v15 )
    {
      *(v13 - 1) = 0;
      v16 = 114LL;
      v17 = -2147024774;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"shell\\shell32\\pathcontrol.cpp",
        (const char *)(unsigned int)v17);
      return (unsigned int)v17;
    }
LABEL_10:
    v19 = a3->right - a3->left;
    *v13 = 0;
    PathCompactPathW(a2, pszPath, v19);
    if ( (format & 0x20000) != 0 )
      format = format & 0xFFFDFFFD | 2;
    if ( (int)AddLtrEscapeCharacters(pszPath, v23, v20) < 0 )
    {
      v17 = StringCchCopyW(v23, 0x104uLL, pszPath);
      if ( v17 < 0 )
      {
        v16 = 126LL;
        goto LABEL_9;
      }
    }
    v21 = v23;
    goto LABEL_17;
  }
  return 0LL;
}
