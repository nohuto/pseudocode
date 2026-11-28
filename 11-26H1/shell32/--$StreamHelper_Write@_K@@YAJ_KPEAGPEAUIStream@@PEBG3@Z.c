/*
 * XREFs of ??$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z @ 0x18000EDF0
 * Callers:
 *     ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18000EABC (-WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x180017810 (-WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 StreamHelper_Write<unsigned __int64>(__int64 a1, _WORD *a2, __int64 *a3, const unsigned __int16 *a4, ...)
{
  unsigned int v6; // ebx
  _WORD *v7; // rax
  __int64 v8; // rdx
  int v9; // r11d
  int v10; // ecx
  __int64 v11; // r10
  unsigned __int16 *v12; // r8
  __int64 v13; // rcx
  _WORD *v14; // r9
  _WORD *v15; // rcx
  int v16; // ebx
  __int64 v17; // rdx
  _WORD *v18; // rax
  const unsigned __int16 *v19; // rcx
  _WORD *v20; // r8
  _WORD *v21; // rcx
  int v22; // ebx
  __int64 v24; // rax
  int v25; // eax
  unsigned int v26; // edi
  int v27; // [rsp+20h] [rbp-248h]
  int v28; // [rsp+30h] [rbp-238h] BYREF
  __int64 v29; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v30[256]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v29 = a1;
  if ( a3 )
  {
    v24 = *a3;
    v28 = 0;
    v25 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, __int64, int *))(v24 + 32))(a3, &v29, 8LL, &v28);
    v26 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v25,
        v27);
      return v26;
    }
    a1 = v29;
  }
  if ( a2 && a4 )
  {
    v6 = StringCchPrintfW(v30, 0x100uLL, a4, a1);
    if ( (int)(v6 + 0x80000000) >= 0 && v6 != -2147024774 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)v6,
        v27);
      return v6;
    }
    v7 = a2;
    v8 = 64000LL;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v8;
    }
    while ( v8 );
    v9 = -2147024809;
    v10 = -2147024809;
    v11 = 2147483646LL;
    if ( v8 )
    {
      v12 = v30;
      v13 = 2147483646LL;
      v14 = &a2[64000 - v8];
      do
      {
        if ( !v13 )
          break;
        if ( !*v12 )
          break;
        *v14++ = *v12++;
        --v13;
        --v8;
      }
      while ( v8 );
      v15 = v14 - 1;
      if ( v8 )
        v15 = v14;
      *v15 = 0;
      v10 = -2147024774;
      if ( v8 )
        v10 = 0;
    }
    v16 = 0;
    if ( v10 != -2147024774 )
      v16 = v10;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v16,
        v27);
      return (unsigned int)v16;
    }
    v17 = 64000LL;
    v18 = a2;
    do
    {
      if ( !*v18 )
        break;
      ++v18;
      --v17;
    }
    while ( v17 );
    if ( v17 )
    {
      v19 = L"\r\n";
      v20 = &a2[64000 - v17];
      do
      {
        if ( !v11 )
          break;
        if ( !*v19 )
          break;
        *v20++ = *v19++;
        --v11;
        --v17;
      }
      while ( v17 );
      v21 = v20 - 1;
      v9 = -2147024774;
      if ( v17 )
      {
        v21 = v20;
        v9 = 0;
      }
      *v21 = 0;
    }
    v22 = 0;
    if ( v9 != -2147024774 )
      v22 = v9;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v22,
        v27);
      return (unsigned int)v22;
    }
  }
  return 0LL;
}
