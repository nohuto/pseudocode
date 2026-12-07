/*
 * XREFs of EtwpEnumerateAutologgerPath
 * Callers:
 *     EtwpInitializeAutoLoggers
 * Callees:
 *     __security_check_cookie
 *     EtwStartAutoLogger
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlInitUnicodeString
 *     RtlInsertElementGenericTableAvl
 *     RtlNtStatusToDosError
 *     RtlStringCbPrintfW
 *     RtlWriteRegistryValue
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwOpenKey
 */

void __fastcall EtwpEnumerateAutologgerPath(PCWSTR Path, const WCHAR *a2, RTL_AVL_TABLE *a3)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbx
  SIZE_T v7; // r13
  WCHAR *v8; // rdi
  WCHAR *Pool2; // rsi
  ULONG v10; // ebx
  NTSTATUS v11; // r14d
  NTSTATUS v12; // ecx
  const WCHAR *v13; // rdx
  BOOLEAN NewElement[4]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ValueData; // [rsp+34h] [rbp-CCh] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  PRTL_AVL_TABLE Table; // [rsp+48h] [rbp-B8h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  _BYTE KeyInformation[12]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v22; // [rsp+9Ch] [rbp-64h]
  wchar_t Buffer[136]; // [rsp+A0h] [rbp-60h] BYREF

  Table = a3;
  ResultLength = 0;
  KeyHandle = 0LL;
  NewElement[0] = 0;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  memset_0(KeyInformation, 0, 0x120uLL);
  if ( a2 )
  {
    v5 = -1LL;
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( a2[v6] );
    do
    {
      ++v5;
    }
    while ( Path[v5] );
    if ( v5 > v6 )
    {
      LODWORD(v6) = v5;
    }
  }
  else
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( Path[v6] );
  }
  RtlInitUnicodeString(&DestinationString, Path);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    v7 = (unsigned int)(2 * v6 + 260);
    v8 = 0LL;
    Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v7, 'twtE');
    if ( Pool2 )
    {
      if ( !a2 || (v8 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v7, 'twtE')) != 0LL )
      {
        v10 = 0;
        while ( 1 )
        {
          v11 = ZwEnumerateKey(KeyHandle, v10, KeyBasicInformation, KeyInformation, 0x11Eu, &ResultLength);
          if ( v11 < 0 )
          {
            ValueData = 0;
            v12 = v11;
            if ( v11 == STATUS_NO_MORE_ENTRIES )
            {
              v12 = 0;
            }
            ValueData = RtlNtStatusToDosError(v12);
            v13 = a2;
            if ( !a2 )
            {
              v13 = Path;
            }
            RtlWriteRegistryValue(0, v13, L"Status", 4u, &ValueData, 4u);
            if ( v11 != STATUS_BUFFER_OVERFLOW && v11 != STATUS_BUFFER_TOO_SMALL )
            {
              goto LABEL_29;
            }
LABEL_22:
            ++v10;
          }
          else
          {
            if ( v22 < 0x102 )
            {
              Buffer[(unsigned __int64)v22 >> 1] = 0;
              RtlInsertElementGenericTableAvl(Table, Buffer, v22 + 2, NewElement);
              if ( NewElement[0] )
              {
                if ( !RtlStringCbPrintfW(Pool2, v7, L"%ws\\%ws", Path, Buffer)
                  && (!a2 || !RtlStringCbPrintfW(v8, v7, L"%ws\\%ws", a2, Buffer)) )
                {
                  EtwStartAutoLogger(Buffer, Pool2, v8);
                  goto LABEL_22;
                }
              }
            }
LABEL_29:
            ++v10;
            if ( v11 < 0 )
            {
              break;
            }
          }
        }
      }
    }
    if ( KeyHandle )
    {
      ZwClose(KeyHandle);
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    if ( v8 )
    {
      ExFreePoolWithTag(v8, 0);
    }
  }
}
