/*
 * XREFs of DefineDosDeviceW @ 0x1800044D0
 * Callers:
 *     <none>
 * Callees:
 *     CsrBasepDefineDosDevice @ 0x1800045F0 (CsrBasepDefineDosDevice.c)
 *     FreeLibrary @ 0x1800107B0 (FreeLibrary.c)
 *     LoadLibraryExW @ 0x18001FA10 (LoadLibraryExW.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     GetProcAddressForCaller @ 0x18002F0B0 (GetProcAddressForCaller.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

BOOL __stdcall DefineDosDeviceW(DWORD dwFlags, LPCWSTR lpDeviceName, LPCWSTR lpTargetPath)
{
  char v5; // si
  NTSTATUS inited; // eax
  int v8; // edi
  __int64 v9; // rcx
  unsigned int v10; // ecx
  HMODULE Library; // rax
  HMODULE v12; // rdi
  void (__fastcall *ProcAddressForCaller)(__int64, int *, __int64, _QWORD, int *); // rax
  int v14; // [rsp+30h] [rbp-50h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+38h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-38h] BYREF
  int v17; // [rsp+58h] [rbp-28h] BYREF
  __int64 v18; // [rsp+5Ch] [rbp-24h]
  int v19; // [rsp+64h] [rbp-1Ch]
  __int16 v20; // [rsp+68h] [rbp-18h]

  v14 = 8;
  v5 = *(_BYTE *)(BaseStaticServerData + 2868);
  if ( (dwFlags & 0xFFFFFFE0) != 0
    || (dwFlags & 6) == 4
    || !lpTargetPath && (dwFlags & 0x12) == 0
    || (dwFlags & 0x10) != 0 && (!lpDeviceName || lpTargetPath || (dwFlags & 0xD) != 0 || !v5) )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, lpDeviceName);
  if ( inited < 0 )
    goto LABEL_18;
  if ( !lpTargetPath )
  {
    RtlInitUnicodeString(&NtPathName, 0LL);
    goto LABEL_11;
  }
  if ( (dwFlags & 1) != 0 )
  {
    inited = RtlInitUnicodeStringEx(&NtPathName, lpTargetPath);
    if ( inited >= 0 )
      goto LABEL_11;
LABEL_18:
    v9 = (unsigned int)inited;
LABEL_27:
    BaseSetLastNTError(v9);
    return 0;
  }
  if ( !RtlDosPathNameToNtPathName_U(lpTargetPath, &NtPathName, 0LL, 0LL) )
  {
    v9 = 3221225523LL;
    goto LABEL_27;
  }
LABEL_11:
  v8 = CsrBasepDefineDosDevice(dwFlags, &DestinationString, &NtPathName);
  if ( NtPathName.Length && (dwFlags & 1) == 0 )
    RtlFreeUnicodeString(&NtPathName);
  if ( v8 < 0 )
  {
    v9 = (unsigned int)v8;
    goto LABEL_27;
  }
  if ( (dwFlags & 8) == 0 && DestinationString.Length == 4 && DestinationString.Buffer[1] == 58 )
  {
    v10 = RtlUpcaseUnicodeChar(*DestinationString.Buffer) - 65;
    if ( v10 < 0x1A && !v5 )
    {
      v17 = 20;
      v18 = 2LL;
      v20 = 2;
      v19 = 1 << v10;
      Library = LoadLibraryExW(L"USER32.DLL", 0LL, 0);
      v12 = Library;
      if ( Library )
      {
        ProcAddressForCaller = (void (__fastcall *)(__int64, int *, __int64, _QWORD, int *))GetProcAddressForCaller(Library);
        if ( ProcAddressForCaller )
          ProcAddressForCaller(104LL, &v14, 537LL, (int)(2 * (dwFlags & 2 | 0x4000)), &v17);
      }
      FreeLibrary(v12);
    }
  }
  return 1;
}
