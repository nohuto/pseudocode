/*
 * XREFs of ?ScaleOverrideTestHookCore@DpiInternal@@YAXQEBGPEAK@Z
 * Callers:
 *     ?ScaleOverrideTestHook@@YAXQEBGPEAK@Z
 * Callees:
 *     ?RtlStringCbPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DpiInternal::ScaleOverrideTestHookCore(DpiInternal *this, unsigned __int16 *a2, unsigned int *a3)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  unsigned int v6; // r8d
  unsigned int i; // edx
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rdi
  const wchar_t *v11; // r9
  int v12; // eax
  NTSTATUS v13; // eax
  __int64 v14; // rbx
  int v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+54h] [rbp-ACh] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+98h] [rbp-68h]
  int v19; // [rsp+A0h] [rbp-60h]
  const wchar_t *v20; // [rsp+A8h] [rbp-58h]
  int *v21; // [rsp+B0h] [rbp-50h]
  int v22; // [rsp+B8h] [rbp-48h]
  int *v23; // [rsp+C0h] [rbp-40h]
  int v24; // [rsp+C8h] [rbp-38h]
  __int64 v25; // [rsp+D0h] [rbp-30h]
  int v26; // [rsp+D8h] [rbp-28h]
  __int64 v27; // [rsp+E0h] [rbp-20h]
  __int128 v28; // [rsp+E8h] [rbp-18h]
  __int128 v29; // [rsp+F8h] [rbp-8h]
  unsigned __int16 v30[16]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v31[80]; // [rsp+130h] [rbp+30h] BYREF

  *(_DWORD *)a2 = 0;
  v4 = -1LL;
  v5 = 314159269LL;
  do
  {
    ++v4;
  }
  while ( *((_WORD *)this + v4) );
  v6 = 2 * v4;
  for ( i = 0;
        i < v6;
        v5 = (((unsigned int)v5 >> 2) + 2080 * (_DWORD)v5 + *((unsigned __int8 *)this + v8)) ^ (unsigned int)v5 )
  {
    v8 = i++;
  }
  LODWORD(v5) = v5 & 0x7FFFFFFF;
  v9 = RtlStringCbPrintfW(v30, 0x16uLL, L"%d", (unsigned int)v5);
  if ( v9 < 0 )
  {
    v10 = v9;
    WdLogSingleEntry2(1LL, v9, (unsigned int)v5);
    v11 = L"RtlStringCbPrintfW failed with status: 0x%I64x, for HashKey: %d";
    WdLogGlobalForLineNumber = 595;
LABEL_7:
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, v11, v10, v5, 0LL, 0LL, 0LL);
    return;
  }
  v12 = RtlStringCbPrintfW(
          v31,
          0xA0uLL,
          L"%s\\%s\\%s",
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Scaling",
          L"Monitors",
          v30);
  if ( v12 < 0 )
  {
    v10 = v12;
    WdLogSingleEntry2(1LL, v12, v5);
    v11 = L"RtlStringCbPrintfW failed with status: 0x%I64x, for full subkey for HashKey: %d";
    WdLogGlobalForLineNumber = 603;
    goto LABEL_7;
  }
  v15 = 0;
  v16 = 0;
  QueryTable.Name = v31;
  QueryTable.QueryRoutine = 0LL;
  v20 = L"DesktopScaleFactor";
  QueryTable.Flags = 5;
  v21 = &v15;
  QueryTable.EntryContext = 0LL;
  v23 = &v16;
  QueryTable.DefaultType = 0;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  v18 = 0LL;
  v19 = 288;
  v22 = 0x4000000;
  v24 = 4;
  v25 = 0LL;
  v26 = 0;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v13 = RtlQueryRegistryValuesEx(0, L"\\Registry\\Machine\\", &QueryTable, 0LL, 0LL);
  if ( v13 >= 0 )
  {
    if ( v15 != v16 )
    {
      *(_DWORD *)a2 = v15;
    }
  }
  else if ( v13 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    v14 = v13;
    WdLogSingleEntry1(2LL, v13);
    WdLogGlobalForLineNumber = 631;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"RtlQueryRegistryValues for scaling overrides failed with unexpected status: 0x%I64x",
      v14,
      0LL,
      0LL,
      0LL,
      0LL);
  }
}
