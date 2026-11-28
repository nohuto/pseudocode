/*
 * XREFs of PciBridgeStart @ 0x140072654
 * Callers:
 *     PciBus_Start @ 0x140074D10 (PciBus_Start.c)
 * Callees:
 *     ExpressBridgeSaveRestoreConfigurationForReset @ 0x140032820 (ExpressBridgeSaveRestoreConfigurationForReset.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciBridgeProcessStartResources @ 0x14007242C (PciBridgeProcessStartResources.c)
 *     ExpressBridgeStart @ 0x14007D978 (ExpressBridgeStart.c)
 *     PciFpbFdoSaveStartNonMemoryResources @ 0x140080E50 (PciFpbFdoSaveStartNonMemoryResources.c)
 */

__int64 __fastcall PciBridgeStart(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  int v7; // eax
  __int64 result; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx

  v5 = *a1;
  v7 = *(_DWORD *)(v5 + 1592);
  if ( (v7 & 1) == 0 || (v7 & 2) != 0 || (result = PciFpbFdoSaveStartNonMemoryResources(v5 + 1400), (int)result >= 0) )
  {
    memset(a1 + 97, 0, 0x78uLL);
    if ( !a2
      || (result = PciBridgeProcessStartResources(v9, (char *)(a2 + 20), *(_DWORD *)(a2 + 16), a1 + 97), (int)result >= 0) )
    {
      v10 = a1[87] - a1[102];
      if ( !v10 )
      {
        v10 = a1[88] - a1[103];
        if ( !v10 )
          v10 = *((unsigned int *)a1 + 178) - (unsigned __int64)*((unsigned int *)a1 + 208);
      }
      v11 = a1[115];
      if ( v10 )
        v12 = v11 & 0xFFFFFFFFFFFFFFFBuLL;
      else
        v12 = v11 | 4;
      a1[115] = v12;
      v13 = a1[126];
      if ( !v13 || (result = ExpressBridgeStart(v13, a2, a3), (int)result >= 0) )
      {
        a1[115] |= 0x1000000uLL;
        v14 = a1[126];
        if ( v14 && *(_DWORD *)v14 == 4 )
        {
          if ( _bittest64((const signed __int64 *)(**(_QWORD **)(v14 + 8) + 1112LL), 0x2Au) )
            ExpressBridgeSaveRestoreConfigurationForReset(v14, 1);
        }
        return 0LL;
      }
    }
  }
  return result;
}
