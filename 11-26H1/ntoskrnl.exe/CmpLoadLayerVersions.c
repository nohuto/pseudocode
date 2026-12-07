/*
 * XREFs of CmpLoadLayerVersions
 * Callers:
 *     CmpLoadSystemVersionData
 * Callees:
 *     __security_check_cookie
 *     CmpLoadLayerVersion
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     qsort
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwOpenKey
 */

NTSTATUS __fastcall CmpLoadLayerVersions(_QWORD *Base, int *a2, __int64 a3, void *a4, UNICODE_STRING *a5, __int16 a6)
{
  NTSTATUS result; // eax
  NTSTATUS v10; // edi
  ULONG v11; // r14d
  NTSTATUS v12; // eax
  _DWORD *Pool2; // rbx
  int v14; // r14d
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING v17; // [rsp+40h] [rbp-C0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE KeyInformation[12]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v20; // [rsp+8Ch] [rbp-74h]
  _WORD v21[120]; // [rsp+90h] [rbp-70h] BYREF

  KeyHandle = 0LL;
  ResultLength = 0;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  v17 = 0LL;
  memset_0(KeyInformation, 0, 0x100uLL);
  *a2 = 0;
  ObjectAttributes.RootDirectory = a4;
  ObjectAttributes.ObjectName = a5;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, 9u, &ObjectAttributes);
  v10 = result;
  if ( result >= 0 )
  {
    v11 = 0;
    while ( (unsigned int)*a2 < 0x10 )
    {
      v12 = ZwEnumerateKey(KeyHandle, v11, KeyBasicInformation, KeyInformation, 0xFEu, &ResultLength);
      v10 = v12;
      if ( v12 == STATUS_NO_MORE_ENTRIES )
      {
        v10 = 0;
        break;
      }
      if ( v12 < 0 )
      {
        goto LABEL_14;
      }
      v21[(unsigned __int64)v20 >> 1] = 0;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x528uLL, 'dvMC');
      if ( !Pool2 )
      {
        v10 = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_14;
      }
      v17.Length = v20;
      v17.MaximumLength = v20 + 2;
      v17.Buffer = v21;
      v10 = CmpLoadLayerVersion(Pool2, KeyHandle, &v17, a6);
      if ( v10 >= 0 )
      {
        Base[(*a2)++] = Pool2;
      }
      else
      {
        ExFreePoolWithTag(Pool2, 'dvMC');
      }
      ++v11;
    }
    qsort(Base, (unsigned int)*a2, 8uLL, CmpCompareLayerDescriptors);
LABEL_14:
    ZwClose(KeyHandle);
    v14 = *a2;
    if ( *a2 )
    {
      if ( v10 < 0 )
      {
        while ( --v14 >= 0 )
        {
          ExFreePoolWithTag((PVOID)Base[v14], 'dvMC');
          Base[v14] = 0LL;
        }
        *a2 = 0;
      }
      return v10;
    }
    else
    {
      return STATUS_NO_DATA_DETECTED;
    }
  }
  return result;
}
