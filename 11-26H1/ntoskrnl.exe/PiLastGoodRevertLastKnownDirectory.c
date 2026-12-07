/*
 * XREFs of PiLastGoodRevertLastKnownDirectory
 * Callers:
 *     PpLastGoodDoBootProcessing
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopFileUtilClearAttributes
 *     IopFileUtilWalkDirectoryTreeTopDown
 *     memset_0
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     ZwClose
 *     ZwDeleteFile
 *     ZwDeleteKey
 *     ZwEnumerateValueKey
 *     ZwOpenKey
 */

void __fastcall PiLastGoodRevertLastKnownDirectory(UNICODE_STRING *a1, UNICODE_STRING *a2)
{
  __int64 v4; // rdx
  _WORD *Pool2; // rbx
  __int64 v6; // r8
  int v7; // edi
  unsigned int v8; // eax
  unsigned int v9; // edx
  ULONG v10; // edx
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING Destination; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING Source; // [rsp+50h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  OBJECT_ATTRIBUTES v16; // [rsp+90h] [rbp-70h] BYREF
  _WORD v17[272]; // [rsp+C0h] [rbp-40h] BYREF

  KeyHandle = 0LL;
  Destination = 0LL;
  Source = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset(&v16, 0, 44);
  memset_0(v17, 0, 0x218uLL);
  ResultLength = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x21CuLL, 'gLpP');
  if ( Pool2 )
  {
    IopFileUtilWalkDirectoryTreeTopDown(a1, v4, v6, (__int64)a1);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = a2;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes) >= 0 )
    {
      if ( ZwEnumerateValueKey(KeyHandle, 0, KeyValueFullInformation, Pool2, 0x21Cu, &ResultLength) >= 0 )
      {
        v7 = 1;
        do
        {
          if ( ResultLength
            && *((_DWORD *)Pool2 + 1) == 4
            && *((_DWORD *)Pool2 + 3) == 4
            && (unsigned __int8)*(_DWORD *)((char *)Pool2 + *((unsigned int *)Pool2 + 2)) == 1 )
          {
            *(_DWORD *)&Destination.Length = 35127296;
            Destination.Buffer = v17;
            Source.Length = Pool2[8];
            Source.MaximumLength = Source.Length;
            Source.Buffer = Pool2 + 10;
            RtlAppendUnicodeToString(&Destination, L"\\SystemRoot\\");
            RtlAppendUnicodeStringToString(&Destination, &Source);
            v8 = 13;
            v9 = Destination.Length >> 1;
            if ( v9 > 0xD )
            {
              do
              {
                if ( v17[v8] == 47 )
                {
                  v17[v8] = 92;
                }
                ++v8;
              }
              while ( v8 < v9 );
            }
            IopFileUtilClearAttributes(&Destination);
            v16.Length = 48;
            v16.ObjectName = &Destination;
            v16.RootDirectory = 0LL;
            *(_OWORD *)&v16.SecurityDescriptor = 0LL;
            v16.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
            ZwDeleteFile(&v16);
          }
          v10 = v7++;
        }
        while ( ZwEnumerateValueKey(KeyHandle, v10, KeyValueFullInformation, Pool2, 0x21Cu, &ResultLength) >= 0 );
      }
      ZwDeleteKey(KeyHandle);
      ZwClose(KeyHandle);
    }
    ExFreePoolWithTag(Pool2, 'gLpP');
  }
}
