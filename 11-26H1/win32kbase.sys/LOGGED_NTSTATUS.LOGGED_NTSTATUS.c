/*
 * XREFs of ??0LOGGED_NTSTATUS@@QEAA@JW4RUST_INFRA_FAILURE@@@Z
 * Callers:
 *     ?FindHotpatchImageIfExists@@YA?AVLOGGED_NTSTATUS@@KKPEAU_SYSTEM_GDI_DRIVER_INFORMATION@@@Z
 *     ?GetBaseRustExports@@YA?AVLOGGED_NTSTATUS@@PEAUBaseRustExportsStorage@@@Z
 *     ?HotswapBaseRustBinary@@YAJPEBG@Z
 *     ?InitializeAndLoadBaseRustExports@@YA?AVLOGGED_NTSTATUS@@PEAPEAUBaseRustExportsStorage@@@Z
 * Callees:
 *     EngBugCheckEx
 */

int *__fastcall LOGGED_NTSTATUS::LOGGED_NTSTATUS(LUID *a1, int a2, int a3)
{
  ULONG_PTR v3; // rdi
  ULONG_PTR v5; // rsi

  v3 = a2;
  a1->LowPart = a2;
  v5 = a3;
  if ( a2 < 0 && a3 && !(unsigned int)PsGetCurrentProcessSessionId() )
  {
    EngBugCheckEx(0x164u, 0x3DuLL, v5, v3, 0LL);
  }
  return (int *)a1;
}
