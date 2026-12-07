/*
 * XREFs of sub_140A225D0
 * Callers:
 *     sub_140881344
 *     sub_140A220D0
 *     sub_140A22400
 *     sub_140A22938
 *     sub_140A25494
 *     sub_140A2718C
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ZwQueryVirtualMemory
 */

__int64 __fastcall sub_140A225D0(PVOID BaseAddress, unsigned int a2, int a3)
{
  __int64 v3; // rsi
  NTSTATUS v6; // eax
  __int64 v7; // rdx
  NTSTATUS v8; // r8d
  __int64 v9; // rcx
  ULONG_PTR v11; // [rsp+30h] [rbp-19h] BYREF
  __int128 MemoryInformation; // [rsp+38h] [rbp-11h] BYREF
  __int64 v13; // [rsp+48h] [rbp-1h]
  __int128 v14; // [rsp+50h] [rbp+7h] BYREF
  __int128 v15; // [rsp+60h] [rbp+17h]
  __int128 v16; // [rsp+70h] [rbp+27h]
  ULONG_PTR ReturnLength; // [rsp+C8h] [rbp+7Fh] BYREF

  v3 = a2;
  v13 = 0LL;
  v11 = 0LL;
  ReturnLength = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  MemoryInformation = 0LL;
  v6 = ZwQueryVirtualMemory(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         BaseAddress,
         (MEMORY_INFORMATION_CLASS)6,
         &MemoryInformation,
         0x18uLL,
         &ReturnLength);
  v8 = v6;
  if ( v6 >= 0 )
  {
    if ( qword_140F09B20
      && (LOBYTE(v7) = 12,
          v9 = (unsigned int)v13 >> 2,
          LOBYTE(v9) = v9 & 0xF,
          (unsigned int)guard_dispatch_icall_no_overrides(v9, v7, (unsigned int)v6)) )
    {
      v8 = 0;
      if ( a3 )
      {
        v8 = ZwQueryVirtualMemory(
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               BaseAddress,
               MemoryBasicInformation,
               &v14,
               0x30uLL,
               &v11);
        if ( v8 >= 0
          && ((unsigned __int64)BaseAddress < (unsigned __int64)v14
           || (unsigned __int64)BaseAddress + v3 > *((_QWORD *)&v15 + 1) + (_QWORD)v14
           || DWORD1(v16) != 32) )
        {
          return (unsigned int)-1073741811;
        }
      }
    }
    else
    {
      return (unsigned int)-1073740760;
    }
  }
  return (unsigned int)v8;
}
