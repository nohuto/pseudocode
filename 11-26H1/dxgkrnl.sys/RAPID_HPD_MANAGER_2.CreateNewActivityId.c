/*
 * XREFs of ?CreateNewActivityId@RAPID_HPD_MANAGER_2@@AEAAXXZ
 * Callers:
 *     ?StartNewChain@RAPID_HPD_MANAGER_2@@AEAAXT_LARGE_INTEGER@@W4RAPID_HPD_TRIGGER@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall RAPID_HPD_MANAGER_2::CreateNewActivityId(RAPID_HPD_MANAGER_2 *this)
{
  if ( ExUuidCreate((UUID *)((char *)this + 24)) < 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 52;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to create new activity ID, hack to just increment current Id to make new",
      52LL,
      0LL,
      0LL,
      0LL,
      0LL);
    ++*((_BYTE *)this + 32);
  }
}
