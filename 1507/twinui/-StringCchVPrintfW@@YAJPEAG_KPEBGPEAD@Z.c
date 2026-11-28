/*
 * XREFs of ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x18005E5E8
 * Callers:
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x18005E4F4 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x1801BFBF4 (-LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ.c)
 *     ?_OutputDebugPrintf@CImmersiveLauncherWrapper@@AEBAXPEBGZZ @ 0x18028C674 (-_OutputDebugPrintf@CImmersiveLauncherWrapper@@AEBAXPEBGZZ.c)
 *     ??$_InitializeHelper@V_lambda_6c4c44445a2c982656627b4f4ad76a61_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_6c4c44445a2c982656627b4f4ad76a61_@@@Z @ 0x1802C9508 (--$_InitializeHelper@V_lambda_6c4c44445a2c982656627b4f4ad76a61_@@@-$NativeString@V-$LocalMemPoli.c)
 *     ?_OutputDebugPrintf@CScenarioAndEventTracker@@AEAAXPEBGZZ @ 0x180579BE0 (-_OutputDebugPrintf@CScenarioAndEventTracker@@AEAAXPEBGZZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchVPrintfW(wchar_t *Buffer, __int64 a2, const unsigned __int16 *a3, va_list a4)
{
  int v5; // esi
  unsigned __int64 v6; // rbx
  int v7; // eax

  v5 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 < 0 )
  {
    if ( a2 )
      *Buffer = 0;
  }
  else
  {
    v6 = a2 - 1;
    v5 = 0;
    v7 = _vsnwprintf(Buffer, a2 - 1, a3, a4);
    if ( v7 < 0 || v7 > v6 )
    {
      Buffer[v6] = 0;
      return (unsigned int)-2147024774;
    }
    else if ( v7 == v6 )
    {
      Buffer[v6] = 0;
    }
  }
  return (unsigned int)v5;
}
