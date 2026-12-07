/*
 * XREFs of HalpUsbLegacyStopOhciInterrupt
 * Callers:
 *     HalpStopLegacyUsbInterruptsInternal
 * Callees:
 *     __security_check_cookie
 *     HalpMap
 *     HalpUnmapVirtualAddress
 *     HalpUsbLegacyReadPCIConfig
 *     KeStallExecutionProcessor
 *     memset_0
 */

void __fastcall HalpUsbLegacyStopOhciInterrupt(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v5; // rcx
  _DWORD *v6; // rax
  unsigned __int64 v7; // rbx
  unsigned int v8; // edi
  _BYTE v9[16]; // [rsp+40h] [rbp-58h] BYREF
  int v10; // [rsp+50h] [rbp-48h]

  memset_0(v9, 0, 0x40uLL);
  HalpUsbLegacyReadPCIConfig(v5, a2, a3, (__int64)v9, 0, 64);
  if ( (v9[4] & 2) != 0 && (v10 & 0xFFFFFFF0) != 0 )
  {
    v6 = (_DWORD *)HalpMap(v10 & 0xFFFFFFF0, 1u, 1u, 0, 4u, 0LL);
    v7 = (unsigned __int64)v6;
    if ( v6 )
    {
      if ( (v6[1] & 0x100) != 0 )
      {
        if ( v6[1] != 256 || v6[4] )
        {
          v6[5] = 64;
          v8 = 0;
          v6[4] = -1073741824;
          v6[2] = 8;
          do
          {
            KeStallExecutionProcessor(0x3E8u);
            if ( (*(_DWORD *)(v7 + 4) & 0x100) == 0 )
            {
              break;
            }
            ++v8;
          }
          while ( v8 < 0x1F4 );
        }
        else
        {
          v6[1] = 0;
        }
      }
      *(_DWORD *)(v7 + 20) = 0x80000000;
      HalpUnmapVirtualAddress(v7, 1u, 0);
    }
  }
}
