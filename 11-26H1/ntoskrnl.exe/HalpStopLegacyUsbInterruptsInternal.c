/*
 * XREFs of HalpStopLegacyUsbInterruptsInternal
 * Callers:
 *     HalpStopLegacyUsbInterrupts
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpUsbLegacyStopOhciInterrupt
 *     HalpUsbLegacyStopUhciInterrupt
 *     memset_0
 */

void __fastcall HalpStopLegacyUsbInterruptsInternal(int a1)
{
  __int64 *v2; // rdi
  __int64 *v3; // rbx
  char v4; // al
  __int64 v5; // [rsp+20h] [rbp-68h]
  _WORD v6[32]; // [rsp+30h] [rbp-58h] BYREF

  memset_0(v6, 0, sizeof(v6));
  if ( a1 < 5 )
  {
    v2 = (__int64 *)HalpUsbControllerList;
    while ( v2 != &HalpUsbControllerList )
    {
      v3 = v2;
      v2 = (__int64 *)*v2;
      if ( !*((_BYTE *)v3 + 24) && *((_BYTE *)v3 + 26) < 0x20u )
      {
        LODWORD(v5) = 2;
        if ( (unsigned int)guard_dispatch_icall_no_overrides(
                             *((unsigned int *)v3 + 4),
                             *((unsigned int *)v3 + 5),
                             v6,
                             0LL,
                             v5) )
        {
          if ( (unsigned __int16)(v6[0] - 1) <= 0xFFFDu )
          {
            v4 = *((_BYTE *)v3 + 26);
            if ( v4 )
            {
              if ( v4 == 16 )
              {
                HalpUsbLegacyStopOhciInterrupt(65533LL, *((_DWORD *)v3 + 4), *((_DWORD *)v3 + 5));
              }
              else
              {
                *((_BYTE *)v3 + 24) = 1;
              }
            }
            else
            {
              HalpUsbLegacyStopUhciInterrupt(65533LL, *((_DWORD *)v3 + 4), *((_DWORD *)v3 + 5), *((_BYTE *)v3 + 25));
            }
          }
        }
      }
    }
  }
}
