/*
 * XREFs of LdrInitSecurityCookie
 * Callers:
 *     AvrfMiniLoadDll
 *     InitSecurityCookie
 *     LdrpProcessMappedModule
 * Callees:
 *     LdrImageDirectoryEntryToLoadConfigEx
 *     LdrpGenSecurityCookie
 *     RtlImageNtHeaderEx
 *     ZwProtectVirtualMemory
 */

__int64 __fastcall LdrInitSecurityCookie(
        unsigned __int64 *BaseOfImage,
        unsigned int a2,
        unsigned __int64 *a3,
        unsigned __int64 a4,
        _QWORD *a5)
{
  __int64 v6; // rbp
  unsigned __int64 *v7; // rbx
  _DWORD *v9; // r8
  int v10; // r14d
  unsigned __int64 v11; // rdi
  _DWORD *Config; // rax
  unsigned int v14; // r10d
  _DWORD *v15; // r9
  unsigned int i; // edx
  unsigned int v17; // ecx
  ULONG_PTR RegionSize; // [rsp+30h] [rbp-38h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp-30h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+40h] [rbp-28h] BYREF
  ULONG NewProtection; // [rsp+80h] [rbp+18h] BYREF

  v6 = a2;
  NewProtection = 0;
  v7 = a3;
  BaseAddress = 0LL;
  RegionSize = 0LL;
  if ( a3 )
  {
    v9 = 0LL;
LABEL_3:
    v10 = 1;
    goto LABEL_4;
  }
  OutHeaders = 0LL;
  RtlImageNtHeaderEx(1u, BaseOfImage, 0LL, &OutHeaders);
  Config = LdrImageDirectoryEntryToLoadConfigEx(BaseOfImage);
  v9 = Config;
  v10 = 0;
  if ( !Config )
  {
LABEL_27:
    v9 = 0LL;
LABEL_28:
    v7 = 0LL;
    goto LABEL_4;
  }
  if ( *Config < 0x70u
    || (v7 = (unsigned __int64 *)*((_QWORD *)Config + 11), v7 <= BaseOfImage)
    || v7 >= (unsigned __int64 *)((char *)BaseOfImage + v6 - 8) )
  {
    if ( *Config >= 4u )
    {
      goto LABEL_28;
    }
    goto LABEL_27;
  }
  v14 = (_DWORD)v7 - (_DWORD)BaseOfImage;
  v15 = (_DWORD *)((char *)&OutHeaders->OptionalHeader.Magic + OutHeaders->FileHeader.SizeOfOptionalHeader);
  for ( i = 0; i < OutHeaders->FileHeader.NumberOfSections; ++i )
  {
    v17 = v15[3];
    if ( v14 >= v17 && v14 < v15[4] + v17 )
    {
      if ( (int)v15[9] >= 0 )
      {
        goto LABEL_3;
      }
      break;
    }
    v15 += 10;
  }
LABEL_4:
  if ( a5 )
  {
    *a5 = v9;
  }
  if ( v9 && *v9 >= 0x94u && (v9[36] & 0x800) != 0 )
  {
    return 1LL;
  }
  if ( v7 && *v7 == 0x2B992DDFA232LL )
  {
    v11 = (HIDWORD(a4) ^ ((unsigned __int64)(unsigned int)a4 << 16) ^ LdrpGenSecurityCookie((__int64)v7)) & 0xFFFFFFFFFFFFLL;
    if ( v11 == 0x2B992DDFA232LL || !v11 )
    {
      v11 = 0x2B992DDFA233LL;
    }
    if ( !v10 )
    {
      *v7 = v11;
      return 1LL;
    }
    BaseAddress = v7;
    RegionSize = 8LL;
    if ( ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 4u, &NewProtection) >= 0 )
    {
      *v7 = v11;
      ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, NewProtection, &NewProtection);
      return 1LL;
    }
  }
  return 0LL;
}
