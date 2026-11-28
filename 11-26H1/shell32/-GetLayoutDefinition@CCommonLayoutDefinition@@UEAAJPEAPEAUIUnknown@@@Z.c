/*
 * XREFs of ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180103800
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x180083DA0 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     ??0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z @ 0x180103A2C (--0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z.c)
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommonLayoutDefinition::GetLayoutDefinition(CCommonLayoutDefinition *this, struct IUnknown **a2)
{
  int v4; // r8d
  unsigned int i; // edx
  HMODULE v6; // rdi
  HRSRC ResourceW; // rax
  HRSRC v8; // rsi
  unsigned int v9; // ebx
  HGLOBAL Resource; // rax
  const CHAR *v11; // rbp
  unsigned int v12; // esi
  WCHAR *v13; // rdi
  unsigned int Error; // eax
  __int64 v15; // rdx
  IStream *v16; // rsi
  LPVOID v18; // rax
  CStreamWithLayoutType *v19; // rax
  CStreamWithLayoutType *v20; // rbp

  *a2 = 0LL;
  LOWORD(v4) = 3;
  for ( i = 0; i < 0xE; ++i )
  {
    if ( dword_180648640[3 * i] == *((_DWORD *)this + 5) )
    {
      v4 = dword_180648640[3 * i + 1];
      break;
    }
  }
  v6 = g_hinst;
  ResourceW = FindResourceW(g_hinst, (LPCWSTR)(unsigned __int16)v4, L"UIFILE");
  v8 = ResourceW;
  v9 = -2147024882;
  if ( ResourceW
    && (Resource = LoadResource(v6, ResourceW)) != 0LL
    && (v11 = (const CHAR *)LockResource(Resource)) != 0LL )
  {
    v12 = SizeofResource(v6, v8) + 1;
    if ( !is_mul_ok(v12, 2uLL) )
      return (unsigned int)-2147024362;
    v13 = (WCHAR *)LocalAlloc(0x40u, 2LL * v12);
    Error = v13 == 0LL ? 0x8007000E : 0;
    if ( !v13 )
      return Error;
    SHAnsiToUnicode(v11, v13, v12);
  }
  else
  {
    Error = ResultFromLastError();
    v13 = 0LL;
    if ( (Error & 0x80000000) != 0 )
      return Error;
  }
  v15 = -1LL;
  do
    ++v15;
  while ( v13[v15] );
  v16 = SHCreateMemStream((const BYTE *)v13, 2 * (int)v15 + 2);
  if ( v16 )
  {
    v18 = operator new(0x20uLL);
    if ( v18 )
    {
      v19 = (CStreamWithLayoutType *)CStreamWithLayoutType::CStreamWithLayoutType(v18, *((unsigned int *)this + 5), v16);
      v20 = v19;
      if ( v19 )
      {
        v9 = QISearch(
               v19,
               &`CStreamWithLayoutType::QueryInterface'::`2'::qit,
               &GUID_00000000_0000_0000_c000_000000000046,
               (void **)a2);
        CStreamWithLayoutType::Release(v20);
      }
    }
    ((void (__fastcall *)(IStream *))v16->lpVtbl->Release)(v16);
  }
  LocalFree(v13);
  return v9;
}
