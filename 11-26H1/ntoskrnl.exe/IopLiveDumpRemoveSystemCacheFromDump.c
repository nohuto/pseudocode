/*
 * XREFs of IopLiveDumpRemoveSystemCacheFromDump
 * Callers:
 *     IopLiveDumpPopulateBitmapForDump
 * Callees:
 *     IopLiveDumpGetMillisecondCounter
 *     MmRemoveSystemCacheFromDump
 */

__int64 __fastcall IopLiveDumpRemoveSystemCacheFromDump(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 MillisecondCounter; // rbx
  __int64 result; // rax
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+30h] [rbp-28h]
  __int128 v9; // [rsp+40h] [rbp-18h]

  MillisecondCounter = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  *a3 = 0LL;
  v9 = 0LL;
  if ( (*(_DWORD *)(a1 + 80) & 0x80u) != 0 )
  {
    MillisecondCounter = IopLiveDumpGetMillisecondCounter(0);
  }
  DWORD2(v9) |= 1u;
  *(_QWORD *)&v8 = a1 + 600;
  *(_QWORD *)&v9 = 0LL;
  *(_QWORD *)&v7 = 0LL;
  *((_QWORD *)&v7 + 1) = IoFreeDumpRange;
  result = MmRemoveSystemCacheFromDump((__int64)&v7);
  if ( (*(_DWORD *)(a1 + 80) & 0x80u) != 0 )
  {
    result = IopLiveDumpGetMillisecondCounter(0) - MillisecondCounter;
    *a3 = result;
  }
  return result;
}
