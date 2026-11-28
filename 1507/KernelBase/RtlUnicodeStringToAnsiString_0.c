/*
 * XREFs of RtlUnicodeStringToAnsiString_0 @ 0x180075EA0
 * Callers:
 *     IsShortName_U @ 0x180014ED0 (IsShortName_U.c)
 *     GetModuleFileNameA @ 0x180057840 (GetModuleFileNameA.c)
 *     GetFullPathNameA @ 0x180058F30 (GetFullPathNameA.c)
 *     GetTempPathA @ 0x18005C350 (GetTempPathA.c)
 *     FindFirstFileA @ 0x18005C820 (FindFirstFileA.c)
 *     FindNextFileA @ 0x180067560 (FindNextFileA.c)
 *     GetSystemDirectoryA @ 0x180069B20 (GetSystemDirectoryA.c)
 *     GetCurrentDirectoryA @ 0x18006B6F0 (GetCurrentDirectoryA.c)
 *     GetSystemWindowsDirectoryA @ 0x180072AA0 (GetSystemWindowsDirectoryA.c)
 *     GetLongPathNameA @ 0x1800A8F00 (GetLongPathNameA.c)
 *     GetFinalPathNameByHandleA @ 0x1800BCC80 (GetFinalPathNameByHandleA.c)
 *     FindFirstFileExA @ 0x1800C1830 (FindFirstFileExA.c)
 *     GetTempFileNameA @ 0x1800C25D0 (GetTempFileNameA.c)
 *     GetVolumeInformationA @ 0x1800C2710 (GetVolumeInformationA.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlUnicodeStringToAnsiString_0(
        PANSI_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  return RtlUnicodeStringToAnsiString(DestinationString, SourceString, AllocateDestinationString);
}
