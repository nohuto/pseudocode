/*
 * XREFs of PciLinkConfigComputeLinkSpeed @ 0x140038550
 * Callers:
 *     PciLinkConfigInterfaceSetMaximumLinkBandwidth @ 0x140038740 (PciLinkConfigInterfaceSetMaximumLinkBandwidth.c)
 * Callees:
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 */

__int64 __fastcall PciLinkConfigComputeLinkSpeed(unsigned int a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rbx
  __int64 *v7; // rdx
  __int64 v8; // rcx
  int v9; // r9d
  __int64 v10; // rcx
  int v11; // r8d
  _DWORD v13[10]; // [rsp+30h] [rbp-28h]

  v3 = 0LL;
  if ( !*(_BYTE *)(a2 + 2548) )
  {
    v7 = *(__int64 **)(a2 + 8);
    v13[0] = 2500;
    v13[1] = 5000;
    v13[2] = 8000;
    v8 = *v7;
    v9 = *((unsigned __int8 *)v7 + 929);
    LODWORD(v7) = *((_DWORD *)v7 + 2);
    v13[3] = 16000;
    v10 = *(_QWORD *)(v8 + 136);
    v13[4] = 32000;
    v13[5] = 64000;
    PciReadSlotConfig(v10, (unsigned int)v7, (unsigned __int8 *)(a2 + 2512), v9 + 18, 2u);
    while ( (unsigned int)v3 <= *(_DWORD *)(a2 + 2556) )
    {
      if ( v13[v3] >= a1 / ((*(_WORD *)(a2 + 2512) >> 4) & 0x3Fu) )
      {
        v11 = *(_DWORD *)(*(_QWORD *)(a2 + 2496) + 56LL) & *(_DWORD *)(a2 + 2552);
        if ( _bittest(&v11, v3) )
        {
          *a3 = v3;
          return 0LL;
        }
      }
      v3 = (unsigned int)(v3 + 1);
    }
  }
  return 3221225659LL;
}
