/*
 * XREFs of IopAddCodeRegion
 * Callers:
 *     KeCapturePersistentThreadState
 * Callees:
 *     memmove
 *     RtlImageNtHeaderEx
 *     RtlULongLongSub
 *     RtlULongLongToULong
 */

__int64 __fastcall IopAddCodeRegion(__int64 a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  int v5; // edx
  ULONGLONG v6; // r13
  __int64 v7; // rdi
  PVOID *v8; // rsi
  char v9; // al
  char *v10; // r12
  ULONGLONG v11; // r14
  char *v12; // r15
  char *v14; // rdx
  unsigned int *i; // r8
  char *v16; // r9
  __int64 v17; // rcx
  unsigned int v18; // ebx
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+20h] [rbp-58h] BYREF
  ULONGLONG pullResult[10]; // [rsp+28h] [rbp-50h] BYREF
  char v23; // [rsp+90h] [rbp+18h]
  ULONG pulResult; // [rsp+98h] [rbp+20h] BYREF

  pullResult[0] = 0LL;
  v3 = (a2 + 7) & 0xFFFFFFF8;
  if ( v3 + 4112 >= 0x3FFFC )
  {
    if ( v3 >= 0x3FFFC )
    {
      return a2;
    }
    v5 = 262140 - v3;
    if ( 262140 - v3 <= 0x10 )
    {
      return a2;
    }
  }
  else
  {
    v5 = 4112;
  }
  v6 = *(_QWORD *)(a1 + 248);
  v7 = (unsigned int)(v5 - 16);
  v8 = (PVOID *)PsLoadedModuleList;
  v9 = 0;
  v10 = 0LL;
  v23 = 0;
  v11 = -1LL;
  pulResult = v5 - 16;
  while ( v8 != &PsLoadedModuleList )
  {
    v12 = (char *)v8[6];
    if ( v6 >= (unsigned __int64)v12 )
    {
      if ( v6 < (unsigned __int64)&v12[*((unsigned int *)v8 + 38)] )
      {
        OutHeaders = 0LL;
        RtlImageNtHeaderEx(1u, v12, 0LL, &OutHeaders);
        if ( !OutHeaders )
        {
          return a2;
        }
        v14 = (char *)OutHeaders + OutHeaders->FileHeader.SizeOfOptionalHeader;
        for ( i = (unsigned int *)(v14 + 24);
              i < (unsigned int *)&v14[40 * OutHeaders->FileHeader.NumberOfSections + 24];
              i += 10 )
        {
          v10 = &v12[i[3]];
          v11 = (ULONGLONG)&v10[i[2]];
          if ( v6 >= (unsigned __int64)v10 && v6 < v11 )
          {
            if ( (i[9] & 0x2000000) != 0 )
            {
              return a2;
            }
            v9 = 1;
            v23 = 1;
            goto LABEL_8;
          }
        }
      }
      v9 = v23;
    }
LABEL_8:
    v8 = (PVOID *)*v8;
  }
  if ( !v9 )
  {
    return a2;
  }
  v16 = (char *)(*(_QWORD *)(a1 + 248) - ((unsigned __int64)(unsigned int)v7 >> 1) + 1);
  if ( v16 < v10 )
  {
    v16 = v10;
  }
  if ( (unsigned __int64)&v16[v7] > v11 )
  {
    if ( RtlULongLongSub(v11, (ULONGLONG)v16, pullResult) < 0 || RtlULongLongToULong(pullResult[0], &pulResult) < 0 )
    {
      return a2;
    }
    LODWORD(v7) = pulResult;
  }
  if ( !(_DWORD)v7 )
  {
    return a2;
  }
  a3[1038] |= 0x800u;
  v17 = v3;
  a3[2078] = v3;
  a3[2079] = 1;
  v18 = (v3 + 23) & 0xFFFFFFF8;
  *(_DWORD *)((char *)a3 + v17 + 8) = v18;
  *(_QWORD *)((char *)a3 + v17) = v16;
  *(_DWORD *)((char *)a3 + v17 + 12) = v7;
  memmove((char *)a3 + v18, v16, (unsigned int)v7);
  return v18 + (unsigned int)v7;
}
