/*
 * XREFs of ?StartSession@CTpLogger@@QEAAJPEBG@Z @ 0x1800C92A8
 * Callers:
 *     ?DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX1AEAV45@AEAIAEA_K@Z @ 0x180043E14 (-DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char.c)
 * Callees:
 *     ?CreateLoggingDirectory@CTpLogger@@CAJPEAGKPEBG@Z @ 0x1800C91D0 (-CreateLoggingDirectory@CTpLogger@@CAJPEAGKPEBG@Z.c)
 *     ?UtilPruneFolder@@YAJPEBG0K@Z @ 0x1800D0AC8 (-UtilPruneFolder@@YAJPEBG0K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800DD888 (__report_rangecheckfailure.c)
 */

__int64 __fastcall CTpLogger::StartSession(CTpLogger *this, const unsigned __int16 *a2)
{
  __int64 v3; // rdx
  int LoggingDirectory; // ebx
  FILE *v5; // rcx
  FILE *v6; // rcx
  FILE *v7; // rcx
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rsi
  bool v12; // zf
  RPC_STATUS v13; // eax
  const wchar_t *v14; // r8
  FILE *v15; // rax
  FILE *v16; // rax
  FILE *v17; // rax
  RPC_WSTR String; // [rsp+28h] [rbp-E0h] BYREF
  UUID Uuid; // [rsp+30h] [rbp-D8h] BYREF
  wchar_t Destination[264]; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t v21[264]; // [rsp+258h] [rbp+150h] BYREF

  String = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  if ( !*((_QWORD *)this + 9) )
  {
    LoggingDirectory = CTpLogger::CreateLoggingDirectory(Destination, v3, *((const unsigned __int16 **)this + 6));
    if ( LoggingDirectory < 0 )
      goto LABEL_3;
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( Destination[v11] );
    v12 = *((_DWORD *)this + 24) == 0;
    if ( *((_DWORD *)this + 24) )
    {
      v13 = UuidCreateSequential(&Uuid);
      if ( v13 && v13 != 1824 || UuidToStringW(&Uuid, &String) )
        goto LABEL_18;
      if ( 2 * (unsigned __int64)(unsigned int)v11 >= 0x208 )
        _report_rangecheckfailure();
      v14 = String;
      Destination[(unsigned int)v11] = 0;
      if ( wcscat_s(Destination, 0x104uLL, v14) )
        goto LABEL_18;
      do
        ++v10;
      while ( Destination[v10] );
      if ( wcscat_s(Destination, 0x104uLL, L".log") )
        goto LABEL_18;
      v15 = _wfopen(Destination, L"wt, ccs=UTF-8");
      *((_QWORD *)this + 9) = v15;
      if ( !v15 )
        goto LABEL_18;
      if ( 2 * (unsigned __int64)(unsigned int)v10 >= 0x208 )
        _report_rangecheckfailure();
      Destination[(unsigned int)v10] = 0;
      if ( wcscat_s(Destination, 0x104uLL, L".raw")
        || (v16 = _wfopen(Destination, L"wb"), (*((_QWORD *)this + 10) = v16) == 0LL) )
      {
LABEL_18:
        LoggingDirectory = -2147467259;
        goto LABEL_3;
      }
      v12 = *((_DWORD *)this + 24) == 0;
    }
    if ( !v12
      && (int)CTpLogger::CreateLoggingDirectory(v21, v9, *((const unsigned __int16 **)this + 6)) >= 0
      && (int)UtilPruneFolder(v21, L"*.log", *((_DWORD *)this + 24)) >= 0 )
    {
      UtilPruneFolder(v21, L"*.raw", *((_DWORD *)this + 24));
    }
    if ( 2 * (unsigned __int64)(unsigned int)v11 >= 0x208 )
      _report_rangecheckfailure();
    Destination[(unsigned int)v11] = 0;
    if ( !wcscat_s(Destination, 0x104uLL, L"tpclient.al3") )
    {
      v17 = _wfopen(Destination, L"r+b");
      *((_QWORD *)this + 8) = v17;
      if ( !v17 )
        *((_QWORD *)this + 8) = _wfopen(Destination, L"w+b");
      if ( *((_QWORD *)this + 8) )
      {
        *((_QWORD *)this + 11) = 1LL;
        *((_QWORD *)this + 7) = L"diagtrack";
        LoggingDirectory = 0;
        goto LABEL_9;
      }
    }
    goto LABEL_18;
  }
  LoggingDirectory = -2147023649;
LABEL_3:
  v5 = (FILE *)*((_QWORD *)this + 8);
  if ( v5 )
  {
    fclose(v5);
    *((_QWORD *)this + 8) = 0LL;
  }
  v6 = (FILE *)*((_QWORD *)this + 10);
  if ( v6 )
  {
    fclose(v6);
    *((_QWORD *)this + 10) = 0LL;
  }
  v7 = (FILE *)*((_QWORD *)this + 9);
  if ( v7 )
  {
    fclose(v7);
    *((_QWORD *)this + 9) = 0LL;
  }
LABEL_9:
  if ( String )
    RpcStringFreeW(&String);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  return (unsigned int)LoggingDirectory;
}
