/*
 * XREFs of VmUnpinMemoryRange
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     VmUnpinMemoryRanges
 */

__int64 __fastcall VmUnpinMemoryRange(unsigned __int64 a1, unsigned __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+38h] [rbp-30h] BYREF
  __int128 v7; // [rsp+40h] [rbp-28h] BYREF

  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( a4 == (struct _KLOCK_ENTRIES *)-1LL || (a2 & 0xFFF) != 0 || (a1 & 0xFFF) != 0 || !a3 )
  {
    return 3221225485LL;
  }
  if ( !KeGetCurrentThread()->ApcState.Process[3].ProcessListEntry.Blink )
  {
    return 3221225608LL;
  }
  v5 = a2 >> 12;
  *((_QWORD *)&v7 + 1) = a3;
  *(_QWORD *)&v7 = a1 >> 12;
  return VmUnpinMemoryRanges((unsigned __int64 *)&v7, (__int64 *)&v5, 1uLL, a4, &v6);
}
