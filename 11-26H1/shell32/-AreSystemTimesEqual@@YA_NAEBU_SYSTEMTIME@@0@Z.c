/*
 * XREFs of ?AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z @ 0x1805C8CA4
 * Callers:
 *     SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180250D64 (SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 * Callees:
 *     <none>
 */

bool __fastcall AreSystemTimesEqual(const struct _SYSTEMTIME *a1, const struct _SYSTEMTIME *a2)
{
  _FILETIME v4; // [rsp+40h] [rbp+18h] BYREF
  _FILETIME FileTime; // [rsp+48h] [rbp+20h] BYREF

  FileTime = 0LL;
  v4 = 0LL;
  SystemTimeToFileTime(a1, &FileTime);
  SystemTimeToFileTime(a2, &v4);
  return FileTime == v4;
}
