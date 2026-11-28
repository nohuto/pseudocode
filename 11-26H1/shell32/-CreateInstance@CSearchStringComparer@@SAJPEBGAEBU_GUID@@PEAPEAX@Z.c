/*
 * XREFs of ?CreateInstance@CSearchStringComparer@@SAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18052F0B4
 * Callers:
 *     ?CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z @ 0x18052B378 (-CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CSearchStringComparer@@UEAAKXZ @ 0x18052F470 (-Release@CSearchStringComparer@@UEAAKXZ.c)
 */

__int64 __fastcall CSearchStringComparer::CreateInstance(const unsigned __int16 *a1, const struct _GUID *a2, void **a3)
{
  LPVOID v5; // rax
  _QWORD *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ebx

  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &CSearchStringComparer::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
    CoTaskMemFree(*((LPVOID *)v5 + 2));
    v9 = _AllocString<CTCoAllocPolicy>(v8, v7, a1, v6 + 2);
    if ( v9 >= 0 )
      v9 = QISearch(v6, &stru_1806270A0, &GUID_8e42deb6_b232_4d4e_b9db_238315b2e28c, a3);
    CSearchStringComparer::Release((CSearchStringComparer *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
