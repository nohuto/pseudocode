/*
 * XREFs of EtwpLoadMicroarchitecturalProfileGroup
 * Callers:
 *     EtwpLoadMicroarchitecturalPmcs
 * Callees:
 *     __security_check_cookie
 *     EtwpGetMicroarchitecturalPmcAffinity
 *     EtwpGetPmcCpuHierarchyRegistry
 *     EtwpLoadMicroarchitecturalProfileSource
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KiGetCpuVendor
 *     memset_0
 *     RtlInitUnicodeString
 *     RtlpQueryRegistryValues
 *     RtlStringCbPrintfW
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwOpenKey
 */

void __fastcall EtwpLoadMicroarchitecturalProfileGroup(WCHAR *KeyHandle, __int64 a2)
{
  int CpuVendor; // edi
  __int64 v5; // rbx
  __int64 v6; // r9
  unsigned __int64 v7; // rdx
  __int64 v8; // r8
  _DWORD *v9; // rcx
  char *v10; // rax
  unsigned __int16 i; // cx
  SIZE_T v12; // rsi
  WCHAR *Pool2; // rbx
  int v14; // edi
  __int64 v15; // rax
  ULONG Length; // [rsp+20h] [rbp-E0h]
  int v17; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+34h] [rbp-CCh] BYREF
  HANDLE KeyHandlea; // [rsp+38h] [rbp-C8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v22[4]; // [rsp+80h] [rbp-80h]
  struct _KAFFINITY_EX v23; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE KeyInformation[12]; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned int v25; // [rsp+1BCh] [rbp+BCh]
  wchar_t v26[264]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v27; // [rsp+3D0h] [rbp+2D0h] BYREF
  int v28; // [rsp+3D8h] [rbp+2D8h]
  _BYTE v29[64]; // [rsp+3E0h] [rbp+2E0h] BYREF
  int v30[2]; // [rsp+420h] [rbp+320h] BYREF
  _QWORD v31[26]; // [rsp+430h] [rbp+330h]

  v17 = 0;
  memset_0(KeyInformation, 0, 0x218uLL);
  v22[0] = L"Family";
  v22[1] = L"Model";
  v22[2] = L"Stepping";
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  memset_0(&v23.8, 0, sizeof(v23.8));
  KeyHandlea = 0LL;
  ResultLength = 0;
  CpuVendor = KiGetCpuVendor();
  EtwpGetPmcCpuHierarchyRegistry(KeyHandle, &v17, (__int64)&v27);
  memset_0(v30, 0, 0xE0uLL);
  v5 = -1LL;
  v27 = -1LL;
  v28 = -1;
  v6 = 0LL;
  do
  {
    v7 = 56 * v6;
    v8 = 16 * v6;
    v9 = &v29[16 * v6];
    *(_QWORD *)&v30[v7 / 4] = &EtwpQueryRegistryCallback;
    v31[v7 / 8] = v22[v6];
    v10 = (char *)&v27 + 4 * v6;
    v31[v7 / 8 + 1] = v9;
    ++v6;
    LODWORD(v31[v7 / 8 + 2]) = 4;
    *v9 = 4;
    *(_QWORD *)&v29[v8 + 8] = v10;
  }
  while ( v6 != 3 );
  if ( (int)RtlpQueryRegistryValues(0x40000000, KeyHandle, (__int64)v30, 0LL, Length, 1) >= 0 && v17 == CpuVendor )
  {
    *(_QWORD *)&v23.Count = 2097153LL;
    memset_0(&v23.8, 0, sizeof(v23.8));
    EtwpGetMicroarchitecturalPmcAffinity((__int64)&v27, &v23.Count);
    for ( i = 0; i < v23.Count; ++i )
    {
      if ( v23.Bitmap[i] )
      {
        do
        {
          ++v5;
        }
        while ( *(_WORD *)(a2 + 2 * v5) );
        v12 = (unsigned int)(2 * v5 + 512);
        Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v12, 'PwtE');
        v14 = -1;
        while ( ZwEnumerateKey(KeyHandle, ++v14, KeyBasicInformation, KeyInformation, 0x216u, &ResultLength) >= 0 )
        {
          v15 = v25 >> 1;
          if ( (unsigned int)v15 <= 0xFE )
          {
            v26[v15] = 0;
            if ( RtlStringCbPrintfW(Pool2, v12, L"%ws\\%ws", a2, v26) >= 0 )
            {
              RtlInitUnicodeString(&DestinationString, Pool2);
              ObjectAttributes.Length = 48;
              ObjectAttributes.ObjectName = &DestinationString;
              ObjectAttributes.RootDirectory = 0LL;
              ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              if ( ZwOpenKey(&KeyHandlea, KEY_READ, &ObjectAttributes) >= 0 )
              {
                EtwpLoadMicroarchitecturalProfileSource((const WCHAR *)KeyHandlea, &v23, v26);
                ZwClose(KeyHandlea);
              }
            }
          }
        }
        ExFreePoolWithTag(Pool2, 'PwtE');
        return;
      }
    }
  }
}
