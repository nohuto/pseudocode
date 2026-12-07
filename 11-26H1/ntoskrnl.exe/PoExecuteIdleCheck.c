/*
 * XREFs of PoExecuteIdleCheck
 * Callers:
 *     KeClockInterruptNotify
 *     KiUpdateTime
 * Callees:
 *     __security_check_cookie
 *     HalRequestIpi
 *     KeAddProcessorAffinityEx
 *     KeGetPrcb
 *     memset_0
 *     PpmEventAffinityMask
 *     PpmGetIdleConstrainedMask
 */

char __fastcall PoExecuteIdleCheck(unsigned __int64 a1)
{
  struct _KPRCB *Prcb; // rax
  unsigned __int64 v3; // rdi
  unsigned __int16 i; // bx
  unsigned __int64 v5; // rdx
  unsigned int v6; // r14d
  unsigned __int16 j; // cx
  __int64 v9; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v10[33]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v12[33]; // [rsp+148h] [rbp+48h] BYREF

  memset_0(v12, 0, 0x100uLL);
  memset_0(&v9, 0, 0x108uLL);
  v11 = 2097153LL;
  LOBYTE(Prcb) = (unsigned __int8)memset_0(v12, 0, 0x100uLL);
  if ( PpmIdleDurationExpirationTimeout )
  {
    if ( PpmIdleLastIdleDurationExpirationTime + PpmIdleDurationExpirationTimeout < a1 )
    {
      LOBYTE(Prcb) = PpmGetIdleConstrainedMask((unsigned __int16 *)&v11);
      if ( (_BYTE)Prcb )
      {
        PpmIdleLastIdleDurationExpirationTime = a1;
        v9 = 2097153LL;
        LOBYTE(Prcb) = (unsigned __int8)memset_0(v10, 0, 0x100uLL);
        v3 = v12[0];
        for ( i = 0; ; v3 = v12[i] )
        {
          while ( v3 )
          {
            _BitScanForward64(&v5, v3);
            v3 &= ~(1LL << v5);
            v6 = *((_DWORD *)qword_140F27D28 + 64 * i + (unsigned __int8)v5);
            Prcb = (struct _KPRCB *)KeGetPrcb(v6);
            if ( Prcb != KeGetCurrentPrcb() && Prcb->PowerState.IdleTimeExpiration <= a1 )
            {
              LOBYTE(Prcb) = KeAddProcessorAffinityEx((unsigned __int16 *)&v9, v6);
            }
          }
          if ( ++i >= (unsigned __int16)v11 )
          {
            break;
          }
          LOBYTE(Prcb) = i;
        }
        for ( j = 0; j < (unsigned __int16)v9; ++j )
        {
          LOBYTE(Prcb) = j;
          if ( v10[j] )
          {
            PpmEventAffinityMask(&PPM_ETW_IDLE_DURATION_EXPIRATION, &v9);
            LOBYTE(Prcb) = HalRequestIpi(0, (unsigned __int16 *)&v9);
            return (char)Prcb;
          }
        }
      }
    }
  }
  return (char)Prcb;
}
