/*
 * XREFs of ?Revert@CTravelLog@@UEAAJXZ @ 0x180458870
 * Callers:
 *     ?_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x18027C9E0 (-_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTravelLog::Revert(CTravelLog *this)
{
  __int64 v1; // rax
  __int64 result; // rax

  v1 = *((_QWORD *)this + 6);
  if ( !v1 )
    return 2147500037LL;
  *((_QWORD *)this + 5) = v1;
  result = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 16) = 0;
  return result;
}
