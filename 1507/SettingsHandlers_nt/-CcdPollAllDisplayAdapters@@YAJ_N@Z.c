/*
 * XREFs of ?CcdPollAllDisplayAdapters@@YAJ_N@Z @ 0x1801F022C
 * Callers:
 *     ?DetectMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BB284 (-DetectMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall CcdPollAllDisplayAdapters()
{
  HMODULE LibraryA; // rax
  HMODULE v1; // rdi
  FARPROC ProcAddress; // rax
  unsigned int v4; // ebx
  int v5; // [rsp+38h] [rbp+10h] BYREF
  int v6; // [rsp+3Ch] [rbp+14h]

  LibraryA = LoadLibraryA("gdi32.dll");
  v1 = LibraryA;
  if ( !LibraryA )
    return 2147500037LL;
  ProcAddress = GetProcAddress(LibraryA, "D3DKMTPollDisplayChildren");
  if ( ProcAddress )
  {
    v5 = 0;
    v6 = 26;
    v4 = -2147467259;
    if ( ((int (__fastcall *)(int *))ProcAddress)(&v5) >= 0 )
      v4 = 0;
  }
  else
  {
    v4 = -2147467259;
  }
  FreeLibrary(v1);
  return v4;
}
