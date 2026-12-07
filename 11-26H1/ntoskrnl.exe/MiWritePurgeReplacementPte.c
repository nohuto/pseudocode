/*
 * XREFs of MiWritePurgeReplacementPte
 * Callers:
 *     MiUnlinkProtoPages
 * Callees:
 *     <none>
 */

__int64 __fastcall MiWritePurgeReplacementPte(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r10
  __int64 result; // rax
  unsigned __int64 v4; // rcx
  __int64 v5; // r11
  __int64 v6; // rdx
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // r9
  __int64 v9; // r9
  _QWORD v10[3]; // [rsp+0h] [rbp-18h] BYREF

  v2 = (_QWORD *)(*(_QWORD *)(a2 + 8) | 0x8000000000000000uLL);
  result = *(unsigned int *)(a2 + 16);
  if ( (result & 0x400) != 0 )
  {
    ++*(_QWORD *)(a1 + 112);
    v5 = *(_QWORD *)(a2 + 16);
    v10[0] = v5;
    result = v5;
    if ( (unsigned __int64)v10 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v10 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      v6 = v10[0];
      if ( (v10[0] & 1) != 0
        && ((v10[0] & 0x20) == 0 || (v10[0] & 0x42) == 0)
        && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process->AddressPolicy != 1 )
        {
          KernelWaitTime = Process[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v9 = *(_QWORD *)(KernelWaitTime + 8 * (((unsigned __int64)v10 >> 3) & 0x1FF));
            if ( (v9 & 0x20) != 0 )
            {
              v6 = v10[0] | 0x20LL;
            }
            result = v6 | 0x42;
            if ( (v9 & 0x42) == 0 )
            {
              result = v6;
            }
          }
        }
      }
    }
    v10[0] = result & ((result & 0x400) != 0 ? -5LL : -65537LL);
    v4 = v10[0];
    if ( (v5 & 0x400) == 0 )
    {
      v4 = v10[0] & 0xFFFFFFFFFFFFFFF3uLL;
    }
  }
  else
  {
    v4 = 0LL;
  }
  *v2 = v4;
  return result;
}
