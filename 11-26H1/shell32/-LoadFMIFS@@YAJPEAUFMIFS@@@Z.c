/*
 * XREFs of ?LoadFMIFS@@YAJPEAUFMIFS@@@Z @ 0x1802D5E1C
 * Callers:
 *     ?ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z @ 0x1802D3DC0 (-ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z.c)
 *     ?CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z @ 0x1802D418C (-CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z.c)
 *     SHChkDskDriveEx @ 0x1802D8E58 (SHChkDskDriveEx.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 */

__int64 __fastcall LoadFMIFS(struct FMIFS *a1)
{
  HMODULE LibraryW; // rax
  signed int Error; // eax
  FARPROC ProcAddress; // rax
  FARPROC v5; // rax
  FARPROC v6; // rax
  FARPROC v7; // rax
  FARPROC v8; // rax
  FARPROC v9; // rax
  unsigned int v10; // edi
  FARPROC v11; // rax

  LibraryW = LoadLibraryW(L"FMIFS.DLL");
  *(_QWORD *)a1 = LibraryW;
  if ( !LibraryW )
    goto LABEL_2;
  ProcAddress = GetProcAddress(LibraryW, "FormatEx2");
  *((_QWORD *)a1 + 1) = ProcAddress;
  if ( !ProcAddress )
    goto LABEL_2;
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
        v10 = 0;
        v11 = GetProcAddress(*(HMODULE *)a1, "QueryFileSystemName");
        *((_QWORD *)a1 + 7) = v11;
        if ( v11 )
          return v10;
      }
    }
    Error = ResultFromLastError();
  }
  else
  {
LABEL_2:
    Error = ResultFromKnownLastError();
  }
  v10 = Error;
  if ( Error < 0 && *(_QWORD *)a1 )
  {
    FreeLibrary(*(HMODULE *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  return v10;
}
