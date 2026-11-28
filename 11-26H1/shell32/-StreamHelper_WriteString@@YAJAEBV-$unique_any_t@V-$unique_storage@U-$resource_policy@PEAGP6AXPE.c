/*
 * XREFs of ?StreamHelper_WriteString@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAGPEAUIStream@@PEBG@Z @ 0x1800174B0
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180014C90 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall StreamHelper_WriteString(__int64 *a1, _WORD *a2, __int64 *a3, _WORD *a4)
{
  _WORD *v8; // rax
  __int64 v9; // rdx
  int v10; // r10d
  int v11; // ecx
  __int64 v12; // r9
  __int64 v13; // rcx
  _WORD *v14; // r8
  _WORD *v15; // rcx
  int v16; // ebx
  __int64 v17; // rdx
  _WORD *v18; // rax
  const unsigned __int16 *v19; // rcx
  _WORD *v20; // r8
  _WORD *v21; // rcx
  int v22; // ebx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v27; // rbp
  __int64 v28; // rax
  int v29; // eax
  unsigned int v30; // esi
  unsigned __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // rdx
  int v34; // eax
  unsigned int v35; // ebx
  __int64 v36; // rax
  int v37; // eax
  unsigned int v38; // ebx
  int v39; // [rsp+30h] [rbp-48h] BYREF
  __int64 v40; // [rsp+38h] [rbp-40h] BYREF
  __int64 v41; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( a3 )
  {
    v24 = *a1;
    if ( v24 )
    {
      v25 = -1LL;
      while ( *(_WORD *)(v24 + 2 * v25++ + 2) != 0 )
        ;
      v27 = v25 + 1;
      v39 = 0;
      v28 = *a3;
      v41 = v27;
      v29 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, __int64, int *))(v28 + 32))(a3, &v41, 8LL, &v39);
      v30 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)(unsigned int)v29);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4C,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)v30);
        return v30;
      }
      v31 = 2LL * (unsigned int)v27;
      if ( v31 > 0xFFFFFFFF )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4F,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)0x80070216LL);
        return 2147942934LL;
      }
      v32 = *a3;
      v33 = *a1;
      LODWORD(v40) = 0;
      v34 = (*(__int64 (__fastcall **)(__int64 *, __int64, unsigned __int64, __int64 *))(v32 + 32))(a3, v33, v31, &v40);
      v35 = v34;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)(unsigned int)v34);
        return v35;
      }
    }
    else
    {
      v36 = *a3;
      v40 = 0LL;
      v39 = 0;
      v37 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, __int64, int *))(v36 + 32))(a3, &v40, 8LL, &v39);
      v38 = v37;
      if ( v37 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)(unsigned int)v37);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x47,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)v38);
        return v38;
      }
    }
  }
  if ( a2 && a4 )
  {
    v8 = a2;
    v9 = 64000LL;
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v9;
    }
    while ( v9 );
    v10 = -2147024809;
    v11 = -2147024809;
    v12 = 2147483646LL;
    if ( v9 )
    {
      v13 = 2147483646LL;
      v14 = &a2[64000 - v9];
      do
      {
        if ( !v13 )
          break;
        if ( !*a4 )
          break;
        *v14++ = *a4++;
        --v13;
        --v9;
      }
      while ( v9 );
      v15 = v14 - 1;
      if ( v9 )
        v15 = v14;
      *v15 = 0;
      v11 = -2147024774;
      if ( v9 )
        v11 = 0;
    }
    v16 = 0;
    if ( v11 != -2147024774 )
      v16 = v11;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x58,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v16);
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
        if ( !v12 )
          break;
        if ( !*v19 )
          break;
        *v20++ = *v19++;
        --v12;
        --v17;
      }
      while ( v17 );
      v21 = v20 - 1;
      v10 = -2147024774;
      if ( v17 )
      {
        v21 = v20;
        v10 = 0;
      }
      *v21 = 0;
    }
    v22 = 0;
    if ( v10 != -2147024774 )
      v22 = v10;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x59,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v22);
      return (unsigned int)v22;
    }
  }
  return 0LL;
}
