/*
 * XREFs of ?_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z @ 0x18044E538
 * Callers:
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180097A44 (-SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180081324 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180084028 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1801D80EC (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Trim@ShStrW@@QEAAXXZ @ 0x18053700C (-Trim@ShStrW@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetNextToken(
        const unsigned __int16 *a1,
        int a2,
        enum PARSE_TOKEN_TYPE *a3,
        unsigned __int16 **a4,
        const unsigned __int16 **a5)
{
  const unsigned __int16 *v8; // rdi
  int v9; // ebx
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // ecx
  int v13; // r9d
  unsigned int v14; // edx
  unsigned __int16 v15; // r8
  int v16; // eax
  unsigned __int64 v17; // r15
  __int64 v18; // rcx
  void *v19; // r10
  unsigned __int16 *v21; // [rsp+20h] [rbp-A1h] BYREF
  unsigned __int16 v22; // [rsp+28h] [rbp-99h] BYREF
  _WORD v23[68]; // [rsp+30h] [rbp-91h] BYREF
  LPCWSTR lpString; // [rsp+B8h] [rbp-9h]
  int v25; // [rsp+C0h] [rbp-1h]

  v8 = a1;
  if ( !*a1 )
    goto LABEL_37;
  if ( !a2 )
  {
    if ( *a1 != 92 )
    {
      switch ( *a1 )
      {
        case ':':
          *(_DWORD *)a3 = 1;
LABEL_10:
          *a5 = a1 + 1;
          return 0;
        case '=':
          *(_DWORD *)a3 = 2;
          goto LABEL_10;
        case '&':
          *(_DWORD *)a3 = 3;
          goto LABEL_10;
      }
      goto LABEL_11;
    }
LABEL_37:
    *(_DWORD *)a3 = 4;
    *a5 = 0LL;
    return 1;
  }
LABEL_11:
  v23[0] = 0;
  lpString = v23;
  v25 = 65;
  v9 = 0;
  do
  {
    if ( !*v8 )
    {
LABEL_32:
      ShStrW::Trim((ShStrW *)v23);
      v21 = 0LL;
      v17 = lstrlenW(lpString) + 1;
      v9 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v18, 64, v17, &v21);
      if ( v9 >= 0 )
      {
        v9 = StringCchCopyW(v21, v17, (unsigned __int16 *)lpString);
        if ( v9 < 0 )
        {
          LocalFree(v19);
        }
        else
        {
          *a4 = (unsigned __int16 *)v19;
          *(_DWORD *)a3 = 0;
          *a5 = v8;
        }
      }
      goto LABEL_36;
    }
    if ( !a2 )
    {
      v10 = *v8;
      LOWORD(v10) = v10 - 38;
      if ( (unsigned __int16)v10 <= 0x36u )
      {
        v11 = 0x40000000900001LL;
        if ( _bittest64(&v11, v10) )
          break;
      }
    }
    if ( *v8 != 37 )
    {
      v16 = ShStrW::Append((ShStrW *)v23, v8++, 1u);
LABEL_29:
      v9 = v16;
      continue;
    }
    ++v8;
    v12 = 0;
    v13 = 0;
    while ( 1 )
    {
      v14 = *v8;
      if ( v14 - 48 > 9 )
        break;
      v12 = v14 + 16 * v12 - 48;
LABEL_24:
      ++v8;
      if ( ++v13 >= 2 )
        goto LABEL_25;
    }
    v15 = v14 - 32;
    if ( v14 < 0x61 )
      v15 = *v8;
    if ( (unsigned __int16)(v15 - 65) <= 5u )
    {
      v12 = v15 + 16 * v12 - 55;
      goto LABEL_24;
    }
LABEL_25:
    if ( v12 > 0 )
    {
      v22 = v12;
      v16 = ShStrW::Append((ShStrW *)v23, &v22, 1u);
      goto LABEL_29;
    }
    v9 = -2147024809;
  }
  while ( v9 >= 0 );
  if ( v9 >= 0 )
    goto LABEL_32;
LABEL_36:
  ShStrW::Reset((ShStrW *)v23);
  return (unsigned int)v9;
}
