/*
 * XREFs of InitMonitorMWaitSupport
 * Callers:
 *     InitAcpiIdleStateSupport
 * Callees:
 *     __security_check_cookie
 *     GetCpuIdInfo
 *     IsMonitorMWaitSupported
 */

__int64 __fastcall InitMonitorMWaitSupport(__int64 a1)
{
  PVOID ContiguousNodeMemory; // rax
  __int128 v4; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0LL;
  if ( !IsMonitorMWaitSupported() )
  {
    return 3221225473LL;
  }
  GetCpuIdInfo(5u, &v4);
  if ( (_WORD)v4 )
  {
    ContiguousNodeMemory = MmAllocateContiguousNodeMemory(
                             (unsigned __int16)v4,
                             0LL,
                             (PHYSICAL_ADDRESS)-1LL,
                             0LL,
                             (ULONG)4,
                             (NODE_REQUIREMENT)0x80000000);
    if ( !ContiguousNodeMemory )
    {
      return 3221225626LL;
    }
    *(_QWORD *)(a1 + 200) = ContiguousNodeMemory;
  }
  if ( (BYTE8(v4) & 1) != 0 && (BYTE8(v4) & 2) != 0 )
  {
    *(_DWORD *)(a1 + 288) |= 0x80000u;
  }
  return 0LL;
}
