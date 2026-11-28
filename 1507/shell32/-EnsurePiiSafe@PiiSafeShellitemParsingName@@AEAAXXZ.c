/*
 * XREFs of ?EnsurePiiSafe@PiiSafeShellitemParsingName@@AEAAXXZ @ 0x180121C1C
 * Callers:
 *     ??0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@0@Z @ 0x180121B54 (--0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@0@Z.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEAAPEBGXZ @ 0x180121CD8 (-Get@PiiSafeShellitemParsingName@@QEAAPEBGXZ.c)
 *     ??0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@@Z @ 0x180272A4C (--0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@@Z.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEAVPiiSafeShellitemParsingName@@PEAUIShellItem@@@Z @ 0x180272A94 (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEAVPiiSafeShellitemParsingName@@PEAUIShellItem@@.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall PiiSafeShellitemParsingName::EnsurePiiSafe(LPCWSTR *this)
{
  WCHAR *v2; // rdi
  int v3; // eax
  unsigned __int64 v4; // rax
  WCHAR *v5; // rdi
  _QWORD v6[6]; // [rsp+30h] [rbp-A8h] BYREF
  WCHAR String1[48]; // [rsp+60h] [rbp-78h] BYREF

  if ( !*((_BYTE *)this + 8) )
  {
    v2 = (WCHAR *)*this;
    if ( *this && *v2 )
    {
      if ( PathIsURLW(*this) )
      {
        v3 = 100;
      }
      else if ( PathIsUNCW(v2) )
      {
        v3 = 101;
      }
      else if ( *v2 != 58 || v2[1] != 58 || (v3 = 11, v2[2] != 123) )
      {
        v3 = 10;
      }
      *((_DWORD *)this + 3) = v3;
      if ( v3 != 11 )
      {
        *((_BYTE *)this + 9) = 1;
LABEL_10:
        *((_BYTE *)this + 8) = 1;
        return;
      }
      v4 = -1LL;
      do
        ++v4;
      while ( v2[v4] );
      *((_BYTE *)this + 9) = 1;
      if ( v4 == 40 )
      {
        if ( v2[39] != 125 )
          goto LABEL_10;
      }
      else
      {
        if ( v4 <= 0x29 )
          goto LABEL_10;
        String1[0] = 0;
        if ( (unsigned int)StringCchCopyW((char *)String1, 41LL, (char *)v2) != -2147024774 )
          goto LABEL_10;
        v6[0] = L"::{679F85CB-0220-4080-B29B-5540CC05AAB6}";
        v5 = (WCHAR *)v6;
        v6[1] = L"::{C58C4893-3BE0-4B45-ABB5-A63E4B8C8651}";
        v6[2] = L"::{17CD9488-1228-4B2F-88CE-4298E93E0966}";
        v6[3] = L"::{F942C606-0914-47AB-BE56-1321B8035096}";
        v6[4] = L"::{26EE0668-A00A-44D7-9371-BEB064C98683}";
        v6[5] = L"::{21EC2020-3AEA-1069-A2DD-08002B30309D}";
        while ( CompareStringOrdinal(String1, 41, *(LPCWCH *)v5, -1, 1) != 2 )
        {
          v5 += 4;
          if ( v5 == String1 )
            goto LABEL_10;
        }
      }
      *((_BYTE *)this + 9) = 0;
      goto LABEL_10;
    }
    *((_WORD *)this + 4) = 1;
  }
}
