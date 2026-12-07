/*
 * XREFs of ?GetCount@AtomicExecutionCheck@@SAIXZ
 * Callers:
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4PROCESS_INIT_HINT@@@Z
 *     ClientDeliverUserApc
 *     ClientLoadLocalT1Fonts
 *     ClientNoMemoryPopup
 *     SfnINOUTNCCALCSIZE
 *     xxxClientThreadSetup
 *     xxxLW_LoadFonts
 *     xxxUserModeCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall AtomicExecutionCheck::GetCount(__int64 a1, __int64 a2)
{
  __int64 CurrentThreadWin32Thread; // rcx
  __int64 result; // rax

  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(a1, a2);
  result = 0LL;
  if ( CurrentThreadWin32Thread )
  {
    return *(unsigned int *)(CurrentThreadWin32Thread + 28);
  }
  return result;
}
