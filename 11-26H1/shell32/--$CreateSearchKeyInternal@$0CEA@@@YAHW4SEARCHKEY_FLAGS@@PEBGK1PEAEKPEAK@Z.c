/*
 * XREFs of ??$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z @ 0x180584D54
 * Callers:
 *     ?CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z @ 0x18058500C (-CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?FillSearchKeyBuffer@@YAXW4SEARCHKEY_FLAGS@@PEAEKKK1K@Z @ 0x1805850E0 (-FillSearchKeyBuffer@@YAXW4SEARCHKEY_FLAGS@@PEAEKKK1K@Z.c)
 *     ?ValidateAndCalculateSearchKeyLength@@YAKW4SEARCHKEY_FLAGS@@PEAEKPEAK2@Z @ 0x180585424 (-ValidateAndCalculateSearchKeyLength@@YAKW4SEARCHKEY_FLAGS@@PEAEKPEAK2@Z.c)
 */

__int64 __fastcall CreateSearchKeyInternal<576>(
        unsigned int a1,
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        __int64 a5,
        unsigned int a6,
        unsigned int *a7)
{
  signed int Error; // edi
  BOOL valid; // eax
  const WCHAR *v12; // rsi
  WCHAR *lpDestStr; // rdx
  unsigned int v14; // eax
  SIZE_T v15; // rbx
  SIZE_T v16; // rdi
  LPWSTR v17; // rbx
  WCHAR *v18; // rax
  unsigned int v19; // esi
  LPWSTR v20; // rdx
  _BYTE *v21; // rdx
  int v23; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v24[3]; // [rsp+54h] [rbp-ACh] BYREF
  int cchDest[2]; // [rsp+60h] [rbp-A0h]
  LPWSTR v26; // [rsp+68h] [rbp-98h]
  _BYTE v27[576]; // [rsp+70h] [rbp-90h] BYREF

  Error = 0;
  *(_QWORD *)cchDest = 576LL;
  v26 = 0LL;
  *a7 = 0;
  valid = IsValidLocaleName(a2);
  v12 = &pszStart;
  lpDestStr = (WCHAR *)v27;
  if ( valid )
    v12 = a2;
  if ( v26 )
    lpDestStr = v26;
  if ( LCMapStringEx(v12, 0x30410u, a4, -1, lpDestStr, cchDest[0], 0LL, 0LL, 0LL) )
    goto LABEL_21;
  Error = ResultFromKnownLastError();
  if ( Error != -2147024774 )
  {
LABEL_19:
    if ( Error >= 0 )
    {
      v19 = 0;
      v17 = v26;
LABEL_31:
      *a7 = v19;
      goto LABEL_33;
    }
LABEL_32:
    v17 = v26;
    goto LABEL_33;
  }
  v14 = LCMapStringEx(v12, 0x30410u, a4, -1, 0LL, 0, 0LL, 0LL, 0LL);
  v15 = v14;
  if ( !v14 )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_32;
  }
  if ( (unsigned int)v15 < 0x240 )
  {
    v17 = v26;
    LODWORD(v16) = cchDest[0];
    goto LABEL_14;
  }
  v16 = v15;
  v26 = (LPWSTR)operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v26;
  if ( v26 )
  {
    *(_QWORD *)cchDest = v16;
LABEL_14:
    v18 = (WCHAR *)v27;
    if ( v17 )
      v18 = v17;
    if ( LCMapStringEx(v12, 0x30410u, a4, -1, v18, v16, 0LL, 0LL, 0LL) )
    {
      Error = 0;
LABEL_21:
      v17 = v26;
      v20 = (LPWSTR)v27;
      v24[0] = 0;
      v23 = 0;
      if ( v26 )
        v20 = v26;
      v19 = ValidateAndCalculateSearchKeyLength(a1, v20, (unsigned int)cchDest[0], v24, &v23);
      if ( v19 && a6 )
      {
        if ( v19 > a6 )
        {
          v19 = 0;
          Error = -2147024774;
        }
        else
        {
          v21 = v27;
          if ( v17 )
            v21 = v17;
          FillSearchKeyBuffer(a1, v21, (unsigned int)cchDest[0], v24[0], v23, a5, v19);
          *(_BYTE *)(v19 - 1 + a5) = 0;
        }
      }
      goto LABEL_31;
    }
    Error = ResultFromKnownLastError();
    goto LABEL_19;
  }
  Error = -2147024882;
LABEL_33:
  CZeroInitNew::operator delete(v17);
  return (unsigned int)Error;
}
