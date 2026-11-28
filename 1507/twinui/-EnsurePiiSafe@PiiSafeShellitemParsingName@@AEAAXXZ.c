/*
 * XREFs of ?EnsurePiiSafe@PiiSafeShellitemParsingName@@AEAAXXZ @ 0x180515178
 * Callers:
 *     ??0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@0@Z @ 0x180514F64 (--0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@0@Z.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEAVPiiSafeShellitemParsingName@@PEAUIShellItem@@@Z @ 0x180514FD8 (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEAVPiiSafeShellitemParsingName@@PEAUIShellItem@@.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEAAPEBGXZ @ 0x180515650 (-Get@PiiSafeShellitemParsingName@@QEAAPEBGXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     CompareStringOrdinal_0 @ 0x18013BCB2 (CompareStringOrdinal_0.c)
 */

void __fastcall PiiSafeShellitemParsingName::EnsurePiiSafe(PiiSafeShellitemParsingName *this)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned __int64 v4; // rax
  WCHAR *v5; // rdi
  _QWORD v6[6]; // [rsp+30h] [rbp-A8h] BYREF
  WCHAR String1[48]; // [rsp+60h] [rbp-78h] BYREF

  if ( !*((_BYTE *)this + 8) )
  {
    v2 = *(_QWORD *)this;
    if ( !*(_QWORD *)this || !*(_WORD *)v2 )
    {
      *((_WORD *)this + 4) = 1;
      return;
    }
    if ( PathIsURLW(*(LPCWSTR *)this) )
    {
      v3 = 100;
    }
    else if ( PathIsUNCW((LPCWSTR)v2) )
    {
      v3 = 101;
    }
    else if ( *(_WORD *)v2 != 58 || *(_WORD *)(v2 + 2) != 58 || (v3 = 11, *(_WORD *)(v2 + 4) != 123) )
    {
      v3 = 10;
    }
    *((_DWORD *)this + 3) = v3;
    if ( v3 != 11 )
    {
      *((_BYTE *)this + 9) = 1;
      goto LABEL_26;
    }
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)(v2 + 2 * v4) );
    *((_BYTE *)this + 9) = 1;
    if ( v4 == 40 )
    {
      if ( *(_WORD *)(v2 + 78) != 125 )
      {
LABEL_26:
        *((_BYTE *)this + 8) = 1;
        return;
      }
    }
    else
    {
      if ( v4 <= 0x29 )
        goto LABEL_26;
      String1[0] = 0;
      if ( (unsigned int)StringCchCopyW((char *)String1, 41LL, (char *)v2) != -2147024774 )
        goto LABEL_26;
      v6[0] = L"::{679F85CB-0220-4080-B29B-5540CC05AAB6}";
      v5 = (WCHAR *)v6;
      v6[1] = L"::{C58C4893-3BE0-4B45-ABB5-A63E4B8C8651}";
      v6[2] = L"::{17CD9488-1228-4B2F-88CE-4298E93E0966}";
      v6[3] = L"::{F942C606-0914-47AB-BE56-1321B8035096}";
      v6[4] = L"::{26EE0668-A00A-44D7-9371-BEB064C98683}";
      v6[5] = L"::{21EC2020-3AEA-1069-A2DD-08002B30309D}";
      while ( CompareStringOrdinal_0(String1, 41, *(LPCWCH *)v5, -1, 1) != 2 )
      {
        v5 += 4;
        if ( v5 == String1 )
          goto LABEL_26;
      }
    }
    *((_BYTE *)this + 9) = 0;
    goto LABEL_26;
  }
}
