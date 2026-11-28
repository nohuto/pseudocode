/*
 * XREFs of PciRpRcecCollectCxlRasCapabilityRegister @ 0x14003D510
 * Callers:
 *     PciRpRcecCollectCxlProtocolErrors @ 0x14003D4A0 (PciRpRcecCollectCxlProtocolErrors.c)
 * Callees:
 *     <none>
 */

char __fastcall PciRpRcecCollectCxlRasCapabilityRegister(__int64 a1, __int64 a2)
{
  char v2; // r9
  unsigned int v4; // eax
  _DWORD *v5; // r10
  __int64 v6; // r11
  unsigned __int64 v7; // rcx
  __int64 v8; // xmm1_8

  *(_QWORD *)(a2 + 128) &= ~0x40uLL;
  v2 = 0;
  if ( a1 )
  {
    v4 = HIBYTE(*(_DWORD *)(a1 + 4096));
    if ( v4 )
    {
      v5 = (_DWORD *)(a1 + 4100);
      v6 = v4;
      do
      {
        if ( (unsigned __int16)*v5 == 2 )
        {
          v7 = (unsigned __int64)(unsigned int)*v5 >> 20;
          if ( *(_DWORD *)(v7 + a1 + 4096) != -1 || *(_DWORD *)(v7 + a1 + 4108) != -1 )
          {
            v2 = 1;
            *(_OWORD *)(a2 + 192) = *(_OWORD *)(v7 + a1 + 4096);
            *(_OWORD *)(a2 + 208) = *(_OWORD *)(v7 + a1 + 4112);
            *(_OWORD *)(a2 + 224) = *(_OWORD *)(v7 + a1 + 4128);
            *(_OWORD *)(a2 + 240) = *(_OWORD *)(v7 + a1 + 4144);
            *(_OWORD *)(a2 + 256) = *(_OWORD *)(v7 + a1 + 4160);
            v8 = *(_QWORD *)(v7 + a1 + 4176);
            *(_QWORD *)(a2 + 128) |= 0x40uLL;
            *(_QWORD *)(a2 + 272) = v8;
          }
        }
        ++v5;
        --v6;
      }
      while ( v6 );
    }
  }
  return v2;
}
