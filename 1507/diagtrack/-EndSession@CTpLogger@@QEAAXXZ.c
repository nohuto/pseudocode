/*
 * XREFs of ?EndSession@CTpLogger@@QEAAXXZ @ 0x1800C95B0
 * Callers:
 *     ?DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX1AEAV45@AEAIAEA_K@Z @ 0x180043E14 (-DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char.c)
 *     ??1?$ScopeExitFn@V_lambda_a146a3e64c3e44ebc5d1f397a6dbbc67_@@@details@wil@@QEAA@XZ @ 0x180049364 (--1-$ScopeExitFn@V_lambda_a146a3e64c3e44ebc5d1f397a6dbbc67_@@@details@wil@@QEAA@XZ.c)
 *     ??1CTpLogger@@UEAA@XZ @ 0x1800C9198 (--1CTpLogger@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTpLogger::EndSession(CTpLogger *this)
{
  FILE *v2; // rcx
  FILE *v3; // rcx
  FILE *v4; // rcx

  if ( *((_DWORD *)this + 25) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
    v2 = (FILE *)*((_QWORD *)this + 8);
    if ( v2 )
    {
      fclose(v2);
      *((_QWORD *)this + 8) = 0LL;
    }
    v3 = (FILE *)*((_QWORD *)this + 10);
    if ( v3 )
    {
      fclose(v3);
      *((_QWORD *)this + 10) = 0LL;
    }
    v4 = (FILE *)*((_QWORD *)this + 9);
    if ( v4 )
    {
      fclose(v4);
      *((_QWORD *)this + 9) = 0LL;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  }
}
