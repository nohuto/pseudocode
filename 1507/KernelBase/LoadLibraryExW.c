/*
 * XREFs of LoadLibraryExW @ 0x18001FA10
 * Callers:
 *     DefineDosDeviceW @ 0x1800044D0 (DefineDosDeviceW.c)
 *     LoadPackagedLibrary @ 0x180004CE0 (LoadPackagedLibrary.c)
 *     LoadStringByReference @ 0x1800092D0 (LoadStringByReference.c)
 *     CreateSortVersionDllTableEntry @ 0x18000A538 (CreateSortVersionDllTableEntry.c)
 *     GetFileVersionInfoExW @ 0x18000DF00 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x18000E150 (GetFileVersionInfoSizeExW.c)
 *     BaseDllFormatMessage @ 0x18000F664 (BaseDllFormatMessage.c)
 *     ConvertTimeZoneMuiString @ 0x18001066C (ConvertTimeZoneMuiString.c)
 *     BaseSetDnsDomain @ 0x18002C014 (BaseSetDnsDomain.c)
 *     BaseValidateFQDnsName @ 0x18002C0D8 (BaseValidateFQDnsName.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x180030D0C (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     GetStringTableEntry @ 0x18005B9B0 (GetStringTableEntry.c)
 *     LoadLibraryExA @ 0x18005E2D0 (LoadLibraryExA.c)
 *     LoadLibraryW @ 0x180066A10 (LoadLibraryW.c)
 *     LoadCodePageAsDLL @ 0x1800A3D34 (LoadCodePageAsDLL.c)
 *     GetFileMUIInfo @ 0x1800A54D0 (GetFileMUIInfo.c)
 *     BaseSetDnsName @ 0x1800C33B0 (BaseSetDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x180023050 (BasepLoadLibraryAsDataFileInternal.c)
 */

HMODULE __stdcall LoadLibraryExW(LPCWSTR lpLibFileName, HANDLE hFile, DWORD dwFlags)
{
  __int16 v3; // bx
  DWORD v4; // esi
  NTSTATUS inited; // eax
  USHORT Length; // cx
  NTSTATUS v7; // edi
  __int64 v8; // rcx
  ULONG v10; // ecx
  bool v11; // zf
  PWSTR DllPath; // [rsp+30h] [rbp-20h] BYREF
  PWSTR SearchPaths; // [rsp+38h] [rbp-18h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  ULONG LoadFlags; // [rsp+70h] [rbp+20h] BYREF
  PVOID BaseAddress; // [rsp+88h] [rbp+38h] BYREF

  v3 = dwFlags;
  if ( !lpLibFileName )
    goto LABEL_28;
  if ( hFile )
    goto LABEL_28;
  if ( (dwFlags & 0xFFFFC000) != 0 )
    goto LABEL_28;
  v4 = dwFlags & 0x42;
  if ( v4 == 66 )
    goto LABEL_28;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpLibFileName);
  if ( inited < 0 )
    goto LABEL_29;
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
    goto LABEL_28;
  do
  {
    if ( DestinationString.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
      break;
    v11 = Length == 2;
    Length -= 2;
    DestinationString.Length = Length;
  }
  while ( !v11 );
  if ( !Length )
  {
LABEL_28:
    v8 = 3221225485LL;
    goto LABEL_15;
  }
  BaseAddress = 0LL;
  if ( (v3 & 0x62) != 0 )
  {
    inited = LdrGetDllPath(DestinationString.Buffer, v3 & 0x3F08, &DllPath, &SearchPaths);
    if ( inited >= 0 )
    {
      v7 = BasepLoadLibraryAsDataFileInternal(&DestinationString, DllPath, SearchPaths, &BaseAddress);
      if ( (int)(v7 + 0x80000000) >= 0 && v7 != -1073741809 && (v3 & 0x20) != 0 )
      {
        if ( v4 )
          v7 = BasepLoadLibraryAsDataFileInternal(&DestinationString, DllPath, SearchPaths, &BaseAddress);
      }
      RtlReleasePath(DllPath);
      goto LABEL_13;
    }
LABEL_29:
    v8 = (unsigned int)inited;
    goto LABEL_15;
  }
  v10 = 0;
  if ( (v3 & 1) != 0 )
    v10 = 2;
  LoadFlags = v10;
  if ( (v3 & 0x80u) != 0 )
  {
    v10 |= 0x800000u;
    LoadFlags = v10;
  }
  if ( (v3 & 4) != 0 )
    LoadFlags = v10 | 4;
  v7 = LdrLoadDll((PWSTR)(v3 & 0x3F08 | 1LL), &LoadFlags, &DestinationString, &BaseAddress);
LABEL_13:
  if ( v7 < 0 )
  {
    v8 = (unsigned int)v7;
LABEL_15:
    BaseSetLastNTError(v8);
    return 0LL;
  }
  return (HMODULE)BaseAddress;
}
