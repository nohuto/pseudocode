/*
 * XREFs of PciDevice_GetDelayTime @ 0x140003D38
 * Callers:
 *     PciDevice_Delay @ 0x140003CCC (PciDevice_Delay.c)
 *     PciBridgeInterface_GetDelayTime @ 0x140003D20 (PciBridgeInterface_GetDelayTime.c)
 *     PciBusAttemptPowerResetChildDevice @ 0x140073E50 (PciBusAttemptPowerResetChildDevice.c)
 *     ExpressPcWaitForRootPort @ 0x140085D68 (ExpressPcWaitForRootPort.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDevice_GetDelayTime(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v3; // rcx

  if ( a2 <= 0xA )
  {
    switch ( a2 )
    {
      case 8u:
        if ( (*(_BYTE *)(a1 + 2296) & 2) != 0 )
        {
          v3 = (unsigned int)(1000 * *(_DWORD *)(a1 + 2308));
LABEL_5:
          *a3 = v3;
          return 0LL;
        }
        break;
      case 9u:
        if ( (*(_BYTE *)(a1 + 2296) & 8) != 0 )
        {
          v3 = (unsigned int)(1000 * *(_DWORD *)(a1 + 2328));
          goto LABEL_5;
        }
        break;
      case 0xAu:
        if ( (*(_BYTE *)(a1 + 2296) & 0x10) != 0 )
        {
          v3 = (unsigned int)(1000 * *(_DWORD *)(a1 + 2332));
          goto LABEL_5;
        }
        break;
      default:
        if ( a2 == 2 && (*(_DWORD *)(a1 + 2296) & 0x800000) != 0 )
        {
          v3 = (unsigned int)(1000 * *(_DWORD *)(a1 + 2320));
          goto LABEL_5;
        }
        break;
    }
    v3 = *(int *)(a1 + 4LL * (int)a2 + 1816);
    goto LABEL_5;
  }
  return 3221225485LL;
}
