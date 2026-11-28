/*
 * XREFs of ?s_GetPersonalizedTaskXML@CTileCacheManager@@SAJPEBG_KPEAPEAG@Z @ 0x180320EB0
 * Callers:
 *     ?s_RegisterIdleTask@CTileCacheManager@@SAJ_N@Z @ 0x180320FDC (-s_RegisterIdleTask@CTileCacheManager@@SAJ_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Length@CComBSTR@ATL@@QEBAIXZ @ 0x18031C16C (-Length@CComBSTR@ATL@@QEBAIXZ.c)
 */

__int64 __fastcall CTileCacheManager::s_GetPersonalizedTaskXML(
        const unsigned __int16 *a1,
        __int64 a2,
        unsigned __int16 **a3)
{
  __int64 v3; // rdi
  wchar_t *v6; // rbx
  int v7; // edi
  unsigned __int16 *v8; // rcx
  wchar_t *v10; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  v3 = a2 + 1743;
  v10 = (wchar_t *)SysAllocStringLen(0LL, (int)a2 + 1743);
  v6 = v10;
  if ( ATL::CComBSTR::Length((BSTR *)&v10) )
  {
    v7 = StringCchPrintfW(
           v6,
           v3,
           L"  <Task xmlns=\"http://schemas.microsoft.com/windows/2004/02/mit/task\">\r\n"
            "    <RegistrationInfo>\r\n"
            "      <Source>$(@%%SystemRoot%%\\system32\\twinapi.dll,-8000)</Source>\r\n"
            "      <Author>$(@%%SystemRoot%%\\system32\\twinapi.dll,-8001)</Author>\r\n"
            "      <Description>$(@%%SystemRoot%%\\system32\\twinapi.dll,-8002)</Description>\r\n"
            "    </RegistrationInfo>\r\n"
            "    <Triggers>\r\n"
            "      <IdleTrigger>\r\n"
            "        <Enabled>true</Enabled>\r\n"
            "      </IdleTrigger>\r\n"
            "    </Triggers>\r\n"
            "    <Principals>\r\n"
            "      <Principal id=\"AnyUser\">\r\n"
            "        <UserId>%s</UserId>\r\n"
            "        <LogonType>InteractiveToken</LogonType>\r\n"
            "      </Principal>\r\n"
            "    </Principals>\r\n"
            "    <Settings>\r\n"
            "      <MultipleInstancesPolicy>IgnoreNew</MultipleInstancesPolicy>\r\n"
            "      <DisallowStartIfOnBatteries>false</DisallowStartIfOnBatteries>\r\n"
            "      <StopIfGoingOnBatteries>false</StopIfGoingOnBatteries>\r\n"
            "      <AllowHardTerminate>false</AllowHardTerminate>\r\n"
            "      <StartWhenAvailable>false</StartWhenAvailable>\r\n"
            "      <RunOnlyIfNetworkAvailable>false</RunOnlyIfNetworkAvailable>\r\n"
            "      <IdleSettings>\r\n"
            "        <Duration>PT0M</Duration>\r\n"
            "        <StopOnIdleEnd>false</StopOnIdleEnd>\r\n"
            "        <RestartOnIdle>false</RestartOnIdle>\r\n"
            "      </IdleSettings>\r\n"
            "      <AllowStartOnDemand>true</AllowStartOnDemand>\r\n"
            "      <Enabled>true</Enabled>\r\n"
            "      <Hidden>false</Hidden>\r\n"
            "      <UseUnifiedSchedulingEngine>false</UseUnifiedSchedulingEngine>\r\n"
            "      <RunOnlyIfIdle>true</RunOnlyIfIdle>\r\n"
            "      <WakeToRun>false</WakeToRun>\r\n"
            "      <ExecutionTimeLimit>PT0S</ExecutionTimeLimit>\r\n"
            "      <Priority>7</Priority>\r\n"
            "    </Settings>\r\n"
            "    <Actions Context=\"AnyUser\">\r\n"
            "      <ComHandler>\r\n"
            "        <ClassId>{2D3F8A1B-6DCD-4ED5-BDBA-A096594B98EF}</ClassId>\r\n"
            "        <Data>$(Arg0)</Data>\r\n"
            "      </ComHandler>\r\n"
            "    </Actions>\r\n"
            "  </Task>\r\n",
           a1);
    if ( v7 >= 0 )
    {
      v8 = v6;
      v6 = 0LL;
      *a3 = v8;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  SysFreeString((BSTR)v6);
  return (unsigned int)v7;
}
