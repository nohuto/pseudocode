/*
 * XREFs of KsepResolveShimHooks
 * Callers:
 *     KsepResolveApplicableShimsForDriver
 * Callees:
 *     KsepGetModuleInfoByName
 *     RtlImageDirectoryEntryToData
 */

__int64 __fastcall KsepResolveShimHooks(__int64 a1, int *a2)
{
  __int64 v4; // r13
  int *v5; // rsi
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  char *v9; // rbx
  __int64 result; // rax
  __int64 v11; // rdi
  unsigned int i; // r12d
  char *v13; // rax
  char *v14; // rdx
  int v15; // r15d
  int v16; // ecx
  char *v17; // r9
  int v18; // ecx
  int v19; // eax
  __int64 v20; // r11
  char *v21; // r9
  char *v22; // r11
  int v23; // r10d
  int v24; // r8d
  __int64 v25; // rcx
  char *v26; // rcx
  char *v27; // [rsp+20h] [rbp-48h]
  ULONG Size; // [rsp+70h] [rbp+8h] BYREF
  PVOID BaseOfImage; // [rsp+80h] [rbp+18h] BYREF
  char *v30; // [rsp+88h] [rbp+20h]

  BaseOfImage = 0LL;
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  LODWORD(v4) = 0;
  v5 = a2;
LABEL_4:
  if ( !v5 )
  {
    return 0LL;
  }
  v6 = *v5;
  if ( *v5 == 4 )
  {
    return 0LL;
  }
  if ( !v6 )
  {
    v9 = *(char **)(a1 + 24);
    goto LABEL_15;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v9 = *(char **)(a1 + 320);
    goto LABEL_15;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    result = KsepGetModuleInfoByName(*((PCWSTR *)v5 + 1), (unsigned int *)a1, &BaseOfImage);
    if ( (int)result < 0 )
    {
      return result;
    }
    v9 = (char *)BaseOfImage;
    goto LABEL_16;
  }
  if ( v8 != 1 )
  {
    return 3221225485LL;
  }
  v9 = 0LL;
LABEL_15:
  BaseOfImage = v9;
LABEL_16:
  v11 = *((_QWORD *)v5 + 2);
  for ( i = 0; ; v11 = *((_QWORD *)v5 + 2) + 32LL * i )
  {
    if ( !v11 || *(_DWORD *)v11 == 2 )
    {
      v4 = (unsigned int)(v4 + 1);
      v5 = &a2[6 * v4];
      goto LABEL_4;
    }
    if ( !*(_DWORD *)v11 )
    {
      break;
    }
LABEL_37:
    ++i;
  }
  v27 = *(char **)(v11 + 8);
  Size = 0;
  v13 = (char *)RtlImageDirectoryEntryToData(v9, 1u, 0, &Size);
  v14 = v13;
  if ( v13 )
  {
    v15 = 0;
    v16 = *((_DWORD *)v13 + 6);
    v17 = &v9[*((unsigned int *)v13 + 8)];
    v30 = v17;
    v18 = v16 - 1;
    while ( v18 >= v15 )
    {
      v19 = (v15 + v18) >> 1;
      v20 = *(unsigned int *)&v17[4 * v19];
      v21 = v27;
      v22 = (char *)(&v9[v20] - v27);
      do
      {
        v23 = (unsigned __int8)v22[(_QWORD)v21];
        v24 = (unsigned __int8)*v21 - v23;
        if ( v24 )
        {
          break;
        }
        ++v21;
      }
      while ( v23 );
      if ( v24 >= 0 )
      {
        if ( v24 <= 0 )
        {
          v25 = *(unsigned __int16 *)&v9[2 * v19 + *((unsigned int *)v14 + 9)];
          if ( (unsigned int)v25 < *((_DWORD *)v14 + 5) )
          {
            v26 = &v9[*(unsigned int *)&v9[4 * v25 + *((unsigned int *)v14 + 7)]];
            if ( v26 <= v14 || v26 >= &v14[Size] )
            {
              if ( v26 )
              {
                *(_QWORD *)(v11 + 24) = v26;
                goto LABEL_37;
              }
            }
          }
          return 3221225473LL;
        }
        v15 = v19 + 1;
      }
      else
      {
        if ( !v19 )
        {
          return 3221225473LL;
        }
        v18 = v19 - 1;
      }
      v17 = v30;
    }
  }
  return 3221225473LL;
}
