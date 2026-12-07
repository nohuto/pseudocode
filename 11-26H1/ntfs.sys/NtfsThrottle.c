/*
 * XREFs of NtfsThrottle
 * Callers:
 *     NtfsOnDiskFull
 * Callees:
 *     <none>
 */

char __fastcall NtfsThrottle(__int64 a1, const STRING *a2)
{
  char v4; // di

  v4 = 0;
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - 36000000000LL <= *(_QWORD *)a1 )
  {
    if ( *(_WORD *)(a1 + 40) >= 0xAu || a2 && RtlEqualString((const STRING *)(a1 + 8), a2, 0) )
    {
      return v4;
    }
  }
  else
  {
    *(_QWORD *)a1 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_WORD *)(a1 + 40) = 0;
  }
  v4 = 1;
  ++*(_WORD *)(a1 + 40);
  if ( a2 )
  {
    RtlCopyString((PSTRING)(a1 + 8), a2);
  }
  return v4;
}
