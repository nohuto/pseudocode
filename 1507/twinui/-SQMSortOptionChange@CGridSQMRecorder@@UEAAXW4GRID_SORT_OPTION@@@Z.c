/*
 * XREFs of ?SQMSortOptionChange@CGridSQMRecorder@@UEAAXW4GRID_SORT_OPTION@@@Z @ 0x180584E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGridSQMRecorder::SQMSortOptionChange(__int64 a1, int a2)
{
  _DWORD v3[6]; // [rsp+30h] [rbp-18h] BYREF

  v3[1] = 1;
  v3[3] = 0;
  v3[2] = a2;
  v3[0] = 16;
  return WinSqmAddToStreamEx(0LL, 12008LL, 1LL, v3, 0);
}
