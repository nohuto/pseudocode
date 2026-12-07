/*
 * XREFs of RtlpCallQueryRegistryRoutine
 * Callers:
 *     RtlpQueryRegistryValues
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memmove
 *     RtlpQueryRegistryDirect
 *     RtlpValidateKeyTrust
 */

NTSTATUS __fastcall RtlpCallQueryRegistryRoutine(
        void *a1,
        __int64 a2,
        _DWORD *a3,
        int *a4,
        __int64 a5,
        int a6,
        char a7)
{
  int v7; // r15d
  int v10; // eax
  unsigned int v12; // esi
  unsigned __int64 v13; // r10
  int v14; // edx
  int v15; // ecx
  char *v16; // rbp
  unsigned int *v17; // rdi
  unsigned int v18; // ebx
  int v19; // edx
  int RegistryDirect; // eax
  int v21; // ecx
  NTSTATUS result; // eax
  bool v23; // cf
  unsigned int v24; // eax
  unsigned int v25; // ecx
  signed int v26; // edi
  int v27; // r15d
  _WORD *v28; // rcx
  NTSTATUS v29; // ecx
  __int64 v30; // r15
  unsigned int *v31; // rbx
  unsigned int *v32; // r15
  __int16 v33; // ax
  int v34; // edx
  unsigned int v35; // esi
  NTSTATUS v36; // eax
  _WORD *v37; // rbx
  unsigned int v40; // eax
  unsigned int *v41; // rcx

  v7 = *a4;
  *a4 = 0;
  v10 = a3[1];
  v12 = (unsigned __int8)*(_DWORD *)(a2 + 32);
  v13 = (unsigned __int64)a3;
  if ( v10 )
  {
    v14 = a3[2];
    if ( v14 != -1 )
    {
      v15 = a3[3];
      if ( v15 || v10 != v12 )
      {
        if ( (*(_DWORD *)(a2 + 8) & 0x20) != 0 )
        {
          v16 = *(char **)(a2 + 16);
LABEL_6:
          v12 = a3[1];
          v17 = (_DWORD *)((char *)a3 + (unsigned int)a3[2]);
          v18 = a3[3];
          goto LABEL_7;
        }
        if ( v15 )
        {
          v24 = v14 + v15;
        }
        else
        {
          v24 = a3[4] + 20;
        }
        v25 = a3[4];
        v26 = v25 + 2;
        if ( v25 < 0xFFFFFFFE )
        {
          v27 = (_DWORD)a3 + v7;
          v16 = (char *)(((unsigned __int64)a3 + v24 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
          if ( v27 - (int)v16 < v26 )
          {
            result = STATUS_BUFFER_TOO_SMALL;
            *a4 = v26 + (_DWORD)v16 - (_DWORD)a3;
            return result;
          }
          memmove(v16, a3 + 5, v25);
          v13 = (unsigned __int64)&v16[v26 + 7] & 0xFFFFFFFFFFFFFFF8uLL;
          *(_WORD *)&v16[a3[4]] = 0;
          v7 = v27 - v13;
          goto LABEL_6;
        }
        return STATUS_DATA_OVERRUN;
      }
    }
  }
  if ( !v12 )
  {
    v23 = (*(_BYTE *)(a2 + 8) & 4) != 0;
    return v23 ? 0xC0000034 : 0;
  }
  v18 = *(_DWORD *)(a2 + 48);
  v16 = *(char **)(a2 + 16);
  v17 = *(unsigned int **)(a2 + 40);
  if ( !v18 )
  {
    v28 = *(_WORD **)(a2 + 40);
    if ( v12 - 1 <= 1 )
    {
      if ( !v17 )
      {
        return STATUS_DATA_OVERRUN;
      }
      v37 = *(_WORD **)(a2 + 40);
      while ( *v37++ )
      {
        ;
      }
      v18 = (_DWORD)v37 - (_DWORD)v17;
    }
    else if ( v12 == 7 )
    {
      if ( !v17 )
      {
        return STATUS_DATA_OVERRUN;
      }
      if ( *(_WORD *)v17 )
      {
        do
        {
          while ( *v28++ )
          {
            ;
          }
        }
        while ( *v28 );
      }
      v18 = (_DWORD)v28 - (_DWORD)v17 + 2;
    }
  }
LABEL_7:
  v19 = *(_DWORD *)(a2 + 8);
  if ( (v19 & 0x20) == 0 )
  {
    goto LABEL_10;
  }
  if ( (v19 & 0x100) == 0 )
  {
    if ( (v19 & 0x80u) == 0 || v12 - 1 > 1 && v12 != 7 )
    {
      goto LABEL_10;
    }
    v23 = (v19 & 4) != 0;
    return v23 ? 0xC0000034 : 0;
  }
  if ( *(unsigned __int8 *)(a2 + 35) != v12 )
  {
    return STATUS_OBJECT_TYPE_MISMATCH;
  }
LABEL_10:
  if ( (v19 & 0x10) != 0 )
  {
    goto LABEL_13;
  }
  if ( v12 != 7 )
  {
    if ( v12 == 2 )
    {
      v40 = v18 - 2;
      if ( v18 - 2 <= 0xFFFA && (v18 & 1) == 0 )
      {
        v41 = v17;
        while ( v40 )
        {
          if ( *(_WORD *)v41 == 37 )
          {
            if ( v7 > 0 )
            {
              if ( (unsigned int)v7 > 0xFFFE )
              {
                *(_WORD *)(v13 + 65532) = 0;
              }
              else
              {
                *(_WORD *)(v13 + 2 * ((unsigned __int64)v7 >> 1) - 2) = 0;
              }
            }
            return STATUS_INVALID_PARAMETER;
          }
          v41 = (unsigned int *)((char *)v41 + 2);
          v40 -= 2;
        }
      }
    }
LABEL_13:
    if ( (*(_DWORD *)(a2 + 8) & 0x20) != 0 )
    {
      if ( a7 )
      {
        result = RtlpValidateKeyTrust(a1, v19);
        if ( result < 0 )
        {
          return result;
        }
      }
      RegistryDirect = RtlpQueryRegistryDirect(v12, v17, v18, *(unsigned int **)(a2 + 24));
    }
    else
    {
      RegistryDirect = guard_dispatch_icall_no_overrides((__int64)v16, v12, v17, v18, a5, *(_QWORD *)(a2 + 24));
    }
    v21 = RegistryDirect;
    result = 0;
    if ( v21 != -1073741789 )
    {
      return v21;
    }
    return result;
  }
  v29 = 0;
  v30 = v18 - 4LL;
  v31 = v17;
  v32 = (unsigned int *)((char *)v17 + v30);
  if ( v17 < v32 )
  {
    do
    {
      do
      {
        v33 = *(_WORD *)v31;
        v31 = (unsigned int *)((char *)v31 + 2);
      }
      while ( v33 );
      v34 = *(_DWORD *)(a2 + 8);
      v35 = (_DWORD)v31 - (_DWORD)v17;
      if ( (v34 & 0x20) != 0 )
      {
        if ( a7 )
        {
          v29 = RtlpValidateKeyTrust(a1, v34);
          if ( v29 < 0 )
          {
            return v29;
          }
        }
        v36 = RtlpQueryRegistryDirect(1u, v17, v35, *(unsigned int **)(a2 + 24));
        *(_QWORD *)(a2 + 24) += 16LL;
      }
      else
      {
        v36 = guard_dispatch_icall_no_overrides((__int64)v16, 1LL, v17, v35, a5, *(_QWORD *)(a2 + 24));
      }
      v29 = 0;
      if ( v36 != STATUS_BUFFER_TOO_SMALL )
      {
        v29 = v36;
      }
      if ( v29 < 0 )
      {
        break;
      }
      v17 = v31;
    }
    while ( v31 < v32 );
  }
  return v29;
}
