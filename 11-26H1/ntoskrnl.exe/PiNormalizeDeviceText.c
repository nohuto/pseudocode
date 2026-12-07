/*
 * XREFs of PiNormalizeDeviceText
 * Callers:
 *     PnpQueryDeviceText
 * Callees:
 *     _wcstoi64
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreePoolWithTag
 *     IopBuildFullDriverPath
 *     memmove
 *     PiGetDefaultMessageString
 *     RtlInitUnicodeString
 *     RtlInitUnicodeStringEx
 *     RtlPrefixUnicodeString
 *     RtlStringCbPrintfExW
 *     RtlStringCbPrintfW
 *     wcschr
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryKey
 */

__int64 __fastcall PiNormalizeDeviceText(const WCHAR *Src, wchar_t **a2)
{
  void *v3; // r14
  wchar_t *v4; // rsi
  int inited; // ebx
  wchar_t *Pool2; // rax
  wchar_t *v7; // r13
  unsigned __int16 *v8; // r15
  wchar_t *v9; // rax
  const wchar_t *v10; // rbx
  wchar_t *v11; // rax
  wchar_t *v12; // rdi
  ULONG v13; // r12d
  int DefaultMessageString; // eax
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 v17; // rdx
  wchar_t *v18; // r12
  __int64 v19; // rcx
  __int64 v20; // r8
  SIZE_T v21; // rbx
  UNICODE_STRING String2; // [rsp+50h] [rbp-49h] BYREF
  wchar_t *EndPtr; // [rsp+60h] [rbp-39h] BYREF
  void *v25; // [rsp+68h] [rbp-31h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-29h] BYREF
  size_t pcbRemaining; // [rsp+80h] [rbp-19h] BYREF
  wchar_t *v28; // [rsp+88h] [rbp-11h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-9h] BYREF
  ULONG Length; // [rsp+110h] [rbp+77h] BYREF
  HANDLE KeyHandle; // [rsp+118h] [rbp+7Fh] BYREF

  *a2 = 0LL;
  EndPtr = 0LL;
  Length = 0;
  pcbRemaining = 0LL;
  DestinationString = 0LL;
  v3 = 0LL;
  v25 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v4 = 0LL;
  KeyHandle = 0LL;
  String2 = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  inited = RtlInitUnicodeStringEx(&String2, Src);
  if ( inited < 0 )
  {
    goto LABEL_25;
  }
  if ( !RtlPrefixUnicodeString(&CmRegistryMachineName, &String2, 1u) )
  {
    inited = 0;
    goto LABEL_25;
  }
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, String2.Length + 2LL, '  pP');
  v7 = Pool2;
  if ( !Pool2 )
  {
    inited = -1073741670;
    goto LABEL_25;
  }
  v8 = 0LL;
  memmove(Pool2, Src, String2.Length);
  v7[(unsigned __int64)String2.Length >> 1] = 0;
  v9 = wcschr(v7, 0x2Cu);
  if ( !v9 )
  {
    goto LABEL_36;
  }
  v10 = v9 + 1;
  *v9 = 0;
  v28 = v9 + 1;
  v11 = wcschr(v9 + 1, 0x2Cu);
  v12 = v11;
  if ( v11 )
  {
    *v11 = 0;
    v12 = v11 + 1;
  }
  v13 = wcstoi64(v10, &EndPtr, 10);
  inited = 0;
  if ( *EndPtr )
  {
    goto LABEL_23;
  }
  RtlInitUnicodeString(&String2, v7);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &String2;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  inited = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( inited < 0 )
  {
    goto LABEL_23;
  }
  inited = ZwQueryKey(KeyHandle, KeyBasicInformation, 0LL, 0, &Length);
  if ( inited != -1073741789 )
  {
    goto LABEL_23;
  }
  v8 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, Length, '  pP');
  if ( !v8 )
  {
    goto LABEL_22;
  }
  inited = ZwQueryKey(KeyHandle, KeyBasicInformation, v8, Length, &Length);
  if ( inited >= 0 )
  {
    String2.Length = v8[6];
    String2.MaximumLength = v8[6];
    String2.Buffer = v8 + 8;
    inited = IopBuildFullDriverPath(&String2, KeyHandle, &DestinationString);
    if ( inited >= 0 )
    {
      *(_DWORD *)&String2.Length = 1703960;
      String2.Buffer = (wchar_t *)L"\\SystemRoot\\";
      if ( RtlPrefixUnicodeString(&String2, &DestinationString, 1u) )
      {
        DefaultMessageString = PiGetDefaultMessageString(KeyHandle, v13, &v25);
        v3 = v25;
        inited = DefaultMessageString;
        if ( DefaultMessageString >= 0 )
        {
          v15 = (unsigned __int16)(DestinationString.Length - 24);
          v16 = -1LL;
          v17 = -1LL;
          do
          {
            ++v17;
          }
          while ( *((_WORD *)v25 + v17) );
          v18 = v28;
          v19 = -1LL;
          do
          {
            ++v19;
          }
          while ( v28[v19] );
          v20 = v19 + v17;
          if ( v12 )
          {
            do
            {
              ++v16;
            }
            while ( v12[v16] );
            v21 = v15 + 2 * (v20 + v16 + 8);
          }
          else
          {
            v21 = v15 + 10 + 2 * v20;
          }
          v4 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v21, '  pP');
          if ( !v4 )
          {
LABEL_22:
            inited = -1073741670;
            goto LABEL_23;
          }
          inited = RtlStringCbPrintfExW(
                     v4,
                     v21,
                     &EndPtr,
                     &pcbRemaining,
                     0,
                     L"@%s,#%s;%s",
                     DestinationString.Buffer + 12,
                     v18,
                     v3);
          if ( inited >= 0 )
          {
            if ( !v12 || (inited = RtlStringCbPrintfW(EndPtr, pcbRemaining, L";(%s)", v12), inited >= 0) )
            {
              *a2 = v4;
LABEL_36:
              inited = 0;
            }
          }
        }
      }
    }
  }
LABEL_23:
  ExFreePoolWithTag(v7, 0);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
LABEL_25:
  if ( DestinationString.Buffer )
  {
    ExFreePool(DestinationString.Buffer);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( inited < 0 && v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  return (unsigned int)inited;
}
