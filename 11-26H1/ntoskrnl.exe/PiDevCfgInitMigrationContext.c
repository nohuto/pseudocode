/*
 * XREFs of PiDevCfgInitMigrationContext
 * Callers:
 *     PiDevCfgMigrateDevice
 * Callees:
 *     _PnpCtxGetCachedNodeBaseKey
 *     IopOpenRegistryKeyEx
 *     PiDevCfgFreeMigrationContext
 *     ZwOpenKey
 */

__int64 __fastcall PiDevCfgInitMigrationContext(UNICODE_STRING *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rdx
  int CachedNodeBaseKey; // ebx
  NTSTATUS v8; // eax
  NTSTATUS v9; // eax
  void **v11; // rsi
  NTSTATUS v12; // eax
  __int128 v13; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  void *v15; // [rsp+90h] [rbp+30h] BYREF

  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  v15 = 0LL;
  *(_OWORD *)(a3 + 32) = 0LL;
  *(_QWORD *)(a3 + 40) = a1;
  *(_QWORD *)(a3 + 48) = a2;
  v5 = *(_QWORD *)&PiPnpRtlCtx;
  v13 = 0LL;
  if ( *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 128LL) )
  {
    v6 = 128LL;
  }
  else
  {
    v6 = 88LL;
    *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 128LL) = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 88LL);
  }
  CachedNodeBaseKey = PnpCtxGetCachedNodeBaseKey(v5, *(__int64 **)(v6 + v5), 4, &v15);
  if ( CachedNodeBaseKey < 0 )
  {
    goto LABEL_8;
  }
  LODWORD(v13) = 3145774;
  *((_QWORD *)&v13 + 1) = L"Control\\DeviceMigration";
  ObjectAttributes.RootDirectory = v15;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v13;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_QWORD *)a3 = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwOpenKey((PHANDLE)a3, KEY_READ, &ObjectAttributes);
  CachedNodeBaseKey = v8;
  if ( v8 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    return 0;
  }
  if ( v8 < 0 )
  {
    goto LABEL_8;
  }
  LODWORD(v13) = 1048590;
  *((_QWORD *)&v13 + 1) = L"Devices";
  ObjectAttributes.RootDirectory = *(HANDLE *)a3;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v13;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = ZwOpenKey((PHANDLE)(a3 + 8), KEY_READ, &ObjectAttributes);
  CachedNodeBaseKey = v9;
  if ( v9 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    *(_QWORD *)(a3 + 8) = 0LL;
  }
  else if ( v9 < 0 )
  {
LABEL_8:
    PiDevCfgFreeMigrationContext(a3);
    return (unsigned int)CachedNodeBaseKey;
  }
  LODWORD(v13) = 1048590;
  *((_QWORD *)&v13 + 1) = L"Classes";
  v11 = (void **)(a3 + 16);
  ObjectAttributes.RootDirectory = *(HANDLE *)a3;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v13;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v12 = ZwOpenKey((PHANDLE)(a3 + 16), KEY_READ, &ObjectAttributes);
  CachedNodeBaseKey = v12;
  if ( v12 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    CachedNodeBaseKey = 0;
    *v11 = 0LL;
  }
  else if ( v12 < 0 )
  {
    goto LABEL_8;
  }
  if ( *v11 )
  {
    if ( a1 )
    {
      CachedNodeBaseKey = IopOpenRegistryKeyEx((HANDLE *)(a3 + 24), *v11, a1, 0x20019u);
      if ( CachedNodeBaseKey == -1073741772 )
      {
        CachedNodeBaseKey = 0;
        *(_QWORD *)(a3 + 24) = 0LL;
        return (unsigned int)CachedNodeBaseKey;
      }
    }
    if ( CachedNodeBaseKey < 0 )
    {
      goto LABEL_8;
    }
  }
  return (unsigned int)CachedNodeBaseKey;
}
