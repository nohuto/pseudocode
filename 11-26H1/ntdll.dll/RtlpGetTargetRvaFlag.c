/*
 * XREFs of RtlpGetTargetRvaFlag
 * Callers:
 *     RtlGuardIsExportSuppressedAddress
 *     RtlpGuardIsSuppressedAddress
 * Callees:
 *     __security_check_cookie
 *     bsearch_s
 *     LdrImageDirectoryEntryToLoadConfigEx
 *     ZwQueryVirtualMemory
 */

char __fastcall RtlpGetTargetRvaFlag(PVOID BaseAddress, _BYTE *a2)
{
  int v4; // ebx
  _DWORD *Config; // rax
  unsigned int v6; // ecx
  const void *v7; // rdx
  unsigned int v8; // ecx
  rsize_t v9; // r8
  _BYTE *v10; // rax
  char v11; // cl
  char result; // al
  PVOID BaseOfImage[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h]
  __int128 Key; // [rsp+48h] [rbp-20h] BYREF

  *(_OWORD *)BaseOfImage = 0LL;
  v14 = 0LL;
  Key = 0LL;
  if ( ZwQueryVirtualMemory(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         BaseAddress,
         MemoryImageInformation,
         BaseOfImage,
         0x18uLL,
         0LL) < 0 )
  {
    return 0;
  }
  v4 = (int)BaseOfImage[0];
  if ( !BaseOfImage[0] )
  {
    return 0;
  }
  if ( (v14 & 2) != 0 )
  {
    return 0;
  }
  if ( (v14 & 1) != 0 )
  {
    return 0;
  }
  if ( BaseAddress < BaseOfImage[0] )
  {
    return 0;
  }
  Config = LdrImageDirectoryEntryToLoadConfigEx(BaseOfImage[0]);
  if ( !Config )
  {
    return 0;
  }
  if ( *Config < 0x94u )
  {
    return 0;
  }
  v6 = Config[36];
  if ( (v6 & 0x400) == 0 )
  {
    return 0;
  }
  v7 = (const void *)*((_QWORD *)Config + 16);
  if ( !v7 )
  {
    return 0;
  }
  v8 = v6 >> 28;
  if ( v8 >= 0xFFFFFFFC || v8 == 0 )
  {
    return 0;
  }
  v9 = (unsigned int)Config[34];
  LODWORD(Key) = (_DWORD)BaseAddress - v4;
  v10 = bsearch_s(&Key, v7, v9, v8 + 4, RtlpTargetCompare, 0LL);
  if ( !v10 )
  {
    return 0;
  }
  v11 = v10[4];
  result = 1;
  *a2 = v11;
  return result;
}
