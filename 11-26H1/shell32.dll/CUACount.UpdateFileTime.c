/*
 * XREFs of ?UpdateFileTime@CUACount@@QEAAXXZ
 * Callers:
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall CUACount::UpdateFileTime(CUACount *this)
{
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  SystemTime = 0LL;
  GetSystemTime(&SystemTime);
  SystemTimeToFileTime(&SystemTime, (LPFILETIME)((char *)this + 60));
}
