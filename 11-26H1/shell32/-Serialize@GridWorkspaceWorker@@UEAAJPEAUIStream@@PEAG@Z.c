/*
 * XREFs of ?Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x18012E240
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z @ 0x180019508 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GridWorkspaceWorker::Serialize(GridWorkspaceWorker *this, struct IStream *a2, unsigned __int16 *a3)
{
  _WORD *v6; // rax
  void *v7; // rdi
  __int64 v8; // r9
  const unsigned __int16 *v9; // r8
  int v10; // eax
  int v11; // eax
  int v12; // ebx
  unsigned __int16 *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r11
  unsigned int v16; // ecx
  unsigned __int16 *v17; // r10
  __int64 v18; // rcx
  unsigned __int16 *v19; // r9
  unsigned __int16 *v20; // rcx
  __int64 v21; // rdx
  unsigned __int16 *v22; // rax
  unsigned int v23; // ecx
  const unsigned __int16 *v24; // rcx
  unsigned __int16 *v25; // rax
  unsigned __int16 *v26; // rcx
  __int64 v27; // rdx
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  struct IStreamVtbl *lpVtbl; // rax
  int v32; // eax
  struct IStreamVtbl *v33; // rax
  int v34; // eax
  int v35; // [rsp+20h] [rbp-E0h]
  int v36; // [rsp+28h] [rbp-D8h]
  void *v37; // [rsp+30h] [rbp-D0h] BYREF
  int v38; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v39[256]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v6 = CoTaskMemAlloc(0x1CuLL);
  v7 = v6;
  if ( !v6 )
    goto LABEL_43;
  *v6 = 0;
  v6[13] = 0;
  v8 = *((unsigned int *)this + 6);
  v9 = (const unsigned __int16 *)*((_QWORD *)this + 4);
  v37 = v6;
  v36 = *((_DWORD *)this + 3);
  v35 = *((_DWORD *)this + 2);
  v10 = StringCchPrintfW(v6, 0xDuLL, v9, v8, v35, v36);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4B,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
      (const char *)(unsigned int)v10);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(&v37);
    v7 = v37;
  }
  if ( !v7 )
  {
LABEL_43:
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)9,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
      (const char *)0x8007000ELL);
    return (unsigned int)v12;
  }
  v37 = (void *)*((_QWORD *)this + 1);
  if ( a2 )
  {
    lpVtbl = a2->lpVtbl;
    v38 = 0;
    v32 = ((__int64 (__fastcall *)(struct IStream *, void **, __int64, int *))lpVtbl->Write)(a2, &v37, 8LL, &v38);
    v12 = v32;
    if ( v32 < 0 )
    {
      v28 = (unsigned int)v32;
      v27 = 17LL;
      goto LABEL_40;
    }
  }
  if ( a3 )
  {
    v11 = StringCchPrintfW(v39, 0x100uLL, L"      Key: %s", v7);
    v12 = 0;
    if ( v11 != -2147024774 )
      v12 = v11;
    if ( v12 < 0 )
    {
      v27 = 34LL;
      goto LABEL_39;
    }
    v13 = a3;
    v14 = 64000LL;
    do
    {
      if ( !*v13 )
        break;
      ++v13;
      --v14;
    }
    while ( v14 );
    v15 = 2147483646LL;
    v16 = v14 == 0 ? 0x80070057 : 0;
    if ( v14 )
    {
      v17 = v39;
      v18 = 2147483646LL;
      v19 = &a3[64000 - v14];
      do
      {
        if ( !v18 )
          break;
        if ( !*v17 )
          break;
        *v19++ = *v17++;
        --v18;
        --v14;
      }
      while ( v14 );
      v20 = v19 - 1;
      if ( v14 )
        v20 = v19;
      *v20 = 0;
      v16 = v14 == 0 ? 0x8007007A : 0;
    }
    v12 = 0;
    if ( v16 != -2147024774 )
      v12 = v16;
    if ( v12 < 0 )
    {
      v27 = 49LL;
      goto LABEL_39;
    }
    v21 = 64000LL;
    v22 = a3;
    do
    {
      if ( !*v22 )
        break;
      ++v22;
      --v21;
    }
    while ( v21 );
    v23 = v21 == 0 ? 0x80070057 : 0;
    if ( v21 )
    {
      v24 = L"\r\n";
      v25 = &a3[64000 - v21];
      do
      {
        if ( !v15 )
          break;
        if ( !*v24 )
          break;
        *v25++ = *v24++;
        --v15;
        --v21;
      }
      while ( v21 );
      v26 = v25 - 1;
      if ( v21 )
        v26 = v25;
      *v26 = 0;
      v23 = v21 == 0 ? 0x8007007A : 0;
    }
    v12 = 0;
    if ( v23 != -2147024774 )
      v12 = v23;
    if ( v12 < 0 )
    {
      v27 = 50LL;
LABEL_39:
      v28 = (unsigned int)v12;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v27,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)v28);
      v29 = 10LL;
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v29,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
        (const char *)(unsigned int)v12);
      CoTaskMemFree(v7);
      return (unsigned int)v12;
    }
  }
  LODWORD(v37) = *((_DWORD *)this + 6);
  if ( a2 )
  {
    v33 = a2->lpVtbl;
    v38 = 0;
    v34 = ((__int64 (__fastcall *)(struct IStream *, void **, __int64, int *))v33->Write)(a2, &v37, 4LL, &v38);
    v12 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v34);
      v29 = 11LL;
      goto LABEL_41;
    }
  }
  CoTaskMemFree(v7);
  return 0LL;
}
