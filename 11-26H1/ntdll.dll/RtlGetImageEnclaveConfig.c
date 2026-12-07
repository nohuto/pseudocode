/*
 * XREFs of RtlGetImageEnclaveConfig
 * Callers:
 *     LdrLoadEnclaveModule
 * Callees:
 *     LdrImageDirectoryEntryToLoadConfigEx
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlImageNtHeaderEx
 *     RtlULongLongSub
 */

NTSTATUS __fastcall RtlGetImageEnclaveConfig(char *BaseOfImage, char *a2)
{
  NTSTATUS result; // eax
  int v5; // ebx
  _DWORD *Config; // rax
  __int64 v7; // r9
  ULONGLONG v8; // rcx
  char *v9; // rdx
  __int64 v10; // rdi
  unsigned int v11; // eax
  PIMAGE_NT_HEADERS v12; // [rsp+60h] [rbp+18h] BYREF
  ULONGLONG pullResult; // [rsp+68h] [rbp+20h] BYREF

  pullResult = 0LL;
  v12 = 0LL;
  result = RtlImageNtHeaderEx(1u, BaseOfImage, 0LL, &v12);
  if ( result >= 0 )
  {
    v5 = -1073741701;
    Config = LdrImageDirectoryEntryToLoadConfigEx(BaseOfImage);
    if ( Config )
    {
      if ( *Config >= 0x100u
        && RtlULongLongSub(*((_QWORD *)Config + 31), v12->OptionalHeader.ImageBase, &pullResult) >= 0 )
      {
        if ( pullResult )
        {
          v8 = *(unsigned int *)(v7 + 80);
          if ( pullResult < v8 && pullResult + 4 >= pullResult && pullResult + 4 <= v8 )
          {
            v9 = &BaseOfImage[pullResult];
            v10 = *(unsigned int *)&BaseOfImage[pullResult];
            if ( v10 + pullResult >= pullResult && v10 + pullResult < v8 && (unsigned int)v10 >= 4 )
            {
              v11 = 0;
              if ( (unsigned int)v10 >= 8 )
              {
                v11 = *((_DWORD *)v9 + 1);
              }
              if ( v11 < 4 )
              {
                v11 = 4;
              }
              if ( v11 <= 0x50 )
              {
                if ( (unsigned int)v10 > 0x50 )
                {
                  v10 = 80LL;
                }
                memmove(a2, v9, (unsigned int)v10);
                if ( (unsigned int)v10 < 0x50 )
                {
                  memset_thunk_772440563353939046(&a2[v10], 0, 80LL - (unsigned int)v10);
                }
                return 0;
              }
            }
          }
        }
      }
    }
    return v5;
  }
  return result;
}
