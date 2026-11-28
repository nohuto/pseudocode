/*
 * XREFs of OverrideHybridShutdown @ 0x14004C4FC
 * Callers:
 *     ?IsHiberboot@@YAHK@Z @ 0x14004B52C (-IsHiberboot@@YAHK@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall OverrideHybridShutdown(__int64 a1)
{
  char v1; // di
  HMODULE Library; // rax
  HMODULE v3; // rbx
  FARPROC ProcAddress; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  v1 = 0;
  LOBYTE(v6) = 0;
  Library = LoadLibraryExW(L"fmifs.dll", 0LL, 0x800u);
  v3 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "QueryIsDiskCheckScheduledForNextBoot");
    if ( ProcAddress )
    {
      v1 = 0;
      if ( ((unsigned __int8 (__fastcall *)(__int64 *))ProcAddress)(&v6) )
        v1 = v6;
    }
    FreeLibrary(v3);
  }
  return v1;
}
