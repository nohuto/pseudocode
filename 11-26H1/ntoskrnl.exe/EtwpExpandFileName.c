/*
 * XREFs of EtwpExpandFileName
 * Callers:
 *     EtwpCreateLogFile
 *     EtwpRealtimeCreateLogfile
 *     EtwpSavePersistedLogger
 * Callees:
 *     _wcsnicmp
 *     EtwpGetDriverDataDosPath
 *     ExAllocatePool2
 *     PsGetCurrentServerSiloGlobals
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfW
 */

__int64 __fastcall EtwpExpandFileName(char a1, UNICODE_STRING *a2, unsigned int a3, unsigned __int16 *a4, char a5)
{
  __int64 Length; // r11
  __int64 v6; // rsi
  unsigned __int16 *v10; // rdi
  __int64 v11; // r10
  unsigned int v12; // ebp
  char v13; // r15
  SIZE_T v14; // rbx
  __int64 result; // rax
  __int64 v16; // rax
  wchar_t *Pool2; // rbp
  NTSTATUS v18; // eax
  unsigned int v19; // edi
  const WCHAR *v20; // r9
  const WCHAR *v21; // rdx
  __int64 v22; // rax
  char v23; // [rsp+80h] [rbp+8h]
  unsigned __int16 *v24; // [rsp+88h] [rbp+10h] BYREF

  Length = a2->Length;
  v6 = 0LL;
  v24 = 0LL;
  v23 = 0;
  v10 = 0LL;
  v11 = a3 != 0 ? 8 : 0;
  v12 = 0;
  if ( a1 )
  {
    v13 = 1;
    v14 = v11 + Length + 2 + *a4;
  }
  else
  {
    v13 = 0;
    v14 = v11 + Length + 2;
  }
  if ( !wcsnicmp(a2->Buffer, L"%SystemRoot%", 0xCuLL) )
  {
    v6 = 12LL;
    if ( a2->Length == 24 )
    {
      v16 = *a4 + 54LL;
      v23 = 1;
    }
    else
    {
      if ( a2->Buffer[((unsigned __int64)a2->Length >> 1) - 1] != 92 )
      {
LABEL_12:
        v10 = (unsigned __int16 *)((char *)PsGetCurrentServerSiloGlobals() + 1232);
LABEL_13:
        v14 += *v10 - 24LL;
        goto LABEL_14;
      }
      v16 = *a4;
      v13 = 1;
    }
    v14 += v16;
    goto LABEL_12;
  }
  if ( a5 && !wcsnicmp(a2->Buffer, L"%DriverData%", 0xCuLL) )
  {
    result = EtwpGetDriverDataDosPath(&v24);
    v12 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    v10 = v24;
    v6 = 12LL;
    goto LABEL_13;
  }
LABEL_14:
  if ( !a3 && !v13 && !v10 )
  {
    return v12;
  }
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v14, 'PwtE');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  if ( v23 )
  {
    v18 = RtlStringCbPrintfW(
            Pool2,
            v14,
            L"%ws%ws%ws%ws",
            *((_QWORD *)v10 + 1),
            L"\\system32\\Logfiles\\WMI\\",
            *((_QWORD *)a4 + 1),
            L".etl");
  }
  else
  {
    v20 = &word_140B9AE10;
    if ( v13 )
    {
      v21 = (const WCHAR *)*((_QWORD *)a4 + 1);
    }
    else
    {
      v21 = &word_140B9AE10;
    }
    if ( v10 )
    {
      v20 = (const WCHAR *)*((_QWORD *)v10 + 1);
    }
    v18 = RtlStringCbPrintfW(Pool2, v14, L"%ws%ws%ws", v20, &a2->Buffer[v6], v21);
  }
  v19 = v18;
  if ( a3 )
  {
    v22 = -1LL;
    do
    {
      ++v22;
    }
    while ( Pool2[v22] );
    v19 = RtlStringCbPrintfW(&Pool2[v22], v14 - 2 * v22, L".%03d", a3);
  }
  RtlFreeAnsiString(a2);
  RtlInitUnicodeString(a2, Pool2);
  return v19;
}
