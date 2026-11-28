/*
 * XREFs of ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x1805865B4
 * Callers:
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x180587058 (-WriteIconToICOFile@@YA_NPEBGH0@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     WINRT_IMPL_FreeLibrary @ 0x1802ABDC1 (WINRT_IMPL_FreeLibrary.c)
 *     EnumResourceNamesExW_0 @ 0x1802ABDCD (EnumResourceNamesExW_0.c)
 *     LoadResource_0 @ 0x1802AC0E8 (LoadResource_0.c)
 *     LockResource_0 @ 0x1802AC0F4 (LockResource_0.c)
 *     LoadLibraryExW_0 @ 0x1802AC5BB (LoadLibraryExW_0.c)
 *     FindResourceW_0 @ 0x1802AC7BB (FindResourceW_0.c)
 *     SizeofResource_0 @ 0x1802AC7C7 (SizeofResource_0.c)
 *     ?AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z @ 0x180586310 (-AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z.c)
 *     ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z @ 0x1805863F0 (-FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z.c)
 *     ?IsPNGImage@@YA_NPEBE@Z @ 0x180586458 (-IsPNGImage@@YA_NPEBE@Z.c)
 *     ?IsValidPNGImage@@YA_NPEBE@Z @ 0x180586484 (-IsValidPNGImage@@YA_NPEBE@Z.c)
 */

struct ICONRESOURCE *__fastcall ReadIconFromEXEFile(LPCWSTR lpSrc, int a2)
{
  struct ICONRESOURCE *v3; // rbx
  HMODULE Library; // rsi
  bool v5; // r12
  const WCHAR *v6; // rdx
  HRSRC ResourceW_0; // rax
  HGLOBAL Resource_0; // rax
  void *v9; // rcx
  _WORD *v10; // rdi
  int v11; // eax
  unsigned __int16 *v12; // rcx
  unsigned int v13; // eax
  int v14; // r14d
  unsigned int v15; // r15d
  HRSRC v16; // rax
  HRSRC v17; // r13
  HGLOBAL v18; // rax
  const unsigned __int8 *v19; // rax
  const unsigned __int8 *v20; // rdi
  const unsigned __int8 *v21; // rcx
  unsigned __int8 *v22; // rcx
  int v23; // r14d
  int v24; // r15d
  DWORD v25; // eax
  __int64 v26; // r13
  void *v27; // rcx
  DWORD v28; // eax
  __int64 v29; // r14
  void *v30; // rcx
  int v32; // [rsp+30h] [rbp-D0h]
  unsigned int v33; // [rsp+34h] [rbp-CCh]
  struct ICONRESOURCE *v34; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v35; // [rsp+40h] [rbp-C0h]
  LPCWSTR lpName; // [rsp+48h] [rbp-B8h] BYREF
  _WORD *v37; // [rsp+50h] [rbp-B0h]
  LONG_PTR lParam[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v39; // [rsp+68h] [rbp-98h]
  int v40; // [rsp+6Ch] [rbp-94h]
  WCHAR Dest[264]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v42; // [rsp+280h] [rbp+180h] BYREF

  v3 = 0LL;
  v34 = 0LL;
  if ( !ExpandEnvironmentStringsForUserW(0LL, lpSrc, Dest, 0x104u) )
    goto LABEL_33;
  Library = LoadLibraryExW_0(Dest, 0LL, 2u);
  if ( !Library )
    goto LABEL_33;
  v5 = 0;
  lpName = (LPCWSTR)&v42;
  if ( a2 >= 0 )
  {
    v39 = a2;
    v42 = 0;
    lParam[1] = 260LL;
    lParam[0] = (LONG_PTR)&lpName;
    v40 = 0;
    EnumResourceNamesExW_0(
      Library,
      (LPCWSTR)0xE,
      (ENUMRESNAMEPROCW)CIconResourceEnumHelper::MyEnumProcedure,
      (LONG_PTR)lParam,
      3u,
      0);
    v6 = lpName;
  }
  else
  {
    v6 = (const WCHAR *)(unsigned __int16)-(__int16)a2;
    lpName = v6;
  }
  ResourceW_0 = FindResourceW_0(Library, v6, (LPCWSTR)0xE);
  if ( ResourceW_0 )
  {
    Resource_0 = LoadResource_0(Library, ResourceW_0);
    if ( Resource_0 )
    {
      v37 = LockResource_0(Resource_0);
      v10 = v37;
      if ( v37 )
      {
        if ( v37[2] <= 0x3E8u )
        {
          v11 = CTLocalAllocPolicy::Alloc(
                  v9,
                  64,
                  ((unsigned __int64)(unsigned __int16)v37[2] << 6) + 1112,
                  (void **)&v34);
          v3 = v34;
          if ( v11 >= 0 )
          {
            v12 = (unsigned __int16 *)((char *)v34 + 524);
            *((_DWORD *)v34 + 261) = (unsigned __int16)v10[2];
            StringCchCopyW(v12, 0x104uLL, Dest);
            StringCchCopyW((unsigned __int16 *)v3 + 2, 0x104uLL, (unsigned __int16 *)&pszStart);
            v13 = *((_DWORD *)v3 + 261);
            v14 = 0;
            v35 = v13;
            v15 = 0;
            v32 = 0;
            while ( 1 )
            {
              v33 = v15;
              if ( v15 >= v13 )
              {
                v5 = *((_DWORD *)v3 + 261) != 0;
                break;
              }
              v16 = FindResourceW_0(Library, (LPCWSTR)(unsigned __int16)v10[7 * v15 + 9], (LPCWSTR)3);
              v17 = v16;
              if ( !v16 )
                break;
              v18 = LoadResource_0(Library, v16);
              if ( !v18 )
                break;
              v19 = (const unsigned __int8 *)LockResource_0(v18);
              v20 = v19;
              if ( !v19 )
                break;
              if ( IsPNGImage(v19) )
              {
                if ( !IsValidPNGImage(v21) )
                  break;
                v23 = v22[23] | ((v22[22] | ((v22[21] | (v22[20] << 8)) << 8)) << 8);
                if ( (unsigned int)(v23 - 1) > 0xFF )
                  goto LABEL_23;
                v24 = v22[19] | ((v22[18] | ((v22[17] | (v22[16] << 8)) << 8)) << 8);
                if ( (unsigned int)(v24 - 1) > 0xFF )
                {
                  v15 = v33;
LABEL_23:
                  v14 = v32;
LABEL_24:
                  --*((_DWORD *)v3 + 261);
                  goto LABEL_25;
                }
                v25 = SizeofResource_0(Library, v17);
                v26 = (__int64)v32 << 6;
                *(_DWORD *)((char *)v3 + v26 + 1072) = v25;
                if ( (int)CTLocalAllocPolicy::Alloc(v27, 64, v25, (void **)((char *)v3 + v26 + 1064)) < 0 )
                  break;
                memcpy_0(*(void **)((char *)v3 + v26 + 1064), v20, *(unsigned int *)((char *)v3 + v26 + 1072));
                *(_DWORD *)((char *)v3 + v26 + 1048) = v24;
                v15 = v33;
                *(_DWORD *)((char *)v3 + v26 + 1052) = v23;
                *(_QWORD *)((char *)v3 + v26 + 1088) = *(_QWORD *)((char *)v3 + v26 + 1064) + 16LL;
              }
              else
              {
                if ( (unsigned int)(*((_DWORD *)v20 + 2) - 2) > 0x1FE || (unsigned int)(*((_DWORD *)v20 + 1) - 1) > 0xFF )
                  goto LABEL_24;
                v28 = SizeofResource_0(Library, v17);
                v29 = (__int64)v14 << 6;
                *(_DWORD *)((char *)v3 + v29 + 1072) = v28;
                if ( (int)CTLocalAllocPolicy::Alloc(v30, 64, v28, (void **)((char *)v3 + v29 + 1064)) < 0 )
                  break;
                memcpy_0(*(void **)((char *)v3 + v29 + 1064), v20, *(unsigned int *)((char *)v3 + v29 + 1072));
                if ( !AdjustIconImagePointers((struct ICONRESOURCE *)((char *)v3 + v29 + 1048)) )
                  break;
              }
              v14 = ++v32;
LABEL_25:
              v10 = v37;
              ++v15;
              v13 = v35;
            }
          }
        }
      }
    }
  }
  WINRT_IMPL_FreeLibrary(Library);
  if ( !v5 )
  {
LABEL_33:
    FreeIconResource(&v34);
    return v34;
  }
  return v3;
}
