/*
 * XREFs of WppInitGlobalLogger
 * Callers:
 *     WppTraceCallback
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     memmove
 */

void __fastcall WppInitGlobalLogger(const GUID *Guid, _QWORD *a2, int *a3, _BYTE *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  int v10; // eax
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  int v12; // [rsp+34h] [rbp-CCh] BYREF
  int v13; // [rsp+38h] [rbp-C8h] BYREF
  int v14; // [rsp+3Ch] [rbp-C4h] BYREF
  UNICODE_STRING GuidString; // [rsp+40h] [rbp-C0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+88h] [rbp-78h]
  int v18; // [rsp+90h] [rbp-70h]
  const wchar_t *v19; // [rsp+98h] [rbp-68h]
  int *v20; // [rsp+A0h] [rbp-60h]
  int v21; // [rsp+A8h] [rbp-58h]
  int *v22; // [rsp+B0h] [rbp-50h]
  int v23; // [rsp+B8h] [rbp-48h]
  __int64 v24; // [rsp+C0h] [rbp-40h]
  int v25; // [rsp+C8h] [rbp-38h]
  WCHAR Path[56]; // [rsp+100h] [rbp+0h] BYREF

  QueryTable.Flags = 32;
  v13 = 0;
  QueryTable.Name = L"Start";
  v14 = 0;
  QueryTable.EntryContext = &v12;
  v12 = 0;
  QueryTable.DefaultData = &v11;
  v11 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.DefaultType = 4;
  QueryTable.DefaultLength = 4;
  v17 = 0LL;
  v18 = 0;
  GuidString = 0LL;
  if ( RtlQueryRegistryValuesEx(0x80000002, L"WMI\\GlobalLogger\\", &QueryTable, 0LL, 0LL) >= 0 )
  {
    if ( v12 )
    {
      QueryTable.DefaultType = 4;
      QueryTable.Name = L"Flags";
      QueryTable.DefaultLength = 4;
      QueryTable.EntryContext = &v13;
      v21 = 4;
      QueryTable.DefaultData = &v11;
      QueryTable.QueryRoutine = 0LL;
      v19 = L"Level";
      v20 = &v14;
      v22 = &v11;
      QueryTable.Flags = 32;
      v17 = 0LL;
      v18 = 32;
      v23 = 1;
      v24 = 0LL;
      v25 = 0;
      wcscpy(Path, L"WMI\\GlobalLogger\\");
      if ( !RtlStringFromGUID(Guid, &GuidString) )
      {
        if ( GuidString.Length <= 0x4Cu )
        {
          v8 = -1LL;
          v9 = -1LL;
          do
          {
            ++v9;
          }
          while ( Path[v9] );
          memmove(&Path[(unsigned int)v9], GuidString.Buffer + 1, GuidString.Length);
          do
          {
            ++v8;
          }
          while ( Path[v8] );
          if ( 2 * (unsigned __int64)(unsigned int)(v8 - 1) >= 0x70 )
          {
            _report_rangecheckfailure();
          }
          Path[(unsigned int)(v8 - 1)] = 0;
          RtlFreeUnicodeString(&GuidString);
          if ( RtlQueryRegistryValuesEx(0x80000002, Path, &QueryTable, 0LL, 0LL) >= 0 && v12 == 1 )
          {
            v10 = v13 & 0x7FFFFFFF;
            *a2 = 1LL;
            *a3 = v10;
            *a4 = v14;
          }
        }
        else
        {
          RtlFreeUnicodeString(&GuidString);
        }
      }
    }
  }
}
