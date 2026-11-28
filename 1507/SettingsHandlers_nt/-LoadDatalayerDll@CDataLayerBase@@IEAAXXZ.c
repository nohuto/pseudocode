/*
 * XREFs of ?LoadDatalayerDll@CDataLayerBase@@IEAAXXZ @ 0x180006B20
 * Callers:
 *     ??0CDataLayer@DataModel@SystemSettings@@QEAA@XZ @ 0x180006830 (--0CDataLayer@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z @ 0x180006A60 (-GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     OpenProcessToken_0 @ 0x18000DA5C (OpenProcessToken_0.c)
 *     GetTokenInformation_0 @ 0x18000DA68 (GetTokenInformation_0.c)
 *     CreateWellKnownSid_0 @ 0x18000DDD8 (CreateWellKnownSid_0.c)
 *     CheckTokenMembership_0 @ 0x180012072 (CheckTokenMembership_0.c)
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180255F68 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 */

void __fastcall CDataLayerBase::LoadDatalayerDll(CDataLayerBase *this)
{
  HMODULE Library; // rax
  FARPROC ProcAddress; // rcx
  __int64 v3; // rdx
  FARPROC v4; // rax
  int v5; // ebx
  unsigned int v6; // edi
  HANDLE CurrentProcess; // rax
  HANDLE v8; // rsi
  CDataLayerBase *v9; // rcx
  unsigned int TokenInformation; // [rsp+30h] [rbp-D0h] BYREF
  DWORD ReturnLength; // [rsp+34h] [rbp-CCh] BYREF
  ULONG cbSid; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE DuplicateTokenHandle; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE ExistingTokenHandle[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE pSid[80]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR LibFileName[2]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v18[524]; // [rsp+B4h] [rbp-4Ch] BYREF
  WCHAR pszPath[264]; // [rsp+2C0h] [rbp+1C0h] BYREF

  if ( SHGetSpecialFolderPathW(0LL, pszPath, 38, 0)
    && (*(_DWORD *)LibFileName = 0,
        memset_0(v18, 0, 0x204uLL),
        (int)StringCchPrintfW(
               (unsigned __int16 *)LibFileName,
               0x104uLL,
               L"%s\\%s\\%s",
               pszPath,
               L"Windows Defender",
               L"DataLayer.dll") >= 0) )
  {
    Library = LoadLibraryExW(LibFileName, 0LL, 0x1100u);
    hModule = Library;
  }
  else
  {
    Library = hModule;
  }
  if ( Library )
  {
    if ( !qword_180375338 )
    {
      qword_180375338 = (__int64 (__fastcall *)(_QWORD))GetProcAddress(Library, "ConfigOpenKey");
      Library = hModule;
    }
    if ( !qword_180375340 )
    {
      qword_180375340 = (__int64 (__fastcall *)(_QWORD))GetProcAddress(Library, "ConfigCloseKey");
      Library = hModule;
    }
    if ( !qword_180375348 )
    {
      qword_180375348 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))GetProcAddress(Library, "GetConfigDword");
      Library = hModule;
    }
    if ( !qword_180375350 )
    {
      qword_180375350 = (__int64)GetProcAddress(Library, "CreateConfigWriter");
      Library = hModule;
    }
    if ( !qword_180375358 )
    {
      qword_180375358 = (__int64)GetProcAddress(Library, "SetConfigDword");
      Library = hModule;
    }
    if ( !qword_180375360 )
    {
      qword_180375360 = (__int64)GetProcAddress(Library, "DestroyConfigWriter");
      Library = hModule;
    }
    if ( !qword_180375368 )
    {
      qword_180375368 = (__int64)GetProcAddress(Library, "DelConfigValue");
      Library = hModule;
    }
    ProcAddress = (FARPROC)qword_180375370;
    if ( !qword_180375370 )
    {
      ProcAddress = GetProcAddress(Library, "GetProductVersion");
      qword_180375370 = (__int64)ProcAddress;
      Library = hModule;
    }
    v3 = qword_180375378;
    if ( !qword_180375378 )
    {
      v4 = GetProcAddress(Library, "IsAMServiceEnabled");
      ProcAddress = (FARPROC)qword_180375370;
      v3 = (__int64)v4;
      qword_180375378 = (__int64)v4;
    }
    if ( qword_180375338
      && qword_180375340
      && qword_180375348
      && qword_180375350
      && qword_180375358
      && qword_180375360
      && qword_180375368
      && ProcAddress
      && v3 )
    {
      v5 = 1;
      v6 = 0;
      LODWORD(qword_180375380) = 1;
      CurrentProcess = GetCurrentProcess();
      if ( !OpenProcessToken_0(CurrentProcess, 0xAu, &TokenHandle) )
      {
        GetLastError();
        GetLastError();
        goto LABEL_53;
      }
      v8 = TokenHandle;
      TokenInformation = 1;
      if ( NtQueryInformationToken(TokenHandle, TokenElevationType, &TokenInformation, 4u, &cbSid) >= 0 )
      {
        if ( TokenInformation == 2 )
          goto LABEL_51;
        if ( TokenInformation != 1 )
          goto LABEL_36;
        if ( NtQueryInformationToken(v8, TokenElevation, &ReturnLength, 4u, &cbSid) < 0 )
          goto LABEL_43;
        if ( ReturnLength )
        {
LABEL_51:
          v6 = _LUAIsTokenAdmin(TokenHandle);
        }
        else
        {
LABEL_36:
          ReturnLength = 8;
          if ( GetTokenInformation_0(TokenHandle, TokenLinkedToken, ExistingTokenHandle, 8u, &ReturnLength)
            && ExistingTokenHandle[0] )
          {
            TokenInformation = 0;
            if ( DuplicateToken(ExistingTokenHandle[0], SecurityIdentification, &DuplicateTokenHandle) )
            {
              cbSid = 68;
              if ( CreateWellKnownSid_0(WinBuiltinAdministratorsSid, 0LL, pSid, &cbSid) )
                CheckTokenMembership_0(DuplicateTokenHandle, pSid, (PBOOL)&TokenInformation);
              CloseHandle(DuplicateTokenHandle);
            }
            v6 = TokenInformation;
            CloseHandle(ExistingTokenHandle[0]);
          }
        }
      }
LABEL_43:
      CloseHandle(TokenHandle);
      if ( v6 )
      {
LABEL_44:
        TokenInformation = 0;
        CDataLayerBase::GetValue(v9, L"UX Configuration", L"UILockdown", &TokenInformation, (int *)&ReturnLength);
        if ( TokenInformation )
          v5 = 0;
        HIDWORD(qword_180375380) = v5;
        return;
      }
LABEL_53:
      TokenInformation = 0;
      GetProductInfo(0xAu, 0, 0, 0, &TokenInformation);
      if ( TokenInformation != 119 )
        return;
      goto LABEL_44;
    }
  }
}
