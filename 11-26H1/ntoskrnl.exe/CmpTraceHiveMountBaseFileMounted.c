/*
 * XREFs of CmpTraceHiveMountBaseFileMounted
 * Callers:
 *     HvLoadHive
 * Callees:
 *     __security_check_cookie
 *     CmpQueryNameString
 *     EtwEventEnabled
 *     EtwWrite
 *     ExFreePool
 */

void __fastcall CmpTraceHiveMountBaseFileMounted(void *a1, int a2)
{
  wchar_t *Buffer; // rbx
  __int16 v4; // [rsp+30h] [rbp-9h] BYREF
  UNICODE_STRING v5; // [rsp+38h] [rbp-1h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp+Fh] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp+1Fh] BYREF
  __int16 *v8; // [rsp+68h] [rbp+2Fh]
  __int64 v9; // [rsp+70h] [rbp+37h]
  int *v10; // [rsp+78h] [rbp+3Fh]
  __int64 v11; // [rsp+80h] [rbp+47h]
  int v12; // [rsp+A8h] [rbp+6Fh] BYREF

  v12 = a2;
  *(_DWORD *)(&v5.MaximumLength + 1) = 0;
  EventDescriptor = (EVENT_DESCRIPTOR)REGISTRY_PERF_EVENT_HIVE_MOUNT_BASE_FILE_MOUNTED;
  v4 = 0;
  if ( EtwEventEnabled(EtwpRegTraceHandle, &EventDescriptor) )
  {
    v5.Buffer = 0LL;
    *(_DWORD *)&v5.Length = 0;
    if ( CmpQueryNameString(a1, &v5) >= 0 )
    {
      Buffer = v5.Buffer;
      UserData.Size = v5.Length;
      v4 = 0;
      v8 = &v4;
      v10 = &v12;
      UserData.Ptr = (ULONGLONG)v5.Buffer;
      UserData.Reserved = 0;
      v9 = 2LL;
      v11 = 4LL;
      EtwWrite(EtwpRegTraceHandle, &EventDescriptor, 0LL, 3u, &UserData);
      if ( Buffer )
      {
        ExFreePool(Buffer);
      }
    }
  }
}
