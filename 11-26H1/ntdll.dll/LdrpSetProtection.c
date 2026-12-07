/*
 * XREFs of LdrpSetProtection
 * Callers:
 *     LdrpProtectAndRelocateImage
 * Callees:
 *     RtlImageNtHeaderEx
 *     ZwProtectVirtualMemory
 */

NTSTATUS __fastcall LdrpSetProtection(char *BaseOfImage, char a2)
{
  PIMAGE_NT_HEADERS v4; // rsi
  unsigned int *v5; // rbx
  unsigned int i; // edi
  int v7; // eax
  ULONG v8; // r9d
  NTSTATUS result; // eax
  ULONG_PTR RegionSize; // [rsp+30h] [rbp-28h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp-20h] BYREF
  ULONG OldProtection; // [rsp+70h] [rbp+18h] BYREF
  PIMAGE_NT_HEADERS v13; // [rsp+78h] [rbp+20h] BYREF

  v13 = 0LL;
  OldProtection = 0;
  RegionSize = 0LL;
  BaseAddress = 0LL;
  RtlImageNtHeaderEx(3u, BaseOfImage, 0LL, &v13);
  v4 = v13;
  v5 = (unsigned int *)((char *)&v13->OptionalHeader.Magic + v13->FileHeader.SizeOfOptionalHeader);
  for ( i = 0; i < v4->FileHeader.NumberOfSections; ++i )
  {
    v7 = v5[9];
    if ( v7 >= 0 && v5[4] )
    {
      if ( a2 )
      {
        if ( (v7 & 0x20000000) != 0 )
        {
          v8 = 16;
          if ( (v7 & 0x40000000) != 0 )
          {
            v8 = 32;
          }
        }
        else
        {
          v8 = 2;
        }
        if ( (v7 & 0x4000000) != 0 )
        {
          v8 |= 0x200u;
        }
      }
      else
      {
        v8 = 4;
      }
      BaseAddress = &BaseOfImage[v5[3]];
      RegionSize = v5[4];
      if ( (_DWORD)RegionSize )
      {
        result = ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, v8, &OldProtection);
        if ( result < 0 )
        {
          return result;
        }
      }
    }
    v5 += 10;
  }
  return 0;
}
