/*
 * XREFs of ??$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z @ 0x18057DBF8
 * Callers:
 *     ?CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z @ 0x18057DE80 (-CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801572B8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?FillSearchKeyBuffer@@YAXW4SEARCHKEY_FLAGS@@PEAEKKK1K@Z @ 0x18057DF60 (-FillSearchKeyBuffer@@YAXW4SEARCHKEY_FLAGS@@PEAEKKK1K@Z.c)
 *     ?ValidateAndCalculateSearchKeyLength@@YAKW4SEARCHKEY_FLAGS@@PEAEKPEAK2@Z @ 0x18057E1A4 (-ValidateAndCalculateSearchKeyLength@@YAKW4SEARCHKEY_FLAGS@@PEAEKPEAK2@Z.c)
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
  const WCHAR *v10; // rsi
  int v11; // r14d
  signed int Error; // ebx
  unsigned int v13; // eax
  DirectUI *v14; // rdi
  DirectUI *v15; // rbx
  LPWSTR v16; // rdi
  WCHAR *v17; // rax
  unsigned int v18; // esi
  LPWSTR v19; // rdx
  unsigned int v20; // eax
  __int64 v21; // r8
  WCHAR *v22; // rdx
  unsigned int v24; // [rsp+54h] [rbp-ACh] BYREF
  int v25; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int *v26; // [rsp+60h] [rbp-A0h]
  int cchDest[2]; // [rsp+70h] [rbp-90h]
  LPWSTR v28; // [rsp+78h] [rbp-88h]
  WCHAR lpDestStr[288]; // [rsp+80h] [rbp-80h] BYREF

  v26 = a7;
  *a7 = 0;
  *(_QWORD *)cchDest = 576LL;
  v28 = 0LL;
  v10 = &pvParam;
  if ( IsValidLocaleName(a2) )
    v10 = a2;
  v11 = LCMapStringEx(v10, 0x30410u, a4, -1, lpDestStr, cchDest[0], 0LL, 0LL, 0LL);
  if ( !v11 )
  {
    Error = ResultFromKnownLastError();
    if ( Error == -2147024774 )
    {
      v13 = LCMapStringEx(v10, 0x30410u, a4, -1, 0LL, 0, 0LL, 0LL, 0LL);
      v14 = (DirectUI *)v13;
      if ( !v13 )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_29;
      }
      v15 = v14;
      if ( (unsigned __int64)v14 < 0x240 )
      {
        v16 = v28;
        LODWORD(v15) = cchDest[0];
      }
      else
      {
        v28 = (LPWSTR)operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
        v16 = v28;
        if ( !v28 )
        {
          Error = -2147024882;
          goto LABEL_30;
        }
        *(_QWORD *)cchDest = v15;
      }
      v17 = lpDestStr;
      if ( v16 )
        v17 = v16;
      v11 = LCMapStringEx(v10, 0x30410u, a4, -1, v17, (int)v15, 0LL, 0LL, 0LL);
      if ( v11 )
        goto LABEL_4;
      Error = ResultFromKnownLastError();
    }
    if ( Error >= 0 )
      goto LABEL_18;
LABEL_29:
    v16 = v28;
    goto LABEL_30;
  }
LABEL_4:
  Error = 0;
LABEL_18:
  v18 = 0;
  v16 = v28;
  if ( v11 )
  {
    v19 = lpDestStr;
    if ( v28 )
      v19 = v28;
    v20 = ValidateAndCalculateSearchKeyLength(a1, v19, (unsigned int)cchDest[0], &v24, &v25);
    v18 = v20;
    if ( v20 && a6 )
    {
      if ( v20 > a6 )
      {
        v18 = 0;
        Error = -2147024774;
      }
      else
      {
        v22 = lpDestStr;
        if ( v16 )
          v22 = v16;
        FillSearchKeyBuffer(a1, v22, v21, v24, v25, a5, v20);
        *(_BYTE *)(v18 - 1 + a5) = 0;
      }
    }
  }
  *v26 = v18;
LABEL_30:
  CZeroInitNew::operator delete(v16);
  return (unsigned int)Error;
}
