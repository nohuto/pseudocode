/*
 * XREFs of ApiSetLoadSchemaWithExtensions
 * Callers:
 *     PspSiloLoadApiSets
 * Callees:
 *     ApiSetGetSchemaVersion
 *     ApiSetIsSchemaSealed
 *     ApiSetLoadSchemaEx
 *     ApiSetpLoadSchemaExtensions
 *     ApiSetReleaseSchema
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall ApiSetLoadSchemaWithExtensions(UNICODE_STRING *a1, __int64 *a2, SIZE_T *a3)
{
  int SchemaExtensions; // ebx
  void *v6; // rcx
  __int64 v7; // rcx
  NTSTATUS v8; // eax
  SIZE_T v9; // rax
  HANDLE KeyHandle; // [rsp+20h] [rbp-58h] BYREF
  SIZE_T v12; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v13[2]; // [rsp+30h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF
  void *v15; // [rsp+B8h] [rbp+40h] BYREF

  v12 = 0LL;
  KeyHandle = (HANDLE)-1LL;
  v15 = 0LL;
  SchemaExtensions = ApiSetLoadSchemaEx(a1, &v15, &v12);
  if ( SchemaExtensions >= 0 )
  {
    if ( (unsigned __int16)ApiSetGetSchemaVersion((__int64)v15) > 0x703u )
    {
      SchemaExtensions = -1073700510;
      goto LABEL_12;
    }
    if ( ApiSetIsSchemaSealed((__int64)v6) )
    {
      goto LABEL_10;
    }
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    v13[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager\\ApiSetSchemaExtensions";
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v13;
    v13[0] = 11796658LL;
    ObjectAttributes.RootDirectory = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v8 = ZwOpenKey(&KeyHandle, KEY_ENUMERATE_SUB_KEYS, &ObjectAttributes);
    SchemaExtensions = v8;
    if ( v8 >= 0 )
    {
      SchemaExtensions = ApiSetpLoadSchemaExtensions(KeyHandle, (__int64 *)&v15, (unsigned int *)&v12);
      if ( SchemaExtensions >= 0 )
      {
        goto LABEL_9;
      }
    }
    else if ( v8 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      SchemaExtensions = 0;
LABEL_9:
      v7 = (__int64)v15;
LABEL_10:
      v9 = v12;
      *a2 = v7;
      v6 = 0LL;
      v15 = 0LL;
      *a3 = v9;
      goto LABEL_12;
    }
  }
  v6 = v15;
LABEL_12:
  if ( KeyHandle != (HANDLE)-1LL )
  {
    ZwClose(KeyHandle);
    v6 = v15;
  }
  if ( v6 )
  {
    ApiSetReleaseSchema(v6);
  }
  return (unsigned int)SchemaExtensions;
}
