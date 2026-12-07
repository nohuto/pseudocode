/*
 * XREFs of RtlpIsHeapAccessibleInClone
 * Callers:
 *     RtlUnlockHeapManagerForCloning
 * Callees:
 *     ZwQueryVirtualMemory
 */

_BOOL8 __fastcall RtlpIsHeapAccessibleInClone(PVOID BaseAddress)
{
  _BYTE v3[32]; // [rsp+38h] [rbp-40h] BYREF
  __int128 v4; // [rsp+58h] [rbp-20h]

  memset(v3, 0, sizeof(v3));
  v4 = 0LL;
  if ( ZwQueryVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, MemoryBasicInformation, v3, 0x30uLL, 0LL) < 0
    || (_DWORD)v4 != 4096 )
  {
    return 0LL;
  }
  return *((_DWORD *)BaseAddress + 38) == -285217025 || *((_DWORD *)BaseAddress + 4) == -571548178;
}
