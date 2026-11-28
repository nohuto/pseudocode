/*
 * XREFs of ?GetMaxReportsByType@CScenarioDef@Diagnostics@Microsoft@@UEBAHW4ReservedStateOrdinal@@@Z @ 0x180058710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::GetMaxReportsByType(unsigned int *a1, unsigned __int8 a2)
{
  switch ( a2 )
  {
    case 0xFBu:
      return a1[89];
    case 0xFCu:
      return a1[91];
    case 0xFDu:
      return a1[87];
  }
  return 0LL;
}
