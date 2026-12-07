/*
 * XREFs of LdrEnumResources
 * Callers:
 *     <none>
 * Callees:
 *     LdrpCompareResourceNamesWithValidation
 *     RtlImageDirectoryEntryToData
 */

NTSTATUS LdrEnumResources(
        PVOID DllHandle,
        PULONG_PTR ResourceId,
        ULONG Count,
        ULONG *ResourceCount,
        PLDR_ENUM_RESOURCE_ENTRY Resources)
{
  ULONG v6; // r14d
  const wchar_t **v7; // r13
  char *v8; // rax
  __int64 v9; // rbx
  char *v11; // rdx
  int *v12; // rbp
  unsigned int v13; // ecx
  unsigned int i; // edi
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rsi
  ULONG_PTR v18; // rsi
  int *v19; // r15
  unsigned int v20; // ecx
  unsigned int v21; // eax
  __int64 v22; // rax
  __int64 v23; // rdi
  ULONG_PTR v24; // rdi
  int *v25; // r14
  unsigned int v26; // ecx
  unsigned int j; // r13d
  __int64 v28; // r8
  __int64 v29; // rax
  ULONG_PTR v30; // rax
  unsigned __int64 v31; // rcx
  PLDR_ENUM_RESOURCE_ENTRY v32; // r9
  unsigned __int64 v33; // rdx
  ULONG v34; // [rsp+30h] [rbp-68h]
  ULONG v35; // [rsp+34h] [rbp-64h]
  unsigned int v36; // [rsp+38h] [rbp-60h]
  unsigned int v37; // [rsp+3Ch] [rbp-5Ch]
  NTSTATUS v38; // [rsp+40h] [rbp-58h]
  unsigned int v39; // [rsp+44h] [rbp-54h]
  unsigned int v40; // [rsp+48h] [rbp-50h]
  unsigned int v41; // [rsp+4Ch] [rbp-4Ch]
  ULONG Size; // [rsp+B8h] [rbp+20h] BYREF

  v6 = Count;
  v7 = (const wchar_t **)ResourceId;
  if ( Resources )
  {
    v35 = *ResourceCount;
  }
  else
  {
    v35 = 0;
  }
  *ResourceCount = 0;
  v8 = (char *)RtlImageDirectoryEntryToData(DllHandle, 1u, 2u, &Size);
  v9 = (__int64)v8;
  if ( !v8 )
  {
    return STATUS_RESOURCE_DATA_NOT_FOUND;
  }
  v11 = v8 + 16;
  v38 = 0;
  v34 = 0;
  v12 = (int *)(v8 + 16);
  v13 = *((unsigned __int16 *)v8 + 6) + *((unsigned __int16 *)v8 + 7);
  v41 = v13;
  for ( i = 0; ; ++i )
  {
    v37 = i;
    if ( i >= v13 )
    {
      *ResourceCount = v34;
      return v38;
    }
    if ( !v6 )
    {
      break;
    }
    v15 = LdrpCompareResourceNamesWithValidation(0LL, 0LL, *v7, v9, v12, &Size);
    v11 = (char *)(v9 + 16);
    if ( !v15 )
    {
      break;
    }
LABEL_38:
    v13 = v41;
    v12 += 2;
  }
  v16 = (unsigned int)v12[1];
  if ( (int)v16 < 0 )
  {
    v17 = (unsigned int)*v12;
    if ( (int)v17 >= 0 )
    {
      v18 = *(unsigned __int16 *)v12;
    }
    else
    {
      LODWORD(v17) = v17 & 0x7FFFFFFF;
      v18 = v9 + v17;
    }
    LODWORD(v16) = v16 & 0x7FFFFFFF;
    v19 = (int *)&v11[v16];
    v20 = *(unsigned __int16 *)(v9 + v16 + 12) + *(unsigned __int16 *)(v9 + v16 + 14);
    v40 = v20;
    v21 = 0;
    while ( 2 )
    {
      v36 = v21;
      if ( v21 >= v20 )
      {
        i = v37;
        goto LABEL_38;
      }
      if ( v6 <= 1 )
      {
LABEL_19:
        v22 = (unsigned int)v19[1];
        if ( (int)v22 >= 0 )
        {
          return STATUS_INVALID_IMAGE_FORMAT;
        }
        v23 = (unsigned int)*v19;
        if ( (int)v23 >= 0 )
        {
          v24 = *(unsigned __int16 *)v19;
        }
        else
        {
          LODWORD(v23) = v23 & 0x7FFFFFFF;
          v24 = v9 + v23;
        }
        LODWORD(v22) = v22 & 0x7FFFFFFF;
        v25 = (int *)&v11[v22];
        v26 = *(unsigned __int16 *)(v9 + v22 + 12) + *(unsigned __int16 *)(v9 + v22 + 14);
        v39 = v26;
        for ( j = 0; j < v26; ++j )
        {
          if ( Count <= 2
            || !LdrpCompareResourceNamesWithValidation(0LL, 0LL, (const wchar_t *)ResourceId[2], v9, v25, &Size) )
          {
            v28 = (unsigned int)v25[1];
            if ( (int)v28 < 0 )
            {
              return STATUS_INVALID_IMAGE_FORMAT;
            }
            v29 = (unsigned int)*v25;
            if ( (int)v29 >= 0 )
            {
              v30 = *(unsigned __int16 *)v25;
            }
            else
            {
              LODWORD(v29) = v29 & 0x7FFFFFFF;
              v30 = v9 + v29;
            }
            v31 = v34++;
            if ( v34 > v35 )
            {
              v38 = STATUS_INFO_LENGTH_MISMATCH;
            }
            else
            {
              v32 = Resources;
              v33 = v31;
              Resources[v33].Path[2].NameOrId = v30;
              v32[v33].Path[0].NameOrId = v18;
              v32[v33].Path[1].NameOrId = v24;
              v32[v33].Data = (char *)DllHandle + *(unsigned int *)(v9 + v28);
              *(_QWORD *)&v32[v33].Size = *(unsigned int *)(v9 + v28 + 4);
            }
          }
          v26 = v39;
          v25 += 2;
        }
        v6 = Count;
        v7 = (const wchar_t **)ResourceId;
      }
      else if ( !LdrpCompareResourceNamesWithValidation(0LL, 0LL, v7[1], v9, v19, &Size) )
      {
        v11 = (char *)(v9 + 16);
        goto LABEL_19;
      }
      v11 = (char *)(v9 + 16);
      v20 = v40;
      v21 = v36 + 1;
      v19 += 2;
      continue;
    }
  }
  return STATUS_INVALID_IMAGE_FORMAT;
}
