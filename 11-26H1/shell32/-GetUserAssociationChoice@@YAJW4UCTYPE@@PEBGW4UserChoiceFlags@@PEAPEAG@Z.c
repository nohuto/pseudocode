/*
 * XREFs of ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z @ 0x1801EA0A8
 * Callers:
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z @ 0x180203C9C (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800F3BAC (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x180171528 (-IsFileExt@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetUserAssociationChoice(int a1, const unsigned __int16 *a2, __int64 a3, void **a4)
{
  int v6; // ebx
  void ***v7; // rax
  void ***v8; // rdi
  void **v9; // rax
  void ***v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int16 v14[264]; // [rsp+30h] [rbp-238h] BYREF

  *a4 = 0LL;
  v6 = -2147024809;
  if ( a1 )
  {
    if ( a1 != 1 )
    {
      if ( a1 == 2 )
      {
        v6 = StringCchPrintfW(
               v14,
               0x104uLL,
               L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations\\%s\\UserChoice",
               a2);
        if ( v6 >= 0 )
          return (unsigned int)SHRegAllocData(HKEY_CURRENT_USER, v14, L"Progid", 2u, a4);
      }
      return (unsigned int)v6;
    }
    v10 = (void ***)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v10;
    if ( !v10 )
      return (unsigned int)-2147024882;
    v10[1] = 0LL;
    v9 = &CUserChoiceForUrlAssociation::`vftable';
  }
  else
  {
    if ( !IsFileExt(a2) )
      return (unsigned int)v6;
    v6 = -2147024882;
    v7 = (void ***)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( !v7 )
      return (unsigned int)v6;
    v7[1] = 0LL;
    v9 = &CUserChoiceForFileAssociation::`vftable';
  }
  *v8 = v9;
  v6 = ((__int64 (__fastcall *)(void ***, const unsigned __int16 *, __int64))v9[1])(v8, a2, 1LL);
  if ( v6 >= 0 )
    v6 = _AllocString<CTCoAllocPolicy>(v12, v11, (const WCHAR *)v8[1], a4);
  ((void (__fastcall *)(void ***, __int64))**v8)(v8, 1LL);
  return (unsigned int)v6;
}
