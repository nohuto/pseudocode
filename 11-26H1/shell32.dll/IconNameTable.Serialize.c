/*
 * XREFs of ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IconNameTable::Serialize(LPVOID *this, struct IStream *a2, unsigned __int16 *a3)
{
  __int64 v6; // rbp
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rdx
  unsigned __int16 *v10; // rax
  unsigned int v11; // ecx
  unsigned __int16 *v12; // r9
  __int64 v13; // rcx
  unsigned __int16 *v14; // r8
  unsigned __int16 *v15; // rcx
  __int64 v16; // rdx
  unsigned __int16 *v17; // rax
  unsigned int v18; // ecx
  const unsigned __int16 *v19; // r9
  __int64 v20; // rcx
  unsigned __int16 *v21; // r8
  unsigned __int16 *v22; // rcx
  __int64 v23; // rdx
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v27; // rdx
  unsigned __int16 *v28; // rax
  unsigned int v29; // ecx
  const wchar_t *v30; // r9
  __int64 v31; // rcx
  unsigned __int16 *v32; // r8
  unsigned __int16 *v33; // rcx
  struct IStreamVtbl *lpVtbl; // rax
  int v35; // eax
  __int64 v36; // rdx
  unsigned __int16 *v37; // rax
  unsigned int v38; // ecx
  const wchar_t *v39; // rcx
  unsigned __int16 *v40; // rax
  unsigned __int16 *v41; // rcx
  int v42; // [rsp+30h] [rbp-258h] BYREF
  int v43; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v44[256]; // [rsp+40h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v6 = 2147483646LL;
  if ( a3 )
  {
    v27 = 64000LL;
    v28 = a3;
    do
    {
      if ( !*v28 )
      {
        break;
      }
      ++v28;
      --v27;
    }
    while ( v27 );
    v29 = v27 == 0 ? 0x80070057 : 0;
    if ( v27 )
    {
      v30 = L"  Icon Lookup Table Serialize Begin\r\n";
      v31 = 2147483646LL;
      v32 = &a3[64000 - v27];
      do
      {
        if ( !v31 )
        {
          break;
        }
        if ( !*v30 )
        {
          break;
        }
        *v32++ = *v30++;
        --v31;
        --v27;
      }
      while ( v27 );
      v33 = v32 - 1;
      if ( v27 )
      {
        v33 = v32;
      }
      *v33 = 0;
      v29 = v27 == 0 ? 0x8007007A : 0;
    }
    v8 = 0;
    if ( v29 != -2147024774 )
    {
      v8 = v29;
    }
    if ( v8 < 0 )
    {
      v25 = 10LL;
      goto LABEL_38;
    }
  }
  v42 = 65537;
  if ( a2 )
  {
    lpVtbl = a2->lpVtbl;
    v43 = 0;
    v35 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, int *))lpVtbl->Write)(a2, &v42, 4LL, &v43);
    v8 = v35;
    if ( v35 < 0 )
    {
      v24 = (unsigned int)v35;
      v23 = 17LL;
      goto LABEL_37;
    }
  }
  if ( a3 )
  {
    v7 = StringCchPrintfW(v44, 0x100uLL, L"    Version: %08X");
    v8 = 0;
    if ( v7 != -2147024774 )
    {
      v8 = v7;
    }
    if ( v8 < 0 )
    {
      v23 = 47LL;
      goto LABEL_36;
    }
    v9 = 64000LL;
    v10 = a3;
    do
    {
      if ( !*v10 )
      {
        break;
      }
      ++v10;
      --v9;
    }
    while ( v9 );
    v11 = v9 == 0 ? 0x80070057 : 0;
    if ( v9 )
    {
      v12 = v44;
      v13 = 2147483646LL;
      v14 = &a3[64000 - v9];
      do
      {
        if ( !v13 )
        {
          break;
        }
        if ( !*v12 )
        {
          break;
        }
        *v14++ = *v12++;
        --v13;
        --v9;
      }
      while ( v9 );
      v15 = v14 - 1;
      if ( v9 )
      {
        v15 = v14;
      }
      *v15 = 0;
      v11 = v9 == 0 ? 0x8007007A : 0;
    }
    v8 = 0;
    if ( v11 != -2147024774 )
    {
      v8 = v11;
    }
    if ( v8 < 0 )
    {
      v23 = 49LL;
      goto LABEL_36;
    }
    v16 = 64000LL;
    v17 = a3;
    do
    {
      if ( !*v17 )
      {
        break;
      }
      ++v17;
      --v16;
    }
    while ( v16 );
    v18 = v16 == 0 ? 0x80070057 : 0;
    if ( v16 )
    {
      v19 = L"\r\n";
      v20 = 2147483646LL;
      v21 = &a3[64000 - v16];
      do
      {
        if ( !v20 )
        {
          break;
        }
        if ( !*v19 )
        {
          break;
        }
        *v21++ = *v19++;
        --v20;
        --v16;
      }
      while ( v16 );
      v22 = v21 - 1;
      if ( v16 )
      {
        v22 = v21;
      }
      *v22 = 0;
      v18 = v16 == 0 ? 0x8007007A : 0;
    }
    v8 = 0;
    if ( v18 != -2147024774 )
    {
      v8 = v18;
    }
    if ( v8 < 0 )
    {
      v23 = 50LL;
LABEL_36:
      v24 = (unsigned int)v8;
LABEL_37:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)v24);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        52LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        (const char *)(unsigned int)v8);
      v25 = 12LL;
LABEL_38:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v25,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        (const char *)(unsigned int)v8);
      return (unsigned int)v8;
    }
  }
  v8 = IconNameTable::WriteIcons(this, a2, a3);
  if ( v8 < 0 )
  {
    v25 = 13LL;
    goto LABEL_38;
  }
  if ( a3 )
  {
    v36 = 64000LL;
    v37 = a3;
    do
    {
      if ( !*v37 )
      {
        break;
      }
      ++v37;
      --v36;
    }
    while ( v36 );
    v38 = v36 == 0 ? 0x80070057 : 0;
    if ( v36 )
    {
      v39 = L"  Icon Lookup Table Serialize End\r\n";
      v40 = &a3[64000 - v36];
      do
      {
        if ( !v6 )
        {
          break;
        }
        if ( !*v39 )
        {
          break;
        }
        *v40++ = *v39++;
        --v6;
        --v36;
      }
      while ( v36 );
      v41 = v40 - 1;
      if ( v36 )
      {
        v41 = v40;
      }
      *v41 = 0;
      v38 = v36 == 0 ? 0x8007007A : 0;
    }
    v8 = 0;
    if ( v38 != -2147024774 )
    {
      v8 = v38;
    }
    if ( v8 < 0 )
    {
      v25 = 17LL;
      goto LABEL_38;
    }
  }
  return 0LL;
}
