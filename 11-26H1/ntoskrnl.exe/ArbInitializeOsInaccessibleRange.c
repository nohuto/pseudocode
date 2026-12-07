/*
 * XREFs of ArbInitializeOsInaccessibleRange
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 *     ZwSetValueKey
 */

NTSTATUS __fastcall ArbInitializeOsInaccessibleRange(char a1)
{
  NTSTATUS result; // eax
  NTSTATUS v3; // ebx
  NTSTATUS v4; // ebx
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Disposition; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v8[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v9; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING ValueName; // [rsp+78h] [rbp-88h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  _DWORD Data[10]; // [rsp+C0h] [rbp-40h] BYREF
  char v13; // [rsp+E9h] [rbp-17h]
  __int64 v14; // [rsp+F8h] [rbp-8h]
  __int64 v15; // [rsp+100h] [rbp+0h]

  KeyHandle = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  Disposition = 0;
  v8[0] = 7733366LL;
  Handle = 0LL;
  v9 = 0LL;
  memset_0(Data, 0, 0x48uLL);
  ObjectAttributes.RootDirectory = 0LL;
  v8[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v8;
  ValueName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( result >= 0 )
  {
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *((_QWORD *)&v9 + 1) = L"InaccessibleRange";
    ObjectAttributes.RootDirectory = KeyHandle;
    LODWORD(v9) = 2228258;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v9;
    ObjectAttributes.Length = 48;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v3 = ZwCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, &Disposition);
    if ( v3 >= 0 )
    {
      memset_0(Data, 0, 0x48uLL);
      Data[7] = 1;
      ValueName.Buffer = L"PhysicalAddress";
      Data[9] = 1;
      Data[0] = 72;
      v13 = 3;
      v14 = 1LL << a1;
      v15 = -1LL;
      *(_DWORD *)&ValueName.Length = 1966110;
      v4 = ZwSetValueKey(Handle, &ValueName, 0, 0xAu, Data, 0x48u);
      ZwClose(Handle);
      ZwClose(KeyHandle);
      result = 0;
      if ( v4 < 0 )
      {
        return v4;
      }
    }
    else
    {
      ZwClose(KeyHandle);
      return v3;
    }
  }
  return result;
}
