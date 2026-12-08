/*
 * XREFs of ?GetBaseRustExports@@YA?AVLOGGED_NTSTATUS@@PEAUBaseRustExportsStorage@@@Z
 * Callers:
 *     ?AllocateAndGetBaseRustExports@@YAJPEBU_SYSTEM_GDI_DRIVER_INFORMATION@@PEAPECUBaseRustExportsStorage@@@Z
 *     ?InitializeAndLoadBaseRustExports@@YA?AVLOGGED_NTSTATUS@@PEAPEAUBaseRustExportsStorage@@@Z
 * Callees:
 *     ??0LOGGED_NTSTATUS@@QEAA@JW4RUST_INFRA_FAILURE@@@Z
 *     _guard_dispatch_icall
 */

int *__fastcall GetBaseRustExports(int *a1, __int64 a2)
{
  int v3; // edi
  __int64 (__fastcall *SystemRoutineAddress)(_QWORD *, const CHAR *); // rax
  void *v6; // r15
  GUID **v7; // rbx
  __int64 (__fastcall *v8)(_QWORD *, const CHAR *); // rbp
  const CHAR *v9; // rdx
  PVOID ExportedRoutineByName; // rax
  UNICODE_STRING v12; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v13[5]; // [rsp+30h] [rbp-28h] BYREF

  v13[0] = 2359330LL;
  v13[1] = L"win32kbase_rs.sys";
  *(_QWORD *)&v12.Length = 3670070LL;
  v3 = 0;
  v12.Buffer = L"MmGetSystemRoutineAddressEx";
  SystemRoutineAddress = (__int64 (__fastcall *)(_QWORD *, const CHAR *))MmGetSystemRoutineAddress(&v12);
  v6 = *(void **)(a2 + 792);
  v7 = (GUID **)&off_140265B70;
  v8 = SystemRoutineAddress;
  do
  {
    v9 = (const CHAR *)*v7;
    if ( v8 )
    {
      ExportedRoutineByName = (PVOID)v8(v13, v9);
    }
    else
    {
      ExportedRoutineByName = RtlFindExportedRoutineByName(v6, v9);
    }
    if ( ExportedRoutineByName )
    {
      *(_QWORD *)(a2 + 8LL * (_QWORD)v7[1]) = ExportedRoutineByName;
    }
    else
    {
      DbgPrintEx(0x70u, 0, "failed to load win32kbase_rs.sys, because import %s is not found\n", (const char *)*v7);
      v3 = -1073741702;
    }
    v7 += 2;
  }
  while ( v7 != &off_140266180 );
  if ( v3 < 0 )
  {
    DbgPrintEx(0x70u, 0, "failed to loaded win32kbase_rs.sys: %08x\n", v3);
  }
  LOGGED_NTSTATUS::LOGGED_NTSTATUS((LUID *)a1, v3, 1);
  return a1;
}
