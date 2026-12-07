/*
 * XREFs of ?ReadRegistryDwordKeyValue@@YAJQEAU_UNICODE_STRING@@0PEAK@Z
 * Callers:
 *     ?Initialize@DXGGLOBAL@@QEAAJXZ
 *     ?SetModeBehavior@DXGADAPTER@@AEAAXEE@Z
 *     DxgDetermineBootImageMode
 * Callees:
 *     ?CloseRegistrySubkey@@YAXPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall ReadRegistryDwordKeyValue(
        struct _UNICODE_STRING *const a1,
        struct _UNICODE_STRING *const a2,
        unsigned int *a3)
{
  NTSTATUS v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  ULONG ResultLength; // [rsp+30h] [rbp-19h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-11h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-9h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+70h] [rbp+27h] BYREF
  int v18; // [rsp+74h] [rbp+2Bh]
  unsigned int v19; // [rsp+7Ch] [rbp+33h]

  if ( !a1 || !a2 || !a3 )
  {
    return 3221225485LL;
  }
  *a3 = 0;
  ObjectAttributes.ObjectName = a1;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  KeyHandle = 0LL;
  v5 = ZwOpenKey(&KeyHandle, 0x80000000, &ObjectAttributes);
  LODWORD(v9) = v5;
  if ( v5 < 0 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v7, v6, v8) + 24) = v5;
    WdLogGlobalForLineNumber = 344;
  }
  else
  {
    ResultLength = 0;
    v9 = ZwQueryValueKey(KeyHandle, a2, KeyValuePartialInformation, KeyValueInformation, 0x13u, &ResultLength);
    CloseRegistrySubkey(KeyHandle);
    if ( (int)v9 >= 0 && v18 == 4 )
    {
      *a3 = v19;
    }
    else
    {
      *a3 = 0;
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v11, v10, v12) + 24) = v9;
      WdLogGlobalForLineNumber = 339;
    }
  }
  return (unsigned int)v9;
}
