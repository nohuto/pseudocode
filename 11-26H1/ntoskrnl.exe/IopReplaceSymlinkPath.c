/*
 * XREFs of IopReplaceSymlinkPath
 * Callers:
 *     IopSymlinkApplyToOpenedName
 * Callees:
 *     _wcsnicmp
 *     ExFreePoolWithTag
 *     FsRtlRemoveDotsFromPath
 *     memmove
 */

NTSTATUS __fastcall IopReplaceSymlinkPath(
        const wchar_t *a1,
        unsigned int a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned int a5,
        __int16 a6,
        __int16 a7)
{
  unsigned int v7; // ebx
  USHORT v10; // bp
  size_t v11; // r13
  WCHAR *v12; // r15
  wchar_t *v13; // rdi
  __int16 v14; // r14
  unsigned __int64 v15; // rbx
  __int64 v16; // rdx
  NTSTATUS result; // eax
  wchar_t *v18; // rcx
  wchar_t *v19; // rcx
  const void *v20; // rdx
  unsigned int v21; // ebx
  WCHAR *v22; // rdi
  _WORD *v23; // rdx
  unsigned __int16 v24; // dx
  unsigned __int16 v25; // r10
  __int16 v26; // r8
  __int16 v27; // cx
  __int64 v28; // r14
  wchar_t v29; // r15
  __int64 v30; // rcx
  __int16 v31; // [rsp+60h] [rbp+8h]
  USHORT NewLength; // [rsp+68h] [rbp+10h] BYREF
  void *Src; // [rsp+78h] [rbp+20h]

  v7 = a5;
  NewLength = 0;
  v10 = 0;
  if ( a2 < a5 )
  {
    return STATUS_IO_REPARSE_DATA_INVALID;
  }
  v11 = a4[3];
  v12 = (WCHAR *)&a1[a5];
  v13 = (wchar_t *)&a1[a2];
  LOWORD(a5) = a4[5];
  Src = (char *)a4 + a4[4] + 20;
  if ( *(_WORD *)Src != 92 )
  {
    v19 = (wchar_t *)&a1[a2];
    v20 = *(const void **)(a3 + 96);
    NewLength = *(_WORD *)(a3 + 88) - v11;
    v21 = NewLength;
    v10 = NewLength;
    memmove(v19, v20, NewLength);
    v22 = &v13[(unsigned __int64)v21 >> 1];
    while ( v22 != v12 && *v22 != 92 )
    {
      *v22-- = 0;
      LOWORD(v21) = v21 - 2;
      v10 = v21;
      NewLength = v21;
    }
    if ( v22 >= v12 )
    {
      v13 = v22 + 1;
      goto LABEL_4;
    }
    return STATUS_IO_REPARSE_DATA_INVALID;
  }
  if ( !wcsnicmp(a1, L"\\Device\\Mup", 0xBuLL) )
  {
    v24 = 0;
    v31 = **(_WORD **)(a3 + 96);
    v25 = *(_WORD *)(a3 + 88) >> 1;
    v26 = (v31 != 59) + 3;
    v27 = v26;
    if ( v25 )
    {
      do
      {
        v28 = *(_QWORD *)(a3 + 96);
        v29 = *(_WORD *)(v28 + 2LL * v24);
        if ( v29 == 92 )
        {
          if ( v31 != 59 && v26 == 3 && (unsigned __int16)(v24 + 1) < v25 && *(_WORD *)(v28 + 2LL * v24 + 2) != 59 )
          {
            goto LABEL_37;
          }
          if ( !--v27 )
          {
            goto LABEL_37;
          }
        }
        *v13 = v29;
        ++v24;
        ++v13;
        v25 = *(_WORD *)(a3 + 88) >> 1;
        v26 = v27;
      }
      while ( v24 < v25 );
    }
    if ( !v27 )
    {
      do
      {
LABEL_37:
        if ( v24 >= (unsigned __int16)(*(_WORD *)(a3 + 88) >> 1) )
        {
          break;
        }
        v30 = v24++;
        *v13++ = *(_WORD *)(*(_QWORD *)(a3 + 96) + 2 * v30);
      }
      while ( *(_WORD *)(*(_QWORD *)(a3 + 96) + 2LL * v24) != 92 );
      v14 = 2 * v24 + a6;
      v12 = (WCHAR *)&a1[v7 + v24];
      goto LABEL_5;
    }
    return STATUS_IO_REPARSE_DATA_INVALID;
  }
LABEL_4:
  v14 = a6;
LABEL_5:
  if ( (_WORD)a5 )
  {
    v15 = (unsigned __int16)a5;
    memmove(v13, Src, (unsigned __int16)a5);
    v10 += a5;
    NewLength = v10;
    v13 += v15 >> 1;
  }
  if ( (_WORD)v11 )
  {
    v23 = (_WORD *)(*(_QWORD *)(a3 + 96) + *(unsigned __int16 *)(a3 + 88) - v11);
    if ( *(v13 - 1) == 92 && *v23 == 92 )
    {
      *v13-- = 0;
      v10 -= 2;
    }
    memmove(v13, v23, v11);
    NewLength = v11 + v10;
    v13 += v11 >> 1;
  }
  *v13 = 0;
  v16 = -1LL;
  do
  {
    ++v16;
  }
  while ( v12[v16] );
  result = FsRtlRemoveDotsFromPath(v12, 2 * v16, &NewLength);
  if ( result >= 0 )
  {
    v18 = *(wchar_t **)(a3 + 96);
    *(_WORD *)(a3 + 88) = v14 + NewLength;
    *(_WORD *)(a3 + 90) = a7;
    if ( a1 != v18 )
    {
      if ( v18 )
      {
        ExFreePoolWithTag(v18, 0);
      }
      *(_QWORD *)(a3 + 96) = a1;
    }
    return 0;
  }
  return result;
}
