/*
 * XREFs of BiCreateObject
 * Callers:
 *     BcdCreateObject
 *     BiBindEfiBootManager
 *     BiBindEfiEntryToBcdObject
 * Callees:
 *     __security_check_cookie
 *     BiCloseKey
 *     BiCreateKey
 *     BiIsObjectAliased
 *     BiIsValidObject
 *     BiLogMessage
 *     BiOpenKey
 *     BiSetObjectDescription
 *     BiStringFromGUID
 *     ExUuidCreate
 */

NTSTATUS __fastcall BiCreateObject(unsigned __int64 a1, __int64 a2, PBCD_OBJECT_DESCRIPTION a3, __int64 a4, _QWORD *a5)
{
  __int64 Type; // r9
  __int64 Version; // r8
  char v9; // r10
  _QWORD *v10; // r11
  __int64 v11; // r8
  _QWORD *v12; // r11
  NTSTATUS v13; // ebx
  UUID *p_Uuid; // r11
  NTSTATUS result; // eax
  int v16; // eax
  HANDLE v17; // rdi
  bool v18; // [rsp+30h] [rbp-81h] BYREF
  HANDLE v19; // [rsp+38h] [rbp-79h] BYREF
  __int64 v20; // [rsp+40h] [rbp-71h] BYREF
  const WCHAR *v21; // [rsp+48h] [rbp-69h]
  HANDLE v22; // [rsp+50h] [rbp-61h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-59h] BYREF
  int v24; // [rsp+60h] [rbp-51h] BYREF
  UUID Uuid; // [rsp+68h] [rbp-49h] BYREF
  char v26; // [rsp+80h] [rbp-31h] BYREF

  v20 = 5111808LL;
  v21 = (const WCHAR *)&v26;
  v19 = 0LL;
  *a5 = 0LL;
  Type = a3->Type;
  v22 = 0LL;
  Handle = 0LL;
  Version = a3->Version;
  Uuid = 0LL;
  BiLogMessage(2LL, (__int64)L"Creating object. Version: %d. Type: 0x%08x", Version, Type);
  if ( !BiIsValidObject(a3, v10, v9) )
  {
    return STATUS_NOT_SUPPORTED;
  }
  if ( v12 )
  {
    if ( BiIsObjectAliased(v12, &v24) )
    {
      return STATUS_OBJECT_NAME_INVALID;
    }
  }
  else
  {
    BiLogMessage(2LL, (__int64)L"Generating object GUID.", v11);
    result = ExUuidCreate(&Uuid);
    if ( result < 0 )
    {
      return result;
    }
    p_Uuid = &Uuid;
  }
  BiStringFromGUID(&p_Uuid->Data1, (__int64)&v20);
  BiLogMessage(2LL, (__int64)L"Object GUID: %s", (__int64)v21);
  v13 = BiOpenKey(a1, L"Objects", 4u, &v19);
  if ( v13 >= 0 )
  {
    v16 = BiCreateKey((unsigned __int64)v19, v21, 0xF003Fu, 0, &v22, &v18);
    v17 = v22;
    v13 = v16;
    if ( v16 < 0 )
    {
      goto LABEL_16;
    }
    v13 = BiSetObjectDescription((unsigned __int64)v22, (__int64)a3);
    if ( v13 < 0 )
    {
      goto LABEL_16;
    }
    v13 = BiCreateKey((unsigned __int64)v17, L"Elements", 0x20019u, 0, &Handle, &v18);
    if ( v13 >= 0 )
    {
      *a5 = v17;
      v13 = 0;
    }
    if ( Handle )
    {
      BiCloseKey(Handle);
    }
    if ( v13 < 0 )
    {
LABEL_16:
      if ( v17 )
      {
        BiCloseKey(v17);
      }
    }
  }
  if ( v19 )
  {
    BiCloseKey(v19);
  }
  return v13;
}
