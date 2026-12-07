/*
 * XREFs of ?get_PreviousExecutionState@CAutoPlayDeviceActivatedEventArgs@@UEAAJPEAW4ApplicationExecutionState@Activation@ApplicationModel@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAutoPlayDeviceActivatedEventArgs::get_PreviousExecutionState(
        CAutoPlayDeviceActivatedEventArgs *this,
        enum Windows::ApplicationModel::Activation::ApplicationExecutionState *a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    *(_DWORD *)a2 = 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      65LL,
      (__int64)"shell\\shell32\\autoplayhandler.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
