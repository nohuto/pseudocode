/*
 * XREFs of NtfsCheckScbForCache @ 0x1401B1A60
 * Callers:
 *     NtfsCreatePrerestartScb @ 0x1401B1AA4 (NtfsCreatePrerestartScb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsCheckScbForCache(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 256);
  if ( (_DWORD)result == 160
    || (_DWORD)result == 128
    && !*(_WORD *)(a1 + 264)
    && ((result = *(unsigned int *)(*(_QWORD *)(a1 + 184) + 8LL), !(_DWORD)result)
     || (result = (unsigned int)(result - 1), (unsigned int)result <= 1)) )
  {
    *(_DWORD *)(a1 + 512) |= 8u;
  }
  return result;
}
