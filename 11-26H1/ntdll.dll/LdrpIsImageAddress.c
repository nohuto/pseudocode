/*
 * XREFs of LdrpIsImageAddress
 * Callers:
 *     LdrpProcessMappedModule
 *     LdrpQueryCurrentPatch
 * Callees:
 *     NpQueryVirtualMemory
 */

__int64 __fastcall LdrpIsImageAddress(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v5; // [rsp+50h] [rbp-18h]

  memset(v4, 0, sizeof(v4));
  v5 = 0LL;
  result = NpQueryVirtualMemory(-1LL, a1, 0LL, (__int64)v4, 48LL, 0LL);
  if ( (int)result >= 0 )
  {
    *a2 = DWORD2(v5) == 0x1000000;
  }
  return result;
}
