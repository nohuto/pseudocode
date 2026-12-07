/*
 * XREFs of PspIsApxNtdllEnabled
 * Callers:
 *     PspChooseSystemDll
 * Callees:
 *     __security_check_cookie
 *     ObCloseHandle
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

char PspIsApxNtdllEnabled()
{
  char v0; // si
  char v1; // bl
  int *v2; // rdi
  char v3; // bl
  _DWORD *v4; // rcx
  int v5; // eax
  bool v6; // zf
  ULONG ResultLength; // [rsp+30h] [rbp-69h] BYREF
  int v9; // [rsp+34h] [rbp-65h] BYREF
  int v10; // [rsp+38h] [rbp-61h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-59h] BYREF
  _QWORD v12[2]; // [rsp+48h] [rbp-51h] BYREF
  UNICODE_STRING ValueName; // [rsp+58h] [rbp-41h] BYREF
  UNICODE_STRING v14; // [rsp+68h] [rbp-31h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-21h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+A8h] [rbp+Fh] BYREF
  int v17; // [rsp+ACh] [rbp+13h]
  int v18; // [rsp+B0h] [rbp+17h]
  int v19; // [rsp+B4h] [rbp+1Bh]

  v12[0] = 9699474LL;
  v12[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager\\Kernel";
  *(_QWORD *)&ValueName.Length = 1179664LL;
  ValueName.Buffer = L"ApxState";
  *(_QWORD *)&v14.Length = 1966108LL;
  v14.Buffer = L"ApxUserEnabled";
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  v9 = 0;
  v10 = 0;
  v0 = 0;
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v12;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes) >= 0 )
  {
    ResultLength = 0;
    v1 = 0;
    if ( ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x14u, &ResultLength) >= 0
      && v17 == 4
      && v18 == 4 )
    {
      v1 = 1;
      v9 = v19;
    }
    ResultLength = 0;
    v2 = (int *)((unsigned __int64)&v9 & -(__int64)(v1 != 0));
    v3 = 0;
    if ( ZwQueryValueKey(KeyHandle, &v14, KeyValuePartialInformation, KeyValueInformation, 0x14u, &ResultLength) >= 0
      && v17 == 4
      && v18 == 4 )
    {
      v3 = 1;
      v10 = v19;
    }
    v4 = (_DWORD *)((unsigned __int64)&v10 & -(__int64)(v3 != 0));
    if ( v2 )
    {
      v5 = *v2;
      if ( (*v2 & 0xFFFFFFF8) != 0 || (v5 & 1) != 0 )
      {
        goto LABEL_20;
      }
    }
    else
    {
      v5 = 0;
    }
    if ( v4 )
    {
      v6 = *v4 == 1;
    }
    else
    {
      v6 = v5 == 2;
    }
    if ( v6 )
    {
      v0 = 1;
    }
  }
LABEL_20:
  if ( KeyHandle )
  {
    ObCloseHandle(KeyHandle, 0);
  }
  return v0;
}
