/*
 * XREFs of DpiOpenPnpRegistryKey
 * Callers:
 *     ??0VIDPN_MGR@@QEAA@QEAVADAPTER_DISPLAY@@@Z
 *     DpiFdoStartAdapter
 *     DpiGetAdapterInfo
 *     DpiReadPnpRegistryValue
 * Callees:
 *     DpiGetPnpRegistryKeyName
 */

__int64 __fastcall DpiOpenPnpRegistryKey(__int64 a1, int a2, ACCESS_MASK a3, HANDLE *a4)
{
  __int64 v4; // rdi
  NTSTATUS v7; // eax
  unsigned __int32 v8; // ebx
  __int64 result; // rax
  UNICODE_STRING *v10; // [rsp+20h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+28h] [rbp-40h] BYREF

  v4 = a2;
  v10 = 0LL;
  if ( (int)DpiGetPnpRegistryKeyName(a1, a2, (__int64 *)&v10) < 0 )
  {
    WdLogSingleEntry1(2LL, v4);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 4085;
  }
  else
  {
    ObjectAttributes.ObjectName = v10;
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.RootDirectory = 0LL;
    v7 = ZwOpenKey(a4, a3, &ObjectAttributes);
    v8 = v7;
    if ( v7 < 0 )
    {
      WdLogSingleEntry2(2LL, v4, v7);
      WdLogGlobalForLineNumber = 4104;
    }
    return v8;
  }
  return result;
}
