/*
 * XREFs of LdrInitSecurityCookie
 * Callers:
 *     MiProcessLoadConfigForDriver
 * Callees:
 *     LdrImageDirectoryEntryToLoadConfigEx
 *     RtlImageNtHeaderEx
 */

__int64 __fastcall LdrInitSecurityCookie(PVOID BaseOfImage, unsigned int a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v4; // rdi
  _DWORD *Config; // rax
  _DWORD *v8; // r8
  unsigned __int64 v9; // r9
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+40h] [rbp+18h] BYREF

  v4 = a2;
  RtlImageNtHeaderEx(1u, BaseOfImage, 0LL, &OutHeaders);
  Config = LdrImageDirectoryEntryToLoadConfigEx((char *)BaseOfImage);
  v8 = Config;
  if ( !Config )
  {
    goto LABEL_6;
  }
  if ( *Config >= 0x70u )
  {
    v9 = *((_QWORD *)Config + 11);
    if ( v9 > (unsigned __int64)BaseOfImage && v9 < (unsigned __int64)BaseOfImage + v4 - 8 )
    {
      goto LABEL_18;
    }
    goto LABEL_7;
  }
  if ( *Config < 4u )
  {
LABEL_6:
    v8 = 0LL;
  }
LABEL_7:
  if ( !v8 )
  {
    return 0LL;
  }
  v9 = 0LL;
LABEL_18:
  if ( *v8 < 0x94u || (v8[36] & 0x800) == 0 )
  {
    if ( v9 && *(_QWORD *)v9 == 0x2B992DDFA232LL )
    {
      v11 = __rdtsc();
      v12 = (v9 ^ (((unsigned __int64)HIDWORD(v11) << 32) | (unsigned int)v11) ^ HIDWORD(a4) ^ ((unsigned __int64)(unsigned int)a4 << 16)) & 0xFFFFFFFFFFFFLL;
      if ( v12 == 0x2B992DDFA232LL || !v12 )
      {
        v12 = 0x2B992DDFA233LL;
      }
      *(_QWORD *)v9 = v12;
      return 1LL;
    }
    return 0LL;
  }
  return 1LL;
}
