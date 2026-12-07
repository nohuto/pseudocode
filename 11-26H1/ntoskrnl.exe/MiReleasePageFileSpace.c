/*
 * XREFs of MiReleasePageFileSpace
 * Callers:
 *     MiDecommitHandleTransitionPte
 *     MiDeletePerSessionProtos
 *     MiPurgeSubsection
 *     MiZeroCfgSystemWideBitmapWorker
 * Callees:
 *     MiReleasePageFileInfo
 */

__int64 __fastcall MiReleasePageFileSpace(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v3; // rax
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v7; // rdx
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( (a2 & 0x400) != 0 )
  {
    return 0LL;
  }
  v8[0] = a2;
  if ( (a2 & 8) != 0 )
  {
    if ( !a3 )
    {
      v3 = v8[0];
      if ( (unsigned __int64)v8 >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)v8 <= 0xFFFFF6FB7DBED7F8uLL
        && (v8[0] & 1) != 0
        && ((v8[0] & 0x20) == 0 || (v8[0] & 0x42) == 0)
        && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process->AddressPolicy != 1 )
        {
          KernelWaitTime = Process[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v7 = *(_QWORD *)(KernelWaitTime + 8 * (((unsigned __int64)v8 >> 3) & 0x1FF));
            if ( (v7 & 0x20) != 0 )
            {
              v3 = v8[0] | 0x20LL;
            }
            if ( (v7 & 0x42) != 0 )
            {
              v3 |= 0x42uLL;
            }
          }
        }
      }
      v8[0] = v3 & 0xFFFFFFFFFFFFFFFBuLL;
      a2 = v3 & 0xFFFFFFFFFFFFFFFBuLL;
    }
  }
  else if ( !a3 || (a2 & 4) == 0 )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    return 0LL;
  }
  MiReleasePageFileInfo(a1, a2, 1);
  return 1LL;
}
