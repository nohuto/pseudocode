/*
 * XREFs of PiDevCfgConvertPropertyFromValue
 * Callers:
 *     PiDevCfgCopyDeviceKey
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlGUIDFromString
 */

__int64 __fastcall PiDevCfgConvertPropertyFromValue(int a1, int a2, wchar_t *a3, unsigned int a4, int *a5, _QWORD *a6)
{
  _BYTE *Pool2; // rbx
  int v7; // edi
  unsigned int v9; // r9d
  unsigned int v10; // r9d
  unsigned int v11; // r9d
  unsigned int v12; // r9d
  unsigned int v13; // r9d
  unsigned int v14; // r9d
  unsigned int v15; // r9d
  unsigned int v16; // r9d
  int v17; // ecx
  int v18; // ecx
  GUID *v19; // rax
  bool v21; // zf
  __int64 v22; // rdi
  _QWORD *v23; // rax
  int v24; // esi
  _WORD *v25; // rax
  int v26; // esi
  _BYTE *v27; // rax
  unsigned int v28; // r9d
  unsigned int v29; // r9d
  unsigned int v30; // r9d
  unsigned int v31; // r9d
  unsigned int v32; // r9d
  unsigned int v33; // r9d
  unsigned int v34; // r9d
  int v35; // ecx
  int v36; // esi
  UNICODE_STRING GuidString; // [rsp+20h] [rbp-38h] BYREF

  Pool2 = 0LL;
  v7 = 0;
  *(_DWORD *)(&GuidString.MaximumLength + 1) = 0;
  if ( a4 > 0x1003 )
  {
    if ( a4 != 8210 )
    {
      goto LABEL_60;
    }
    v21 = a1 == 7;
    goto LABEL_57;
  }
  if ( a4 == 4099 )
  {
    goto LABEL_58;
  }
  if ( a4 > 0x10 )
  {
    v28 = a4 - 17;
    if ( !v28 )
    {
      if ( a1 == 4 )
      {
        v36 = *(_DWORD *)a3;
        v7 = 1;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 1uLL, 'cdpP');
        if ( !Pool2 )
        {
          return 3221225626LL;
        }
        *Pool2 = -(v36 != 0);
      }
      goto LABEL_60;
    }
    v29 = v28 - 1;
    if ( v29 )
    {
      v30 = v29 - 1;
      if ( !v30 )
      {
        v21 = a1 == 3;
LABEL_57:
        if ( !v21 )
        {
          goto LABEL_60;
        }
        goto LABEL_58;
      }
      v31 = v30 - 1;
      if ( v31 )
      {
        v32 = v31 - 2;
        if ( !v32 )
        {
          goto LABEL_50;
        }
        v33 = v32 - 1;
        if ( !v33 )
        {
          goto LABEL_50;
        }
        v34 = v33 - 1;
        if ( !v34 )
        {
          goto LABEL_50;
        }
        if ( v34 != 1 )
        {
          goto LABEL_60;
        }
      }
    }
    v35 = a1 - 1;
    if ( v35 )
    {
      v21 = v35 == 1;
      goto LABEL_57;
    }
LABEL_58:
    v7 = a2;
LABEL_59:
    Pool2 = a3;
    goto LABEL_60;
  }
  if ( a4 == 16 )
  {
    if ( a1 != 3 && a1 != 11 || a2 != 8 )
    {
      goto LABEL_60;
    }
    v7 = 8;
    goto LABEL_59;
  }
  v9 = a4 - 2;
  if ( !v9 || (v10 = v9 - 1) == 0 )
  {
    if ( a1 != 4 )
    {
      goto LABEL_60;
    }
    v26 = *(_DWORD *)a3;
    if ( *(_DWORD *)a3 > 0xFFu )
    {
      goto LABEL_60;
    }
    v7 = 1;
    v27 = ExAllocatePool2(POOL_FLAG_PAGED, 1uLL, 'cdpP');
    Pool2 = v27;
    if ( v27 )
    {
      *v27 = v26;
      goto LABEL_60;
    }
    return 3221225626LL;
  }
  v11 = v10 - 1;
  if ( !v11 || (v12 = v11 - 1) == 0 )
  {
    if ( a1 != 4 )
    {
      goto LABEL_60;
    }
    v24 = *(_DWORD *)a3;
    if ( *(_DWORD *)a3 > 0xFFFFu )
    {
      goto LABEL_60;
    }
    v25 = ExAllocatePool2(POOL_FLAG_PAGED, 2uLL, 'cdpP');
    Pool2 = v25;
    if ( v25 )
    {
      *v25 = v24;
      v7 = 2;
      goto LABEL_60;
    }
    return 3221225626LL;
  }
  v13 = v12 - 1;
  if ( !v13 || (v14 = v13 - 1) == 0 )
  {
LABEL_50:
    v21 = a1 == 4;
    goto LABEL_57;
  }
  v15 = v14 - 1;
  if ( !v15 || (v16 = v15 - 1) == 0 )
  {
    if ( a1 == 4 )
    {
      v22 = *(unsigned int *)a3;
      v23 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, 'cdpP');
      Pool2 = v23;
      if ( !v23 )
      {
        return 3221225626LL;
      }
      *v23 = v22;
      v7 = 8;
      goto LABEL_60;
    }
    v21 = a1 == 11;
    goto LABEL_57;
  }
  if ( v16 == 4 )
  {
    v17 = a1 - 1;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( v18 )
      {
        if ( v18 != 1 || a2 != 16 )
        {
          goto LABEL_60;
        }
        v7 = 16;
        goto LABEL_59;
      }
    }
    if ( a2 == 78 )
    {
      v19 = (GUID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'cdpP');
      Pool2 = v19;
      if ( v19 )
      {
        GuidString.Buffer = a3;
        *(_DWORD *)&GuidString.Length = 5111884;
        v7 = 16;
        if ( RtlGUIDFromString(&GuidString, v19) < 0 )
        {
          ExFreePoolWithTag(Pool2, 0);
          Pool2 = 0LL;
        }
        goto LABEL_60;
      }
      return 3221225626LL;
    }
  }
LABEL_60:
  *a5 = v7;
  *a6 = Pool2;
  return 0LL;
}
