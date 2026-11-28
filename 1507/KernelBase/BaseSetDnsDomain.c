/*
 * XREFs of BaseSetDnsDomain @ 0x18002C014
 * Callers:
 *     SetComputerNameEx2W @ 0x18002BB80 (SetComputerNameEx2W.c)
 * Callees:
 *     FreeLibrary @ 0x1800107B0 (FreeLibrary.c)
 *     LoadLibraryExW @ 0x18001FA10 (LoadLibraryExW.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     BaseSetNameInReg @ 0x18002BF2C (BaseSetNameInReg.c)
 *     GetProcAddressForCaller @ 0x18002F0B0 (GetProcAddressForCaller.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

__int64 __fastcall BaseSetDnsDomain(_WORD *Data)
{
  HMODULE Library; // rax
  HMODULE v3; // rbx
  __int64 (__fastcall *ProcAddressForCaller)(_WORD *, _QWORD); // rax
  int v5; // edi
  int v6; // eax

  if ( *Data )
  {
    Library = LoadLibraryExW(L"DNSAPI.DLL", 0LL, 0);
    v3 = Library;
    if ( !Library )
      return 0LL;
    ProcAddressForCaller = (__int64 (__fastcall *)(_WORD *, _QWORD))GetProcAddressForCaller(Library);
    if ( !ProcAddressForCaller )
    {
      FreeLibrary(v3);
      return 0LL;
    }
    v5 = ProcAddressForCaller(Data, 0LL);
    FreeLibrary(v3);
  }
  else
  {
    v5 = 0;
  }
  if ( !v5 || v5 == 9556 )
  {
    v6 = BaseSetNameInReg(
           L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
           L"NV Domain",
           Data);
    if ( v6 >= 0 )
      return 1LL;
  }
  else
  {
    v6 = -1073741811;
  }
  BaseSetLastNTError(v6);
  return 0LL;
}
