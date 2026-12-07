/*
 * XREFs of ?s_InitMTVThread@CMultitaskingViewServiceProvider@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMultitaskingViewServiceProvider::s_InitMTVThread(LPVOID lpThreadParameter)
{
  HANDLE CurrentThread; // rax

  CurrentThread = GetCurrentThread();
  SetThreadDescription(CurrentThread, L"MultitaskingView");
  return 1LL;
}
