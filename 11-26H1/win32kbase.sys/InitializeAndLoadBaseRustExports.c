/*
 * XREFs of ?InitializeAndLoadBaseRustExports@@YA?AVLOGGED_NTSTATUS@@PEAPEAUBaseRustExportsStorage@@@Z
 * Callers:
 *     ?LoadAndConnectRustCode@@YAJXZ
 * Callees:
 *     ??0LOGGED_NTSTATUS@@QEAA@JW4RUST_INFRA_FAILURE@@@Z
 *     ?FindHotpatchImageIfExists@@YA?AVLOGGED_NTSTATUS@@KKPEAU_SYSTEM_GDI_DRIVER_INFORMATION@@@Z
 *     ?GetBaseRustExports@@YA?AVLOGGED_NTSTATUS@@PEAUBaseRustExportsStorage@@@Z
 */

int *__fastcall InitializeAndLoadBaseRustExports(int *a1, _QWORD *a2)
{
  NTSTATUS v4; // eax
  PIMAGE_NT_HEADERS v5; // rax
  int v6; // eax
  __int128 v8; // [rsp+20h] [rbp-18h]
  int v9; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)&v8 = 5111884LL;
  *((_QWORD *)&v8 + 1) = L"\\SystemRoot\\System32\\win32kbase_rs.sys";
  xmmword_1402ACE18 = v8;
  v4 = ZwSetSystemInformation(SystemLoadGdiDriverInSystemSpace, &xmmword_1402ACE18, 0x30uLL);
  LOGGED_NTSTATUS::LOGGED_NTSTATUS((LUID *)a1, v4, 2);
  if ( *a1 >= 0 )
  {
    v5 = RtlImageNtHeader(BaseAddress);
    if ( *FindHotpatchImageIfExists(&v9, v5->OptionalHeader.CheckSum, v5->FileHeader.TimeDateStamp, &xmmword_1402ACE60) >= 0 )
    {
      xmmword_1402ACE18 = xmmword_1402ACE60;
      xmmword_1402ACE38 = xmmword_1402ACE80;
      *(_OWORD *)&BaseAddress = xmmword_1402ACE70;
    }
  }
  if ( *a1 >= 0 )
  {
    v6 = *GetBaseRustExports(&v9, (__int64)&unk_1402ACB10);
    *a1 = v6;
    if ( v6 >= 0 )
    {
      DbgPrintEx(0x70u, 3u, "successfully loaded win32kbase_rs.sys\n");
      *a2 = &unk_1402ACB10;
    }
  }
  return a1;
}
