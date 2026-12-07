/*
 * XREFs of ObGetHandleInformationEx
 * Callers:
 *     ExpGetHandleInformationEx
 * Callees:
 *     ExpSnapShotHandleTables
 */

__int64 __fastcall ObGetHandleInformationEx(unsigned int a1, _DWORD *a2, unsigned int a3, _DWORD *a4)
{
  __int64 result; // rax
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0;
  if ( a3 < 0x10 )
  {
    return 3221225476LL;
  }
  *(_QWORD *)a2 = 0LL;
  result = ExpSnapShotHandleTables((__int64)ObpCaptureHandleInformationEx, a1, a2, a3, &v6, 1u);
  if ( a4 )
  {
    *a4 = v6;
  }
  return result;
}
