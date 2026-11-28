/*
 * XREFs of ?ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000B618
 * Callers:
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180094148 (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     ?CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@CAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180095C78 (-CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@CAIAEBV-$basic_string@GU-$char_t.c)
 *     ?Parse@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18009A110 (-Parse@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@.c)
 *     ?GetPathlessProcessName@CGetMemoryInfoAction@Diagnostics@Microsoft@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_SYSTEM_PROCESS_INFORMATION@@@Z @ 0x18009AD6C (-GetPathlessProcessName@CGetMemoryInfoAction@Diagnostics@Microsoft@@CA-AV-$basic_string@GU-$char.c)
 *     ?Parse@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800B0C80 (-Parse@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall Microsoft::Diagnostics::Utils::ToLowercase(char *a1)
{
  char *v1; // rdi
  char *v2; // rbx
  char *v3; // rax
  __int64 v4; // rbp
  unsigned __int64 v5; // rsi
  signed __int64 v6; // rdi

  v1 = a1;
  if ( *((_QWORD *)a1 + 3) < 8uLL )
    v2 = a1;
  else
    v2 = *(char **)a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(char **)a1;
  v3 = &a1[2 * *((_QWORD *)v1 + 2)];
  if ( *((_QWORD *)v1 + 3) >= 8uLL )
    v1 = *(char **)v1;
  if ( v1 != v3 )
  {
    v4 = 0LL;
    v5 = (unsigned __int64)(v3 - v1 + 1) >> 1;
    if ( v1 > v3 )
      v5 = 0LL;
    if ( v5 )
    {
      v6 = v1 - v2;
      do
      {
        LOWORD(v3) = towlower(*(_WORD *)&v2[v6]);
        ++v4;
        *(_WORD *)v2 = (_WORD)v3;
        v2 += 2;
      }
      while ( v4 != v5 );
    }
  }
  return (__int16)v3;
}
