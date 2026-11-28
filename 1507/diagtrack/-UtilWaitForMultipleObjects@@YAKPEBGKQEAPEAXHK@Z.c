/*
 * XREFs of ?UtilWaitForMultipleObjects@@YAKPEBGKQEAPEAXHK@Z @ 0x1800D0270
 * Callers:
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x1800C62E4 (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 *     ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x1800C8C98 (-CloseConnection@CHttpRequest@@IEAAXXZ.c)
 * Callees:
 *     WPP_SF_SD @ 0x1800C57E0 (WPP_SF_SD.c)
 */

__int64 __fastcall UtilWaitForMultipleObjects(const unsigned __int16 *a1, DWORD a2, void **const a3)
{
  DWORD v6; // ebx
  __int64 v7; // r8

  GetTickCount();
  v6 = WaitForMultipleObjectsEx(a2, a3, 0, 0xFFFFFFFF, 0);
  GetTickCount();
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_SD(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, v7, a1);
  return v6;
}
