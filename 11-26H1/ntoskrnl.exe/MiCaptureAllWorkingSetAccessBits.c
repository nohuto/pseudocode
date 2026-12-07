/*
 * XREFs of MiCaptureAllWorkingSetAccessBits
 * Callers:
 *     MmPerformMemoryListCommand
 * Callees:
 *     __security_check_cookie
 *     MiWalkAllWorkingSets
 */

void __fastcall MiCaptureAllWorkingSetAccessBits(__int64 a1, int a2)
{
  _DWORD v2[3]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v3; // [rsp+2Ch] [rbp-2Ch]
  int v4; // [rsp+3Ch] [rbp-1Ch]

  if ( byte_140E3699C )
  {
    v4 = 0;
    v2[0] = 2;
    v2[2] = 6;
    v2[1] = (a2 != 0) + 6;
    v3 = 0LL;
    MiWalkAllWorkingSets(a1, v2);
  }
}
