/*
 * XREFs of EtwpInitializeAutoLoggers
 * Callers:
 *     EtwpInitializeSiloState
 * Callees:
 *     __security_check_cookie
 *     EtwpEnableBootLoggerRegistryProviders
 *     EtwpEnumerateAutologgerPath
 *     EtwpFreeKeyNameList
 *     EtwStartAutoLogger
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlGetPersistedStateLocation
 *     RtlInitializeGenericTableAvl
 *     RtlInsertElementGenericTableAvl
 */

PVOID __fastcall EtwpInitializeAutoLoggers(__int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *i; // rdi
  _WORD *v4; // rdx
  __int64 v5; // r8
  PVOID Pool2; // rbx
  PVOID v7; // rdi
  BOOLEAN NewElement[4]; // [rsp+40h] [rbp-C0h] BYREF
  ULONG BufferLengthOut[3]; // [rsp+44h] [rbp-BCh] BYREF
  RTL_AVL_TABLE Table; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t SourceString[16]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR Path[72]; // [rsp+E0h] [rbp-20h] BYREF
  _OWORD v14[8]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v15; // [rsp+1F0h] [rbp+F0h]

  wcscpy(Path, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\WMI\\AutoLogger");
  v15 = *(_QWORD *)L"ger";
  v14[0] = *(_OWORD *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\WMI\\GlobalLogger";
  v14[1] = *(_OWORD *)L"y\\Machine\\System\\CurrentControlSet\\Control\\WMI\\GlobalLogger";
  v14[2] = *(_OWORD *)L"e\\System\\CurrentControlSet\\Control\\WMI\\GlobalLogger";
  v14[3] = *(_OWORD *)L"\\CurrentControlSet\\Control\\WMI\\GlobalLogger";
  v14[4] = *(_OWORD *)L"ControlSet\\Control\\WMI\\GlobalLogger";
  v14[5] = *(_OWORD *)L"et\\Control\\WMI\\GlobalLogger";
  v14[6] = *(_OWORD *)L"ol\\WMI\\GlobalLogger";
  v14[7] = *(_OWORD *)L"lobalLogger";
  wcscpy(SourceString, L"GllLogger");
  memset_0(&Table, 0, sizeof(Table));
  RtlInitializeGenericTableAvl(
    &Table,
    (PRTL_AVL_COMPARE_ROUTINE)EtwpAvlCompareKeyNames,
    EtwpAllocateKeyNameEntry,
    EtwpFreeKeyNameEntry,
    0LL);
  if ( a1 )
  {
    v2 = (_QWORD *)(a1 + 8);
    if ( (_QWORD *)*v2 != v2 )
    {
      EtwpEnableBootLoggerRegistryProviders((__int64)Path, a1);
      for ( i = (_QWORD *)*v2; i != v2; i = (_QWORD *)*i )
      {
        v4 = (_WORD *)i[2];
        v5 = -1LL;
        do
        {
          ++v5;
        }
        while ( v4[v5] );
        RtlInsertElementGenericTableAvl(&Table, v4, 2 * v5 + 2, NewElement);
      }
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x208uLL, 'twtE');
  if ( Pool2 )
  {
    if ( RtlGetPersistedStateLocation(
           L"ETWAutoLoggerPath",
           0LL,
           0LL,
           LocationTypeRegistry,
           (PWCHAR)Pool2,
           0x208u,
           BufferLengthOut) )
    {
      ExFreePoolWithTag(Pool2, 'twtE');
      Pool2 = 0LL;
    }
    v7 = ExAllocatePool2(POOL_FLAG_PAGED, 0x208uLL, 'twtE');
    if ( v7 )
    {
      if ( RtlGetPersistedStateLocation(
             L"ETWGlobalLoggerPath",
             0LL,
             0LL,
             LocationTypeRegistry,
             (PWCHAR)v7,
             0x208u,
             BufferLengthOut) )
      {
        ExFreePoolWithTag(v7, 'twtE');
        v7 = 0LL;
      }
      EtwStartAutoLogger(SourceString, (const WCHAR *)v14, (const WCHAR *)v7);
      EtwpEnumerateAutologgerPath(Path, (const WCHAR *)Pool2, &Table);
      if ( !Pool2 )
      {
        goto LABEL_18;
      }
      EtwpEnumerateAutologgerPath((PCWSTR)Pool2, 0LL, &Table);
    }
    else if ( !Pool2 )
    {
      return EtwpFreeKeyNameList(&Table);
    }
    ExFreePoolWithTag(Pool2, 'twtE');
LABEL_18:
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 'twtE');
    }
  }
  return EtwpFreeKeyNameList(&Table);
}
