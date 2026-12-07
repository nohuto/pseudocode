/*
 * XREFs of ViThunkFindExportAddress
 * Callers:
 *     ViThunkFindAllExportAddresses
 * Callees:
 *     RtlImageDirectoryEntryToData
 */

char *__fastcall ViThunkFindExportAddress(const char *a1, int *a2)
{
  PVOID *v2; // rdi
  int v3; // ebp
  int v5; // ebx
  char *v6; // rsi
  _DWORD *v7; // rax
  _DWORD *v8; // rdx
  int v9; // r9d
  char *v10; // r15
  __int64 v11; // r8
  int v12; // ecx
  bool v13; // cc
  int v14; // eax
  unsigned int v15; // r10d
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  char *v19; // rdx
  __int64 v20; // r11
  unsigned __int16 i; // cx
  ULONG Size; // [rsp+68h] [rbp+10h] BYREF

  v2 = (PVOID *)PsLoadedModuleList;
  v3 = 0;
  *a2 = 0;
  v5 = 1;
  while ( 1 )
  {
    if ( v2 == &PsLoadedModuleList )
    {
      return 0LL;
    }
    v6 = (char *)v2[6];
    v7 = RtlImageDirectoryEntryToData(v6, 1u, 0, &Size);
    v8 = v7;
    if ( v7 )
    {
      v9 = 0;
      v10 = &v6[v7[8]];
      v11 = 0LL;
      v12 = v7[6] - 1;
      while ( 1 )
      {
        v13 = v12 < v9;
        if ( v12 < (unsigned int)v9 )
        {
          break;
        }
        v11 = (unsigned int)(v12 + v9) >> 1;
        v14 = strcmp(a1, &v6[*(unsigned int *)&v10[4 * v11]]);
        if ( v14 >= 0 )
        {
          if ( v14 <= 0 )
          {
            v13 = v12 < v9;
            break;
          }
          v9 = v11 + 1;
        }
        else
        {
          if ( (unsigned int)(v12 + v9) < 2 )
          {
            goto LABEL_14;
          }
          v12 = v11 - 1;
        }
      }
      if ( !v13 )
      {
        v15 = v8[5];
        v16 = *(unsigned __int16 *)&v6[2 * v11 + (unsigned int)v8[9]];
        if ( (unsigned int)v16 < v15 )
        {
          break;
        }
      }
    }
LABEL_14:
    if ( v3 == 1 )
    {
      return 0LL;
    }
    v2 = (PVOID *)*v2;
    ++v3;
  }
  v17 = (unsigned int)v8[7];
  v18 = v17 + 4 * v16;
  v19 = &v6[v17];
  v20 = *(unsigned int *)&v6[v18];
  for ( i = 0; i < v15; ++i )
  {
    if ( i != (_WORD)v16 && *(_DWORD *)&v19[4 * i] == (_DWORD)v20 )
    {
      goto LABEL_22;
    }
  }
  v5 = 0;
LABEL_22:
  *a2 = v5;
  return &v6[v20];
}
