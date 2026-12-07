/*
 * XREFs of MiMappingHasIoTracker
 * Callers:
 *     MmProtectMdlSystemAddress
 *     MmUnmapLockedPages
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiMappingHasIoTracker(unsigned __int64 a1)
{
  unsigned __int64 v1; // rcx
  int v2; // r9d
  int v3; // r10d
  unsigned __int64 v4; // r8
  __int64 v5; // rax
  _KPROCESS *Process; // r11
  unsigned __int64 KernelWaitTime; // rdx
  unsigned __int64 v9; // [rsp+0h] [rbp-48h]
  unsigned __int64 v10; // [rsp+8h] [rbp-40h]
  unsigned __int64 v11; // [rsp+10h] [rbp-38h]
  __int64 v12; // [rsp+18h] [rbp-30h]

  v1 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v2 = 4;
  v9 = v1;
  v10 = ((v1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v11 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v12 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  while ( 1 )
  {
    v3 = v2--;
    v4 = *(&v9 + v2);
    v5 = *(_QWORD *)v4;
    if ( v4 >= 0xFFFFF6FB7DBED000uLL && v4 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      if ( (v5 & 1) == 0 )
      {
        return (*(_QWORD *)v1 & 0x200LL) != 0;
      }
      if ( ((v5 & 0x20) == 0 || (v5 & 0x42) == 0) && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process->AddressPolicy != 1 )
        {
          KernelWaitTime = Process[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            if ( (*(_QWORD *)(KernelWaitTime + 8 * ((v4 >> 3) & 0x1FF)) & 0x20) != 0 )
            {
              LOBYTE(v5) = v5 | 0x20;
            }
          }
        }
      }
    }
    if ( (v5 & 1) == 0 )
    {
      return (*(_QWORD *)v1 & 0x200LL) != 0;
    }
    if ( (v5 & 0x80u) != 0LL )
    {
      break;
    }
    if ( v3 == 2 )
    {
      return (*(_QWORD *)v1 & 0x200LL) != 0;
    }
  }
  for ( ; v2; --v2 )
  {
    v1 = ((v1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  return (*(_QWORD *)v1 & 0x200LL) != 0;
}
