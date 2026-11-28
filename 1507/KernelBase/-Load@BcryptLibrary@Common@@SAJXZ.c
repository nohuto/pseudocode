/*
 * XREFs of ?Load@BcryptLibrary@Common@@SAJXZ @ 0x180030D0C
 * Callers:
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x1800309A4 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 * Callees:
 *     GetProcAddress @ 0x18000A660 (GetProcAddress.c)
 *     FreeLibrary @ 0x1800107B0 (FreeLibrary.c)
 *     LoadLibraryExW @ 0x18001FA10 (LoadLibraryExW.c)
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

signed int Common::BcryptLibrary::Load(void)
{
  HMODULE Library; // rdi
  signed int result; // eax
  __int64 v2; // rbx
  FARPROC ProcAddress; // rax
  signed int LastError; // ebx
  _OWORD v5[3]; // [rsp+20h] [rbp-48h]
  __int64 (__fastcall *v6)(_QWORD); // [rsp+50h] [rbp-18h]

  if ( Common::BcryptLibrary::bcryptModule )
    return 0;
  Library = LoadLibraryExW(L"Bcrypt.dll", 0LL, 0);
  if ( Library )
  {
    v2 = 0LL;
    while ( 1 )
    {
      ProcAddress = GetProcAddress(Library, (LPCSTR)(&Common::BcryptLibrary::functionNames)[v2]);
      *(_QWORD *)((char *)v5 + v2 * 8) = ProcAddress;
      if ( !ProcAddress )
        break;
      if ( (unsigned __int64)++v2 >= 7 )
      {
        *(_OWORD *)&Common::BcryptLibrary::functions = v5[0];
        *(_OWORD *)&xmmword_1801B8518 = v5[1];
        *(_OWORD *)&xmmword_1801B8528 = v5[2];
        qword_1801B8538 = v6;
        Common::BcryptLibrary::bcryptModule = Library;
        return 0;
      }
    }
    LastError = GetLastError();
    FreeLibrary(Library);
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    return LastError;
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
