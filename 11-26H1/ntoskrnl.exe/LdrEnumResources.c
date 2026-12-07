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
  PULONG_PTR v5; // r13
  ULONG v7; // esi
  char *v8; // rax
  __int64 v9; // rbx
  __int64 v11; // rdx
  unsigned int *v12; // r15
  __int64 v13; // rcx
  unsigned int i; // edi
  const wchar_t *v15; // r8
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rbp
  ULONG_PTR v19; // rbp
  unsigned int *v20; // r14
  __int64 v21; // rcx
  unsigned int v22; // eax
  const wchar_t *v23; // r8
  __int64 v24; // rax
  __int64 v25; // rdi
  ULONG_PTR v26; // rdi
  unsigned int *v27; // rsi
  __int64 v28; // rcx
  unsigned int j; // r13d
  __int64 v30; // r8
  __int64 v31; // rax
  ULONG_PTR v32; // rax
  __int64 v33; // rcx
  PLDR_ENUM_RESOURCE_ENTRY v34; // r9
  ULONG v35; // [rsp+30h] [rbp-68h]
  ULONG v36; // [rsp+34h] [rbp-64h]
  unsigned int v37; // [rsp+38h] [rbp-60h]
  unsigned int v38; // [rsp+3Ch] [rbp-5Ch]
  NTSTATUS v39; // [rsp+40h] [rbp-58h]
  unsigned int v40; // [rsp+44h] [rbp-54h]
  unsigned int v41; // [rsp+48h] [rbp-50h]
  unsigned int v42; // [rsp+4Ch] [rbp-4Ch]
  ULONG Size; // [rsp+B8h] [rbp+20h] BYREF

  v5 = ResourceId;
  v7 = Count;
  if ( Resources )
  {
    v36 = *ResourceCount;
  }
  else
  {
    v36 = 0;
  }
  *ResourceCount = 0;
  v8 = (char *)RtlImageDirectoryEntryToData(DllHandle, 1u, 2u, &Size);
  v9 = (__int64)v8;
  if ( !v8 )
  {
    return STATUS_RESOURCE_DATA_NOT_FOUND;
  }
  v11 = (__int64)(v8 + 16);
  v39 = 0;
  v35 = 0;
  v12 = (unsigned int *)(v8 + 16);
  v13 = *((unsigned __int16 *)v8 + 6) + (unsigned int)*((unsigned __int16 *)v8 + 7);
  v42 = *((unsigned __int16 *)v8 + 6) + *((unsigned __int16 *)v8 + 7);
  for ( i = 0; ; ++i )
  {
    v38 = i;
    if ( i >= (unsigned int)v13 )
    {
      *ResourceCount = v35;
      return v39;
    }
    if ( !v7 )
    {
      break;
    }
    v15 = (const wchar_t *)*v5;
    LOBYTE(Size) = 0;
    v16 = LdrpCompareResourceNamesWithValidation(v13, v11, v15, v9, v12, &Size);
    v11 = v9 + 16;
    if ( !v16 )
    {
      break;
    }
LABEL_38:
    v13 = v42;
    v12 += 2;
  }
  v17 = v12[1];
  if ( (int)v17 < 0 )
  {
    v18 = *v12;
    if ( (int)v18 >= 0 )
    {
      v19 = *(unsigned __int16 *)v12;
    }
    else
    {
      LODWORD(v18) = v18 & 0x7FFFFFFF;
      v19 = v9 + v18;
    }
    LODWORD(v17) = v17 & 0x7FFFFFFF;
    v20 = (unsigned int *)(v17 + v11);
    v21 = *(unsigned __int16 *)(v9 + v17 + 12) + (unsigned int)*(unsigned __int16 *)(v9 + v17 + 14);
    v41 = *(unsigned __int16 *)(v9 + v17 + 12) + *(unsigned __int16 *)(v9 + v17 + 14);
    v22 = 0;
    while ( 2 )
    {
      v37 = v22;
      if ( v22 >= (unsigned int)v21 )
      {
        i = v38;
        goto LABEL_38;
      }
      if ( v7 <= 1 )
      {
LABEL_19:
        v24 = v20[1];
        if ( (int)v24 >= 0 )
        {
          return STATUS_INVALID_IMAGE_FORMAT;
        }
        v25 = *v20;
        if ( (int)v25 >= 0 )
        {
          v26 = *(unsigned __int16 *)v20;
        }
        else
        {
          LODWORD(v25) = v25 & 0x7FFFFFFF;
          v26 = v9 + v25;
        }
        LODWORD(v24) = v24 & 0x7FFFFFFF;
        v27 = (unsigned int *)(v24 + v11);
        v28 = *(unsigned __int16 *)(v9 + v24 + 12) + (unsigned int)*(unsigned __int16 *)(v9 + v24 + 14);
        v40 = *(unsigned __int16 *)(v9 + v24 + 12) + *(unsigned __int16 *)(v9 + v24 + 14);
        for ( j = 0; j < (unsigned int)v28; ++j )
        {
          if ( Count <= 2
            || (LOBYTE(Size) = 0,
                !LdrpCompareResourceNamesWithValidation(v28, v11, (const wchar_t *)ResourceId[2], v9, v27, &Size)) )
          {
            v30 = v27[1];
            if ( (int)v30 < 0 )
            {
              return STATUS_INVALID_IMAGE_FORMAT;
            }
            v31 = *v27;
            if ( (int)v31 >= 0 )
            {
              v32 = *(unsigned __int16 *)v27;
            }
            else
            {
              LODWORD(v31) = v31 & 0x7FFFFFFF;
              v32 = v9 + v31;
            }
            v33 = v35;
            v11 = v35 + 1;
            v35 = v11;
            if ( (unsigned int)v11 > v36 )
            {
              v39 = STATUS_INFO_LENGTH_MISMATCH;
            }
            else
            {
              v34 = Resources;
              v11 = 5 * v33;
              Resources->Path[v11 + 2].NameOrId = v32;
              v34->Path[v11].NameOrId = v19;
              v34->Path[v11 + 1].NameOrId = v26;
              v34->Path[v11 + 3].NameOrId = (ULONG_PTR)DllHandle + *(unsigned int *)(v9 + v30);
              *((_QWORD *)&v34->Size + v11) = *(unsigned int *)(v9 + v30 + 4);
            }
          }
          v28 = v40;
          v27 += 2;
        }
        v7 = Count;
        v5 = ResourceId;
      }
      else
      {
        v23 = (const wchar_t *)v5[1];
        LOBYTE(Size) = 0;
        if ( !LdrpCompareResourceNamesWithValidation(v21, v11, v23, v9, v20, &Size) )
        {
          v11 = v9 + 16;
          goto LABEL_19;
        }
      }
      v11 = v9 + 16;
      v21 = v41;
      v22 = v37 + 1;
      v20 += 2;
      continue;
    }
  }
  return STATUS_INVALID_IMAGE_FORMAT;
}
