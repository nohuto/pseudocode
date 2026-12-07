/*
 * XREFs of KiShadowProcessorAllocation
 * Callers:
 *     KeWriteProtectProcessorState
 *     KiEnableKvaShadowing
 * Callees:
 *     KiShadowKernelSectionByAddress
 *     KiUnshadowKernelSectionByAddress
 *     MmCreateShadowMapping
 *     MmDeleteShadowMapping
 */

__int64 __fastcall KiShadowProcessorAllocation(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned int ShadowMapping; // edi
  char v7; // bl
  unsigned __int64 v8; // rcx
  char v9; // bp
  unsigned __int64 v10; // rcx
  char v11; // bl
  unsigned int v12; // ebp
  unsigned __int64 v13; // rcx
  unsigned int i; // ebp
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  unsigned int v19; // [rsp+6Ch] [rbp+24h]

  v19 = 0;
  if ( !KiKvaShadow )
  {
    goto LABEL_24;
  }
  ShadowMapping = MmCreateShadowMapping(a2, 20480LL);
  if ( !ShadowMapping )
  {
LABEL_25:
    v7 = 0;
    goto LABEL_26;
  }
  v7 = 1;
  ShadowMapping = MmCreateShadowMapping(a1 + 44672, 4096LL);
  if ( !ShadowMapping )
  {
    goto LABEL_26;
  }
  v7 = 3;
  if ( !*(_DWORD *)(a1 + 36) )
  {
    ShadowMapping = KiShadowKernelSectionByAddress();
    if ( !ShadowMapping )
    {
      goto LABEL_26;
    }
    v7 = 7;
  }
  if ( !(_BYTE)KiKernelCetEnabled )
  {
LABEL_23:
    v19 = 0;
LABEL_24:
    ShadowMapping = 1;
    goto LABEL_25;
  }
  if ( a3 )
  {
    v8 = *(_QWORD *)(a3 + 136);
  }
  else
  {
    v8 = (*(_QWORD *)(a1 + 40032) & 0xFFFFFFFFFFFFF000uLL) + 0x2000;
  }
  ShadowMapping = MmCreateShadowMapping(v8 - 0x2000, 4096LL);
  if ( ShadowMapping )
  {
    v9 = v7;
    v7 |= 8u;
    v10 = a3 ? *(_QWORD *)(a3 + 224) : *(_QWORD *)(a1 + 40048);
    ShadowMapping = MmCreateShadowMapping(v10, 4096LL);
    if ( ShadowMapping )
    {
      v11 = v9;
      v12 = 1;
      v7 = v11 | 0x18;
      while ( v12 <= 4 )
      {
        if ( a3 )
        {
          v13 = *(_QWORD *)(a3 + 8LL * v12 + 184);
        }
        else
        {
          v13 = (*(_QWORD *)(*(_QWORD *)(a1 + 40048) + 8LL * v12) & 0xFFFFFFFFFFFFF000uLL) + 0x2000;
        }
        ShadowMapping = MmCreateShadowMapping(v13 - 0x2000, 4096LL);
        if ( !ShadowMapping )
        {
          goto LABEL_26;
        }
        v19 = v12++;
      }
      goto LABEL_23;
    }
  }
LABEL_26:
  if ( (_BYTE)KiKernelCetEnabled )
  {
    for ( i = 1; i <= v19; ++i )
    {
      if ( a3 )
      {
        v15 = *(_QWORD *)(a3 + 8LL * i + 184);
      }
      else
      {
        v15 = (*(_QWORD *)(*(_QWORD *)(a1 + 40048) + 8LL * i) & 0xFFFFFFFFFFFFF000uLL) + 0x2000;
      }
      MmDeleteShadowMapping(v15 - 0x2000, 0x1000uLL);
    }
    if ( (v7 & 0x10) != 0 )
    {
      if ( a3 )
      {
        v16 = *(_QWORD *)(a3 + 224);
      }
      else
      {
        v16 = *(_QWORD *)(a1 + 40048);
      }
      MmDeleteShadowMapping(v16, 0x1000uLL);
    }
    if ( (v7 & 8) != 0 )
    {
      if ( a3 )
      {
        v17 = *(_QWORD *)(a3 + 136);
      }
      else
      {
        v17 = (*(_QWORD *)(a1 + 40032) & 0xFFFFFFFFFFFFF000uLL) + 0x2000;
      }
      MmDeleteShadowMapping(v17 - 0x2000, 0x1000uLL);
    }
  }
  if ( (v7 & 4) != 0 )
  {
    KiUnshadowKernelSectionByAddress();
  }
  if ( (v7 & 2) != 0 )
  {
    MmDeleteShadowMapping(a1 + 44672, 0x1000uLL);
  }
  if ( (v7 & 1) != 0 )
  {
    MmDeleteShadowMapping(a2, 0x5000uLL);
  }
  return ShadowMapping;
}
