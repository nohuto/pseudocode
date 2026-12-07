/*
 * XREFs of RtlpTraceDatabaseFree
 * Callers:
 *     RtlTraceDatabaseDestroy
 * Callees:
 *     ZwFreeVirtualMemory
 */

bool __fastcall RtlpTraceDatabaseFree(void *a1)
{
  ULONG_PTR v2; // [rsp+30h] [rbp+8h] BYREF
  PVOID v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = a1;
  v2 = 0LL;
  return ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v3, &v2, 0x8000u) >= 0;
}
