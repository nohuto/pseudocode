/*
 * XREFs of AdtpBuildRegistryValueString
 * Callers:
 *     SeAdtRegistryValueChangedAuditAlarm
 * Callees:
 *     AdtpBuildHexInt64String
 *     AdtpBuildReplacementString
 *     AdtpBuildUlongString
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlInitUnicodeString
 */

__int64 __fastcall AdtpBuildRegistryValueString(
        int a1,
        unsigned int a2,
        unsigned int *a3,
        UNICODE_STRING *a4,
        char *a5)
{
  char *v5; // r14
  size_t v6; // rbx
  unsigned int *v8; // r12
  unsigned __int32 v9; // ecx
  int v10; // eax
  char v11; // bp
  unsigned int v12; // edi
  unsigned int v13; // ebx
  const WCHAR *v14; // r15
  unsigned int v15; // ecx
  __int64 v16; // rdx
  int v17; // edx
  unsigned int v18; // r9d
  __int16 v19; // ax
  int v20; // ecx
  unsigned int v21; // r13d
  unsigned int v22; // r8d
  unsigned int v23; // edx
  WCHAR v24; // cx
  int v25; // eax
  wchar_t *v26; // rax
  unsigned __int64 v27; // r13
  WCHAR *Pool2; // rax
  const WCHAR *v29; // r15
  wchar_t *Buffer; // rcx
  unsigned __int16 Length; // ax
  unsigned __int16 MaximumLength; // ax
  int v34; // [rsp+20h] [rbp-58h]

  v5 = a5;
  v6 = a2;
  v8 = a3;
  *a5 = 0;
  if ( a1 == 4 )
  {
    if ( a2 >= 4 )
    {
      v9 = *a3;
LABEL_4:
      v10 = AdtpBuildUlongString(v9, (__int64)a4, 0LL, 0LL, 0LL, a5);
      goto LABEL_37;
    }
  }
  else if ( a1 == 5 )
  {
    if ( a2 >= 4 )
    {
      v9 = _byteswap_ulong(*a3);
      goto LABEL_4;
    }
  }
  else if ( a1 == 11 && a2 >= 8 )
  {
    v10 = AdtpBuildHexInt64String(a3, (__int64)a4, (__int64)a3, (__int64)a4, v34, a5);
    goto LABEL_37;
  }
  v11 = 1;
  v12 = 0;
  if ( (unsigned int)(a1 - 1) <= 1 )
  {
    if ( a2 >= 2 && (v27 = (unsigned __int64)a2 >> 1, *((_WORD *)a3 + v27 - 1)) )
    {
      Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, a2 + 2LL, 'kAeS');
      v29 = Pool2;
      if ( !Pool2 )
      {
        goto LABEL_42;
      }
      memmove(Pool2, v8, v6);
      v29[v27] = 0;
    }
    else
    {
      v29 = (const WCHAR *)a3;
      v11 = 0;
      if ( a2 < 2 )
      {
        v29 = 0LL;
      }
    }
    RtlInitUnicodeString(a4, v29);
    *a5 = v11;
    Length = a4->Length;
    if ( a4->Length >= (unsigned __int16)v6 )
    {
      Length = v6;
    }
    a4->Length = Length;
    MaximumLength = a4->MaximumLength;
    if ( MaximumLength >= (unsigned __int16)v6 )
    {
      MaximumLength = v6;
    }
    a4->MaximumLength = MaximumLength;
    return v12;
  }
  if ( a1 != 7 )
  {
    v26 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1AuLL, 'kAeS');
    a4->Buffer = v26;
    if ( !v26 )
    {
      goto LABEL_42;
    }
    *a5 = 1;
    *(_DWORD *)&a4->Length = 1703936;
    v10 = AdtpBuildReplacementString(0x708u, a4);
LABEL_37:
    v12 = v10;
    if ( v10 >= 0 )
    {
      return v12;
    }
    goto LABEL_43;
  }
  v13 = a2 >> 1;
  v14 = 0LL;
  v15 = 0;
  if ( a2 >> 1 )
  {
    do
    {
      v16 = v13 - 1;
      if ( *((_WORD *)a3 + v16) )
      {
        break;
      }
      if ( v15 >= 2 )
      {
        break;
      }
      ++v15;
      --v13;
    }
    while ( (_DWORD)v16 );
  }
  if ( v13 )
  {
    v17 = 0;
    v18 = v13;
    do
    {
      v19 = *(_WORD *)a3;
      v20 = v17 + 1;
      a3 = (unsigned int *)((char *)a3 + 2);
      if ( v19 != 42 )
      {
        v20 = v17;
      }
      v17 = v20;
      --v18;
    }
    while ( v18 );
    v21 = v20 + v13;
    v14 = (const WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * (v20 + v13 + 1), 'kAeS');
    if ( v14 )
    {
      v22 = 0;
      v23 = 0;
      while ( 1 )
      {
        if ( v23 >= v21 )
        {
LABEL_32:
          v5 = a5;
          v14[v23] = 0;
          goto LABEL_33;
        }
        v24 = *((_WORD *)v8 + v22);
        if ( !v24 )
        {
          break;
        }
        if ( v24 != 42 )
        {
          v14[v23] = v24;
          goto LABEL_30;
        }
        v14[v23] = 42;
        v14[v23 + 1] = 42;
        v25 = 2;
LABEL_31:
        ++v22;
        v23 += v25;
        if ( v22 >= v13 )
        {
          goto LABEL_32;
        }
      }
      v14[v23] = 42;
LABEL_30:
      v25 = 1;
      goto LABEL_31;
    }
LABEL_42:
    v12 = -1073741801;
LABEL_43:
    if ( *a5 )
    {
      Buffer = a4->Buffer;
      if ( Buffer )
      {
        ExFreePoolWithTag(Buffer, 0);
      }
    }
    *a5 = 0;
    return v12;
  }
LABEL_33:
  RtlInitUnicodeString(a4, v14);
  if ( v14 )
  {
    *v5 = 1;
  }
  return v12;
}
