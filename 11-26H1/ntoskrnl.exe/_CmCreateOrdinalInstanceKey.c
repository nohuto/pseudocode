/*
 * XREFs of _CmCreateOrdinalInstanceKey
 * Callers:
 *     _CmGetDeviceSoftwareKeyPath
 * Callees:
 *     _RegRtlCreateKeyTransacted
 *     _RegRtlIsPredefinedKey
 *     _RegRtlOpenPredefinedKey
 *     _ultow_s
 *     RtlInitUnicodeStringEx
 *     swprintf_s
 *     wcstoul
 *     ZwClose
 *     ZwCreateKey
 */

__int64 __fastcall CmCreateOrdinalInstanceKey(__int64 a1, __int64 a2, wchar_t *a3, __int64 a4, __int64 a5, HANDLE *a6)
{
  unsigned int v6; // edi
  __int64 v9; // rbx
  unsigned int v10; // r13d
  unsigned int v11; // r12d
  int v12; // esi
  wchar_t *i; // rdx
  int v14; // eax
  bool v15; // zf
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  __int64 v21; // rax
  int inited; // ebx
  __int64 v24; // rcx
  HANDLE v25; // rcx
  __int64 v26; // rdx
  int v27; // eax
  HANDLE Handle; // [rsp+58h] [rbp-39h] BYREF
  HANDLE v29; // [rsp+60h] [rbp-31h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-19h] BYREF
  ULONG Disposition; // [rsp+100h] [rbp+6Fh] BYREF

  v6 = 0;
  Disposition = 0;
  v9 = a1;
  Handle = 0LL;
  v10 = wcstoul(L"999A", 0LL, 36);
  v11 = wcstoul(L"ZZZZ", 0LL, 36);
  if ( v10 - 1 > 0xFFFFFFFD || v11 - 1 > 0xFFFFFFFD )
  {
    return (unsigned int)-1073741595;
  }
  while ( 1 )
  {
LABEL_3:
    if ( v6 <= 0x270F )
    {
      if ( swprintf_s(a3, 5uLL, L"%04u", v6) < 0 )
      {
        return (unsigned int)-1073741595;
      }
      goto LABEL_5;
    }
    if ( v6 >= v10 )
    {
      break;
    }
    v6 = v10;
  }
  if ( v6 > v11 )
  {
    return (unsigned int)-2147483622;
  }
  if ( ultow_s(v6, a3, 5uLL, 36) )
  {
    return (unsigned int)-1073741595;
  }
LABEL_5:
  v12 = 1;
  for ( i = a3; ; ++i )
  {
    v14 = *i;
    if ( !(_WORD)v14 )
    {
      break;
    }
    if ( (unsigned __int16)v14 > 0x61u )
    {
      v16 = v14 - 101;
      v15 = v14 == 101;
    }
    else
    {
      if ( (_WORD)v14 == 97 || v14 == 65 )
      {
LABEL_44:
        v26 = i - a3;
        v27 = 3 - v26;
        if ( (_DWORD)v26 != 3 )
        {
          do
          {
            v12 *= 36;
            --v27;
          }
          while ( v27 );
        }
        goto LABEL_26;
      }
      v16 = v14 - 69;
      v15 = v14 == 69;
    }
    if ( v15 )
    {
      goto LABEL_44;
    }
    v17 = v16 - 4;
    if ( !v17 )
    {
      goto LABEL_44;
    }
    v18 = v17 - 6;
    if ( !v18 )
    {
      goto LABEL_44;
    }
    v19 = v18 - 6;
    if ( !v19 )
    {
      goto LABEL_44;
    }
    v20 = v19 - 1;
    if ( !v20 || v20 == 3 )
    {
      goto LABEL_44;
    }
  }
  if ( v9 && (v21 = *(_QWORD *)(v9 + 224)) != 0 )
  {
    inited = RegRtlCreateKeyTransacted(a2, a3, 0, 1u, 0LL, 0, &Handle, &Disposition, *(PUNICODE_STRING *)(v21 + 8));
  }
  else
  {
    v29 = 0LL;
    memset(&ObjectAttributes, 0, 44);
    DestinationString = 0LL;
    if ( !RegRtlIsPredefinedKey(a2) || (inited = RegRtlOpenPredefinedKey(v24, (__int64)&v29), inited >= 0) )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, a3);
      if ( inited >= 0 )
      {
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENIF|OBJ_KERNEL_HANDLE;
        v25 = (HANDLE)a2;
        if ( v29 )
        {
          v25 = v29;
        }
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.RootDirectory = v25;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        inited = ZwCreateKey(&Handle, KEY_QUERY_VALUE, &ObjectAttributes, 0, 0LL, 0, &Disposition);
      }
    }
    if ( v29 )
    {
      ZwClose(v29);
    }
  }
  if ( inited == -1073741444 )
  {
    return (unsigned int)-1073741595;
  }
  if ( inited < 0 )
  {
    return (unsigned int)inited;
  }
  if ( Disposition != 1 )
  {
    ZwClose(Handle);
    v9 = a1;
    Handle = 0LL;
LABEL_26:
    v6 += v12;
    goto LABEL_3;
  }
  inited = 0;
  *a6 = Handle;
  return (unsigned int)inited;
}
