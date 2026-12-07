/*
 * XREFs of ?CreateNewActivityId@RAPID_HPD_MANAGER@@AEAAXXZ
 * Callers:
 *     ?ReportTriggerEvent@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_TRIGGER@@U_LUID@@@Z
 *     ?SetTestControl@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_TEST_OVERRIDE@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall RAPID_HPD_MANAGER::CreateNewActivityId(RAPID_HPD_MANAGER *this)
{
  if ( ExUuidCreate((UUID *)((char *)this + 36)) < 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 35;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to create new activity ID, hack to just increment current Id to make new",
      35LL,
      0LL,
      0LL,
      0LL,
      0LL);
    ++*((_BYTE *)this + 44);
  }
}
