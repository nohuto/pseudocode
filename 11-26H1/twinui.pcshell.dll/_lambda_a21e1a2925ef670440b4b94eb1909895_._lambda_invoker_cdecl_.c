/*
 * XREFs of _lambda_a21e1a2925ef670440b4b94eb1909895_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z
 *     ?UpdateMouseOnSearchState@UndockedSearchAppExperienceManager@@AEAAXXZ
 */

void __fastcall lambda_a21e1a2925ef670440b4b94eb1909895_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_TIMER Timer)
{
  char v4; // di

  if ( *((_QWORD *)Context + 27) )
  {
    v4 = *((_BYTE *)Context + 224);
    UndockedSearchAppExperienceManager::UpdateMouseOnSearchState((UndockedSearchAppExperienceManager *)Context);
    if ( !*((_BYTE *)Context + 224) )
    {
      if ( v4 )
      {
        ExperienceManagerUtils::PostToUIThread(
          *((__int64 (__fastcall ****)(ExperienceManagerUtils *, GUID *, LPVOID *))Context + 6),
          (struct IUnknown *)Context,
          (void *)0x401,
          15LL);
      }
    }
  }
}
