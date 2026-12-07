/*
 * XREFs of CmRegUtilUcValueGetFullBuffer
 * Callers:
 *     PiRegStateReadStackCreationSettingsFromKey
 * Callees:
 *     memset
 */

__int64 __fastcall CmRegUtilUcValueGetFullBuffer(
        HANDLE KeyHandle,
        PUNICODE_STRING ValueName,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v5; // rsi
  unsigned int v8; // eax
  ULONG Length; // edi
  _DWORD *PoolWithTag; // rax
  _DWORD *v11; // rbx
  NTSTATUS v12; // edi
  _DWORD *v14; // rax
  ULONG ResultLength; // [rsp+68h] [rbp+20h] BYREF

  v5 = a5;
  ResultLength = 0;
  v8 = (ValueName->Length + 31) & 0xFFFFFFF8;
  *a5 = 0LL;
  Length = v8;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v8, 'bRpP');
  v11 = PoolWithTag;
  if ( !PoolWithTag )
  {
    return 3221225626LL;
  }
  memset(PoolWithTag, 0, Length);
  v12 = ZwQueryValueKey(KeyHandle, ValueName, KeyValueFullInformation, v11, Length, &ResultLength);
  if ( v12 < 0 )
  {
    ExFreePoolWithTag(v11, 0);
    if ( v12 != STATUS_BUFFER_OVERFLOW && v12 != STATUS_BUFFER_TOO_SMALL )
    {
      return (unsigned int)v12;
    }
    v14 = ExAllocatePoolWithTag(NonPagedPoolNx, ResultLength, 'bRpP');
    v11 = v14;
    if ( v14 )
    {
      memset(v14, 0, ResultLength);
      v12 = ZwQueryValueKey(KeyHandle, ValueName, KeyValueFullInformation, v11, ResultLength, &ResultLength);
      if ( v12 < 0 )
      {
LABEL_10:
        ExFreePoolWithTag(v11, 0);
        return (unsigned int)v12;
      }
      goto LABEL_8;
    }
    return 3221225626LL;
  }
LABEL_8:
  if ( v11[1] != 3 )
  {
    v12 = STATUS_OBJECT_TYPE_MISMATCH;
    goto LABEL_10;
  }
  *v5 = v11;
  return 0LL;
}
