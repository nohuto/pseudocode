/*
 * XREFs of MiFindExport
 * Callers:
 *     MiSnapThunk
 * Callees:
 *     RtlImageDirectoryEntryToData
 */

__int64 __fastcall MiFindExport(char *a1, __int64 a2, __int64 *a3, char **a4, unsigned __int16 *a5)
{
  char *v9; // rax
  char *v10; // r10
  unsigned __int16 *v11; // rdx
  const char *v12; // r15
  char *v13; // rbp
  __int64 v14; // rax
  char *v15; // r14
  unsigned int v16; // r9d
  __int64 v17; // r11
  char *v18; // rcx
  unsigned __int8 *v19; // rax
  signed __int64 v20; // rcx
  int v21; // r8d
  int v22; // edx
  int v23; // r8d
  int v24; // r9d
  int v25; // eax
  int v26; // ecx
  unsigned __int16 v28; // dx
  char *v29; // rdx
  ULONG Size[18]; // [rsp+20h] [rbp-48h] BYREF

  Size[0] = 0;
  v9 = (char *)RtlImageDirectoryEntryToData(a1, 1u, 0, Size);
  v10 = v9;
  if ( !v9 )
  {
    return 3221226083LL;
  }
  v11 = a5;
  if ( !a5 )
  {
    if ( *a3 < 0 )
    {
      v28 = *(_WORD *)a3 - *((_WORD *)v9 + 8);
      goto LABEL_20;
    }
    v11 = (unsigned __int16 *)(*a3 + a2);
  }
  v12 = (const char *)(v11 + 1);
  v13 = &a1[*((unsigned int *)v9 + 8)];
  v14 = *v11;
  v15 = &a1[*((unsigned int *)v10 + 9)];
  v16 = *((_DWORD *)v10 + 6);
  if ( (unsigned int)v14 >= v16 )
  {
    goto LABEL_10;
  }
  v17 = *v11;
  v18 = &a1[*(unsigned int *)&v13[4 * v14]];
  v19 = (unsigned __int8 *)(v11 + 1);
  v20 = v18 - v12;
  do
  {
    v21 = v19[v20];
    v22 = *v19 - v21;
    if ( v22 )
    {
      break;
    }
    ++v19;
  }
  while ( v21 );
  if ( v22 )
  {
LABEL_10:
    if ( v16 )
    {
      v23 = 0;
      v24 = v16 - 1;
      while ( v24 >= v23 )
      {
        v25 = (v23 + v24) >> 1;
        v26 = strcmp(v12, &a1[*(unsigned int *)&v13[4 * v25]]);
        if ( v26 >= 0 )
        {
          if ( v26 <= 0 )
          {
            v28 = *(_WORD *)&v15[2 * v25];
            goto LABEL_20;
          }
          v23 = v25 + 1;
        }
        else
        {
          if ( !v25 )
          {
            return 3221226083LL;
          }
          v24 = v25 - 1;
        }
      }
    }
    return 3221226083LL;
  }
  v28 = *(_WORD *)&v15[2 * v17];
LABEL_20:
  if ( (unsigned int)v28 >= *((_DWORD *)v10 + 5) )
  {
    return 3221226082LL;
  }
  v29 = &a1[*(unsigned int *)&a1[4 * v28 + *((unsigned int *)v10 + 7)]];
  *a4 = v29;
  if ( v29 > v10 )
  {
    return v29 < &v10[Size[0]] ? 0xC0000016 : 0;
  }
  else
  {
    return 0LL;
  }
}
