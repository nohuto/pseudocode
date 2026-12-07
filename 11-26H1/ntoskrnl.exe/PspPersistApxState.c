/*
 * XREFs of PspPersistApxState
 * Callers:
 *     PspChooseSystemDll
 * Callees:
 *     __security_check_cookie
 *     ObCloseHandle
 *     ZwOpenKey
 *     ZwQueryValueKey
 *     ZwSetValueKey
 */

int __fastcall PspPersistApxState(char a1, char a2)
{
  int result; // eax
  char v4; // al
  int v5; // eax
  int Data; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v7[12]; // [rsp+34h] [rbp-45h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-39h] BYREF
  UNICODE_STRING ValueName; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v10[2]; // [rsp+58h] [rbp-21h] BYREF
  UNICODE_STRING v11; // [rsp+68h] [rbp-11h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-1h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+A8h] [rbp+2Fh] BYREF
  int v14; // [rsp+ACh] [rbp+33h]
  int v15; // [rsp+B0h] [rbp+37h]
  int v16; // [rsp+B4h] [rbp+3Bh]

  v10[0] = 9699474LL;
  v10[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager\\Kernel";
  *(_QWORD *)&ValueName.Length = 1179664LL;
  ValueName.Buffer = L"ApxState";
  v11.Buffer = L"ApxBinaryActive";
  *(_QWORD *)&v11.Length = 2097182LL;
  Data = 0;
  *(_DWORD *)&v7[8] = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  *(_QWORD *)v7 = a2 != 0;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v10;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  result = ZwOpenKey((PHANDLE)&v7[4], 3u, &ObjectAttributes);
  if ( result >= 0 )
  {
    ResultLength = 0;
    if ( ZwQueryValueKey(
           *(HANDLE *)&v7[4],
           &ValueName,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x14u,
           &ResultLength) >= 0
      && v14 == 4
      && v15 == 4 )
    {
      v4 = v16;
    }
    else
    {
      v4 = 0;
    }
    v5 = v4 & 7;
    Data = v5;
    if ( a1 )
    {
      Data = v5 | 1;
    }
    ZwSetValueKey(*(HANDLE *)&v7[4], &ValueName, 0, 4u, &Data, 4u);
    ZwSetValueKey(*(HANDLE *)&v7[4], &v11, 0, 4u, v7, 4u);
    return ObCloseHandle(*(HANDLE *)&v7[4], 0);
  }
  return result;
}
