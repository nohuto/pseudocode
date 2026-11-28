/*
 * XREFs of Basep8BitStringToDynamicUnicodeString @ 0x180022944
 * Callers:
 *     GetFileAttributesA @ 0x180022900 (GetFileAttributesA.c)
 *     GetModuleHandleA @ 0x1800241A0 (GetModuleHandleA.c)
 *     CreateProcessInternalA @ 0x180028030 (CreateProcessInternalA.c)
 *     GetDriveTypeA @ 0x18002AFB0 (GetDriveTypeA.c)
 *     DeleteFileA @ 0x180041990 (DeleteFileA.c)
 *     CreateEventExA @ 0x180043F40 (CreateEventExA.c)
 *     CreateEventA @ 0x180046D80 (CreateEventA.c)
 *     GetFullPathNameA @ 0x180058F30 (GetFullPathNameA.c)
 *     CreateDirectoryA @ 0x18005C040 (CreateDirectoryA.c)
 *     FindFirstFileA @ 0x18005C820 (FindFirstFileA.c)
 *     LoadLibraryExA @ 0x18005E2D0 (LoadLibraryExA.c)
 *     CreateFileA @ 0x18005FB10 (CreateFileA.c)
 *     GetModuleHandleExA @ 0x1800666C0 (GetModuleHandleExA.c)
 *     CreateMutexExA @ 0x180068AC0 (CreateMutexExA.c)
 *     GetDiskFreeSpaceExA @ 0x18006F680 (GetDiskFreeSpaceExA.c)
 *     CreateHardLinkA @ 0x18009A470 (CreateHardLinkA.c)
 *     GetLongPathNameA @ 0x1800A8F00 (GetLongPathNameA.c)
 *     RemoveDirectoryA @ 0x1800C0280 (RemoveDirectoryA.c)
 *     GetCompressedFileSizeA @ 0x1800C10F0 (GetCompressedFileSizeA.c)
 *     GetFileAttributesExA @ 0x1800C1140 (GetFileAttributesExA.c)
 *     SetFileAttributesA @ 0x1800C1190 (SetFileAttributesA.c)
 *     FindFirstChangeNotificationA @ 0x1800C17D0 (FindFirstChangeNotificationA.c)
 *     FindFirstFileExA @ 0x1800C1830 (FindFirstFileExA.c)
 *     SetCurrentDirectoryA @ 0x1800C2430 (SetCurrentDirectoryA.c)
 *     GetDiskFreeSpaceA @ 0x1800C24E0 (GetDiskFreeSpaceA.c)
 *     GetTempFileNameA @ 0x1800C25D0 (GetTempFileNameA.c)
 *     GetVolumeInformationA @ 0x1800C2710 (GetVolumeInformationA.c)
 *     SearchPathA @ 0x1800C29D0 (SearchPathA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     RtlAnsiStringToUnicodeString_0 @ 0x180075E90 (RtlAnsiStringToUnicodeString_0.c)
 */

__int64 __fastcall Basep8BitStringToDynamicUnicodeString(PUNICODE_STRING DestinationString, const CHAR *a2)
{
  NTSTATUS v3; // eax
  _STRING DestinationStringa; // [rsp+20h] [rbp-18h] BYREF

  if ( RtlInitAnsiStringEx(&DestinationStringa, a2) < 0 )
    goto LABEL_6;
  v3 = pfnEightBitStringToUnicodeString(DestinationString, &DestinationStringa, 1u);
  if ( v3 >= 0 )
    return 1LL;
  if ( v3 == -2147483643 )
LABEL_6:
    RtlSetLastWin32Error(0xCEu);
  else
    BaseSetLastNTError(v3);
  return 0LL;
}
