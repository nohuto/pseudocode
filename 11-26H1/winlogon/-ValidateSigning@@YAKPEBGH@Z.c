/*
 * XREFs of ?ValidateSigning@@YAKPEBGH@Z @ 0x1400A61D4
 * Callers:
 *     ?CheckThirdPartyStatus@@YAKPEAH@Z @ 0x1400A5D44 (-CheckThirdPartyStatus@@YAKPEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x14000D6CC (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 __fastcall ValidateSigning(const WCHAR *a1, int a2)
{
  const BYTE *v2; // rdi
  HANDLE FileW; // rax
  void *v4; // rsi
  DWORD LastError; // eax
  unsigned __int32 CachedSigningLevel; // ebx
  PULONG ThumbprintSize; // [rsp+20h] [rbp-38h]
  PULONG ThumbprintSizea; // [rsp+20h] [rbp-38h]
  int SigningLevel; // [rsp+68h] [rbp+10h] BYREF
  ULONG Flags; // [rsp+70h] [rbp+18h] BYREF
  __int64 SystemInformation; // [rsp+78h] [rbp+20h] BYREF

  SigningLevel = a2;
  v2 = (const BYTE *)a1;
  LOBYTE(SigningLevel) = 0;
  Flags = 0;
  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  v4 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    CachedSigningLevel = LastError;
    if ( !v2 )
      v2 = &pPassword;
    LODWORD(ThumbprintSize) = 241;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      LastError,
      L"onecore\\ds\\security\\eas\\policyengine\\utilregs.cxx",
      ThumbprintSize,
      L"CreateFile(dllPath)",
      v2);
  }
  else
  {
    CachedSigningLevel = NtGetCachedSigningLevel(FileW, &Flags, (PSE_SIGNING_LEVEL)&SigningLevel, 0LL, 0LL, 0LL);
    if ( CachedSigningLevel )
    {
      if ( !v2 )
        v2 = &pPassword;
      LODWORD(ThumbprintSizea) = 262;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        CachedSigningLevel,
        L"onecore\\ds\\security\\eas\\policyengine\\utilregs.cxx",
        ThumbprintSizea,
        L"NtGetCachedSigningLevel",
        v2);
    }
    else if ( (unsigned __int8)SigningLevel < 8u )
    {
      SystemInformation = 8LL;
      if ( NtQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, 0LL) >= 0
        && (SystemInformation & 0x200000000LL) != 0
        && (_BYTE)SigningLevel == 4 )
      {
        CachedSigningLevel = 0;
      }
      else
      {
        CachedSigningLevel = 577;
      }
      if ( !v2 )
        v2 = &pPassword;
      LODWORD(ThumbprintSizea) = 275;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        CachedSigningLevel,
        L"onecore\\ds\\security\\eas\\policyengine\\utilregs.cxx",
        ThumbprintSizea,
        L"SE_SIGNING_LEVEL_MICROSOFT > resultSigningLevel",
        v2);
    }
    CloseHandle(v4);
  }
  return CachedSigningLevel;
}
