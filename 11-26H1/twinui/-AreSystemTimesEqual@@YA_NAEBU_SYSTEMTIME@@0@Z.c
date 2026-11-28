/*
 * XREFs of ?AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z @ 0x18036E67C
 * Callers:
 *     SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180371BFC (SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 * Callees:
 *     <none>
 */

bool __fastcall AreSystemTimesEqual(const struct _SYSTEMTIME *a1, const struct _SYSTEMTIME *a2)
{
  _FILETIME FileTime; // [rsp+40h] [rbp+18h] BYREF
  _FILETIME v5; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0LL;
  FileTime = 0LL;
  SystemTimeToFileTime(a1, &v5);
  SystemTimeToFileTime(a2, &FileTime);
  return v5 == FileTime;
}
