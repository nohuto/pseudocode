/*
 * XREFs of ?LoadFMIFS@@YAJPEAUFMIFS@@@Z @ 0x180212230
 * Callers:
 *     ?ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z @ 0x180210130 (-ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z.c)
 *     ?CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z @ 0x180210468 (-CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z.c)
 *     SHChkDskDriveEx @ 0x180214FD8 (SHChkDskDriveEx.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall LoadFMIFS(struct FMIFS *a1)
{
  int Error; // ebx
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  FARPROC v5; // rax
  FARPROC v6; // rax
  FARPROC v7; // rax
  FARPROC v8; // rax
  FARPROC v9; // rax
  FARPROC v10; // rax
  signed int LastError; // eax

  Error = 0;
  LibraryW = LoadLibraryW(L"FMIFS.DLL");
  *(_QWORD *)a1 = LibraryW;
  if ( !LibraryW )
    goto LABEL_6;
  ProcAddress = GetProcAddress(LibraryW, "FormatEx2");
  *((_QWORD *)a1 + 1) = ProcAddress;
  if ( !ProcAddress )
    goto LABEL_6;
  v5 = GetProcAddress(*(HMODULE *)a1, "QuerySupportedMedia");
  *((_QWORD *)a1 + 2) = v5;
  if ( v5
    && (v6 = GetProcAddress(*(HMODULE *)a1, "ChkdskEx"), (*((_QWORD *)a1 + 3) = v6) != 0LL)
    && (v7 = GetProcAddress(*(HMODULE *)a1, "QueryDeviceInformation"), (*((_QWORD *)a1 + 4) = v7) != 0LL) )
  {
    v8 = GetProcAddress(*(HMODULE *)a1, "GetDefaultFileSystem");
    *((_QWORD *)a1 + 5) = v8;
    if ( v8 )
    {
      v9 = GetProcAddress(*(HMODULE *)a1, "QueryCorruptionState");
      *((_QWORD *)a1 + 6) = v9;
      if ( v9 )
      {
        v10 = GetProcAddress(*(HMODULE *)a1, "QueryFileSystemName");
        *((_QWORD *)a1 + 7) = v10;
        if ( v10 )
          return (unsigned int)Error;
      }
    }
    LastError = GetLastError();
    Error = LastError;
    if ( LastError > 0 )
      Error = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
LABEL_6:
    Error = ResultFromKnownLastError();
  }
  if ( Error < 0 && *(_QWORD *)a1 )
  {
    FreeLibrary(*(HMODULE *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  return (unsigned int)Error;
}
