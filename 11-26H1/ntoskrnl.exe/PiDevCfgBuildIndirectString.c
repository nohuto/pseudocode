/*
 * XREFs of PiDevCfgBuildIndirectString
 * Callers:
 *     PiDevCfgConfigureDevice
 * Callees:
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     memmove
 *     PnpDuplicateUnicodeString
 *     PnpValidateRegistryString
 *     RtlInitUnicodeString
 *     RtlUnicodeStringPrintf
 *     RtlUnicodeStringPrintfEx
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall PiDevCfgBuildIndirectString(__int64 a1, unsigned __int16 *a2, __int64 a3, UNICODE_STRING *a4)
{
  unsigned __int64 v4; // rax
  NTSTATUS v5; // ebx
  unsigned int *v10; // rdi
  wchar_t *Buffer; // rsi
  _WORD *v12; // rcx
  unsigned __int16 v13; // bx
  WCHAR *Pool2; // rax
  WCHAR *v15; // rdi
  unsigned __int64 v16; // rbx
  int v17; // ecx
  unsigned int v18; // ecx
  unsigned __int16 Length; // r15
  int v20; // esi
  __int64 v21; // rsi
  UNICODE_STRING v22; // xmm0
  _WORD *v24; // rdx
  _WORD *v25; // rcx
  unsigned __int64 v26; // r8
  PVOID P; // [rsp+30h] [rbp-59h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-51h] BYREF
  __int128 v29; // [rsp+48h] [rbp-41h] BYREF
  UNICODE_STRING RemainingString; // [rsp+58h] [rbp-31h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-21h] BYREF
  HANDLE KeyHandle; // [rsp+F8h] [rbp+6Fh] BYREF

  v4 = *a2;
  v5 = 0;
  KeyHandle = 0LL;
  P = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  v10 = 0LL;
  Buffer = 0LL;
  RemainingString = 0LL;
  v29 = 0LL;
  if ( (unsigned int)v4 <= 4 || (v12 = (_WORD *)*((_QWORD *)a2 + 1), *v12 != 37) || v12[(v4 >> 1) - 1] != 37 )
  {
    if ( PnpDuplicateUnicodeString(a3, (__int64)a2) )
    {
      if ( !a4 )
      {
        goto LABEL_25;
      }
      *a4 = *(UNICODE_STRING *)a3;
      goto LABEL_21;
    }
    goto LABEL_38;
  }
  *(_DWORD *)&RemainingString.Length = 1048590;
  RemainingString.Buffer = L"Strings";
  ObjectAttributes.RootDirectory = *(HANDLE *)(a1 + 16);
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = &RemainingString;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) < 0 )
  {
    goto LABEL_10;
  }
  v13 = *a2;
  Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)(*a2 - 2), 'grtS');
  v15 = Pool2;
  if ( !Pool2 )
  {
LABEL_38:
    v5 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_25;
  }
  v16 = (unsigned __int16)(v13 - 4);
  memmove(Pool2, (const void *)(*((_QWORD *)a2 + 1) + 2LL), (unsigned int)v16);
  v15[v16 >> 1] = 0;
  LODWORD(v16) = IopGetRegistryValue(KeyHandle, v15, 0, &P);
  ExFreePool(v15);
  if ( (v16 & 0x80000000) != 0LL )
  {
LABEL_9:
    v10 = 0LL;
    goto LABEL_10;
  }
  v10 = (unsigned int *)P;
  if ( !PnpValidateRegistryString(P) )
  {
    ExFreePoolWithTag(v10, 0);
    goto LABEL_9;
  }
  v24 = (_WORD *)((char *)v10 + v10[2]);
  v25 = v24;
  v26 = (unsigned __int64)&v24[(unsigned __int64)v10[3] >> 1];
  if ( (unsigned __int64)v24 < v26 )
  {
    do
    {
      if ( !*v25 )
      {
        break;
      }
      ++v25;
    }
    while ( (unsigned __int64)v25 < v26 );
  }
  LOWORD(v29) = (_WORD)v25 - (_WORD)v24;
  WORD1(v29) = *((_WORD *)v10 + 6);
  *((_QWORD *)&v29 + 1) = (char *)v10 + v10[2];
LABEL_10:
  v17 = *(unsigned __int16 *)(a1 + 40) + *a2;
  if ( *((_QWORD *)&v29 + 1) )
  {
    v18 = (unsigned __int16)v29 + 6 + v17;
  }
  else
  {
    v18 = v17 + 4;
  }
  if ( (unsigned __int64)v18 + 2 <= 0xFFFE )
  {
    DestinationString.Length = v18;
    DestinationString.MaximumLength = v18 + 2;
    DestinationString.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)(v18 + 2), 'grtS');
    Buffer = DestinationString.Buffer;
    if ( !DestinationString.Buffer )
    {
      v5 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_21:
      if ( Buffer )
      {
        ExFreePool(Buffer);
      }
      goto LABEL_23;
    }
    v5 = RtlUnicodeStringPrintfEx(&DestinationString, &RemainingString, 0x800u, L"@%wZ,%wZ", a1 + 40, a2);
    if ( v5 >= 0 )
    {
      Length = DestinationString.Length;
      v20 = DestinationString.Length >> 1;
      if ( !*((_QWORD *)&v29 + 1) )
      {
        v21 = v20 - (*a2 >> 1);
LABEL_18:
        v22 = DestinationString;
        DestinationString = 0LL;
        *(UNICODE_STRING *)a3 = v22;
        if ( a4 )
        {
          RtlInitUnicodeString(a4, (PCWSTR)(*(_QWORD *)(a3 + 8) + 2 * v21));
        }
        goto LABEL_20;
      }
      v5 = RtlUnicodeStringPrintf(&RemainingString, L";%wZ", &v29);
      if ( v5 >= 0 )
      {
        DestinationString.Length = RemainingString.Length + Length;
        v21 = (unsigned int)(v20 + 1);
        goto LABEL_18;
      }
    }
LABEL_20:
    Buffer = DestinationString.Buffer;
    goto LABEL_21;
  }
  v5 = STATUS_NAME_TOO_LONG;
LABEL_23:
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
LABEL_25:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)v5;
}
