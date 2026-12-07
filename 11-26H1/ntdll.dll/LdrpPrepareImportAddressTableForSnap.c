/*
 * XREFs of LdrpPrepareImportAddressTableForSnap
 * Callers:
 *     AvrfMiniLoadDll
 *     AVrfpSnapDllImports
 *     LdrpMapAndSnapDependency
 * Callees:
 *     LdrImageDirectoryEntryToLoadConfigEx
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeaderEx
 *     ZwProtectVirtualMemory
 */

NTSTATUS __fastcall LdrpPrepareImportAddressTableForSnap(__int64 a1)
{
  __int64 v1; // rsi
  ULONG *v2; // r9
  void *v4; // rcx
  PVOID v5; // rax
  bool v6; // zf
  _DWORD *Config; // rax
  PIMAGE_NT_HEADERS v8; // rcx
  _QWORD *v9; // rax
  void *v10; // rcx
  NTSTATUS result; // eax
  char *v12; // rax
  char *v13; // rdx
  unsigned int VirtualAddress; // edx
  unsigned int v15; // r10d
  unsigned int *v16; // r9
  __int64 v17; // r8
  __int64 v18; // rax
  PVOID BaseAddress; // [rsp+50h] [rbp+8h] BYREF
  ULONG_PTR RegionSize; // [rsp+58h] [rbp+10h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+60h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 56);
  v2 = (ULONG *)(a1 + 120);
  BaseAddress = 0LL;
  RegionSize = 0LL;
  v4 = *(void **)(v1 + 48);
  OutHeaders = 0LL;
  v5 = RtlImageDirectoryEntryToData(v4, 1u, 0xCu, v2);
  v6 = (*(_DWORD *)(a1 + 32) & 0x800000) == 0;
  *(_QWORD *)(a1 + 112) = v5;
  if ( v6 )
  {
    RtlImageNtHeaderEx(3u, *(PVOID *)(v1 + 48), 0LL, &OutHeaders);
    Config = LdrImageDirectoryEntryToLoadConfigEx(*(PVOID *)(v1 + 48));
    v8 = OutHeaders;
    if ( Config )
    {
      if ( *Config >= 0x94u
        && (OutHeaders->OptionalHeader.DllCharacteristics & 0x4000) != 0
        && (Config[36] & 0x100) != 0 )
      {
        v9 = (_QWORD *)*((_QWORD *)Config + 14);
        *(_QWORD *)(a1 + 160) = v9;
        if ( v9 )
        {
          *(_QWORD *)(a1 + 152) = *v9;
        }
      }
    }
    if ( !*(_QWORD *)(a1 + 112) )
    {
      VirtualAddress = v8->OptionalHeader.DataDirectory[1].VirtualAddress;
      if ( VirtualAddress )
      {
        v15 = 0;
        v16 = (unsigned int *)((char *)&v8->OptionalHeader.Magic + v8->FileHeader.SizeOfOptionalHeader);
        while ( v15 < v8->FileHeader.NumberOfSections )
        {
          v17 = v16[3];
          if ( VirtualAddress >= (unsigned int)v17 && VirtualAddress < (unsigned int)v17 + v16[4] )
          {
            *(_QWORD *)(a1 + 112) = *(_QWORD *)(v1 + 48) + v17;
            v18 = v16[2];
            *(_QWORD *)(a1 + 120) = v18;
            if ( !(_DWORD)v18 )
            {
              *(_QWORD *)(a1 + 120) = v16[4];
            }
            break;
          }
          ++v15;
          v16 += 10;
        }
      }
    }
    v10 = *(void **)(a1 + 112);
    if ( v10 )
    {
      if ( *(_QWORD *)(a1 + 120) )
      {
        RegionSize = *(_QWORD *)(a1 + 120);
        BaseAddress = v10;
        result = ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 4u, (PULONG)(a1 + 144));
        if ( result < 0 )
        {
          return result;
        }
        v12 = (char *)BaseAddress;
        v13 = (char *)BaseAddress + RegionSize;
        do
        {
          *(_QWORD *)v12 = *(_QWORD *)v12;
          v12 += 4096;
        }
        while ( v12 < v13 );
      }
    }
  }
  return 0;
}
