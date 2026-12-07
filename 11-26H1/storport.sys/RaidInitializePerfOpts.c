/*
 * XREFs of RaidInitializePerfOpts
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     McTemplateK0qqdqqqq_EtwWriteTransfer
 *     memset_0
 *     RaidDmaGetAdapterInfo
 *     RaidInitializeDma
 *     RaidIsDmaInitialized
 *     WPP_SF_
 */

__int64 __fastcall RaidInitializePerfOpts(__int64 a1, char a2, __int64 a3)
{
  int v5; // ebp
  char v6; // r13
  char v7; // r10
  char v8; // r9
  char v9; // r11
  unsigned int v10; // esi
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  unsigned __int16 v12; // dx
  _DWORD *v13; // r15
  unsigned int v14; // edx
  int v15; // r14d
  _DWORD *v16; // rcx
  _DWORD *v17; // rax
  _DWORD *v18; // r8
  _DWORD *v19; // rcx
  _DWORD *v20; // rax
  __int64 v21; // rcx
  char v22; // r8
  __int64 v23; // r9
  char v24; // dl
  char v25; // al
  int v26; // eax
  unsigned int v27; // ecx
  _WORD *v28; // rcx
  _QWORD *v29; // r13
  unsigned int v30; // r14d
  int v31; // r8d
  unsigned int v32; // r15d
  unsigned int v33; // eax
  unsigned int v34; // r15d
  __int64 v35; // rdx
  unsigned __int16 epi16; // r11
  unsigned __int64 v37; // rcx
  int i; // r8d
  __int64 v39; // r9
  unsigned int v40; // edx
  unsigned int v41; // eax
  unsigned int v42; // ecx
  unsigned int v43; // eax
  __int64 v44; // rcx
  char v46; // [rsp+50h] [rbp-A8h]
  char v47; // [rsp+51h] [rbp-A7h]
  char v48; // [rsp+52h] [rbp-A6h]
  char v49; // [rsp+53h] [rbp-A5h]
  _QWORD *v50; // [rsp+58h] [rbp-A0h]
  int v51; // [rsp+60h] [rbp-98h] BYREF
  _BYTE v52[148]; // [rsp+64h] [rbp-94h] BYREF
  char v54; // [rsp+110h] [rbp+18h]
  char v55; // [rsp+118h] [rbp+20h]

  v48 = 0;
  v54 = 0;
  v5 = 0;
  v49 = 0;
  v6 = 0;
  v55 = 0;
  v46 = 0;
  v7 = 0;
  v47 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( !a3 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x16u, (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids);
    }
    goto LABEL_6;
  }
  if ( (*(_BYTE *)(a1 + 104) & 0x10) == 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_13;
    }
    v12 = 23;
    goto LABEL_12;
  }
  v13 = (_DWORD *)(a3 + 4);
  if ( (Microsoft_Windows_StorPortEnableBits & 0x10) != 0 )
  {
    McTemplateK0qqdqqqq_EtwWriteTransfer(
      a1,
      &EventAdapterInitPerfConfigData,
      1LL,
      *(_DWORD *)a3,
      *v13,
      *(_DWORD *)(a3 + 8),
      *(_DWORD *)(a3 + 12),
      *(_DWORD *)(a3 + 16),
      *(_DWORD *)(a3 + 20),
      *(_DWORD *)(a3 + 24));
    v7 = 0;
    v8 = 0;
    v9 = 0;
  }
  v14 = *(_DWORD *)a3;
  v15 = 3;
  v16 = (_DWORD *)(a3 + 4);
  if ( *(_DWORD *)a3 && *v13 >= 0xCu )
  {
    v6 = 1;
    v16 = (_DWORD *)(a3 + 4);
  }
  v17 = (_DWORD *)(a3 + 4);
  if ( v14 >= 2 && *v13 >= 0x18u )
  {
    v7 = 1;
    v48 = 1;
    v15 = 7;
    v17 = v16;
  }
  v18 = v17;
  if ( v14 >= 3 && *v17 >= 0x28u )
  {
    v8 = 1;
    v54 = 1;
    v15 |= 0x18u;
    v18 = (_DWORD *)(a3 + 4);
  }
  v19 = v17;
  if ( v14 >= 4 && *v17 >= 0x28u )
  {
    v49 = 1;
    v15 |= 0x20u;
    v19 = v18;
  }
  v20 = v19;
  if ( v14 >= 5 && *v19 >= 0x28u )
  {
    if ( !KeGetCurrentIrql() )
    {
      memset_0(v52, 0, 0x54uLL);
      v51 = 1;
      if ( *(_BYTE *)(a1 + 4434) )
      {
        if ( !RaidIsDmaInitialized((_QWORD *)(a1 + 896)) )
        {
          RaidInitializeDma(v21, *(_DEVICE_OBJECT **)(a1 + 32), a1 + 384, v23, v22 & (*(_BYTE *)(a1 + 108) >> 2));
        }
        if ( (int)RaidDmaGetAdapterInfo((int *)(a1 + 896), (__int64)&v51) >= 0 && (v52[12] & 2) != 0 )
        {
          *(_BYTE *)(a1 + 4435) |= 0x20u;
          v15 |= 0x40u;
        }
      }
    }
    v7 = v48;
    v20 = (_DWORD *)(a3 + 4);
    v8 = v54;
    v9 = 1;
    v55 = 1;
  }
  if ( *(_DWORD *)a3 < 6u || *v20 < 0x28u )
  {
    v24 = 0;
  }
  else
  {
    v24 = 1;
    v15 |= 0x80u;
    v46 = 1;
  }
  if ( *(_DWORD *)a3 < 7u || *v20 < 0x28u )
  {
    v25 = 0;
  }
  else
  {
    v25 = 1;
    v15 |= 0x100u;
    v47 = 1;
  }
  if ( !v6 && !v7 && !v8 && !v49 && !v9 && !v24 && !v25 )
  {
    if ( !a2 )
    {
LABEL_6:
      v10 = -1056964602;
      goto LABEL_117;
    }
    *(_DWORD *)a3 = 1;
    *(_DWORD *)(a3 + 4) = 12;
    goto LABEL_56;
  }
  if ( a2 )
  {
LABEL_56:
    *(_DWORD *)(a3 + 8) = v15;
    v5 = v15;
    goto LABEL_117;
  }
  v26 = *(_DWORD *)(a3 + 8);
  if ( (~v15 & v26) != 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_13;
    }
    v12 = 24;
LABEL_12:
    WPP_SF_(v11->Logger, v12, (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids);
LABEL_13:
    v10 = -1056964607;
    goto LABEL_117;
  }
  if ( (v26 & 2) != 0 )
  {
    v5 = 2;
    *(_DWORD *)(a1 + 4728) = -*(_DWORD *)(a3 + 12);
  }
  v27 = *(_DWORD *)(a3 + 8);
  if ( (v27 & 1) == 0 )
  {
    if ( v7 && (v27 & 4) != 0 || (v27 & 0x20) != 0 )
    {
      goto LABEL_13;
    }
LABEL_96:
    if ( v54 && (v27 & 8) != 0 )
    {
      v5 |= 8u;
      *(_DWORD *)(a3 + 24) = *(_DWORD *)(a1 + 4720);
    }
    else
    {
      v40 = v27;
      if ( !v54 )
      {
LABEL_103:
        v41 = v40;
        if ( v49 && (v40 & 0x20) != 0 )
        {
          v5 |= 0x20u;
          *(_BYTE *)(a1 + 4435) |= 2u;
          v41 = *(_DWORD *)(a3 + 8);
        }
        v42 = v41;
        if ( v9 && (v41 & 0x40) != 0 )
        {
          v5 |= 0x40u;
          *(_BYTE *)(a1 + 4435) |= 4u;
          v42 = *(_DWORD *)(a3 + 8);
        }
        v43 = v42;
        if ( v46 && (v42 & 0x80u) != 0 )
        {
          v5 |= 0x80u;
          *(_BYTE *)(a1 + 4435) |= 8u;
          v43 = *(_DWORD *)(a3 + 8);
        }
        v44 = v43;
        if ( v47 && (v43 & 0x100) != 0 )
        {
          *(_BYTE *)(a1 + 4435) |= 0x10u;
          v44 = *(unsigned int *)(a3 + 8);
          v5 |= 0x100u;
        }
        if ( (Microsoft_Windows_StorPortEnableBits & 0x10) != 0 )
        {
          McTemplateK0qqdqqqq_EtwWriteTransfer(
            v44,
            &EventAdapterFinalPerfConfigData,
            1LL,
            *(_DWORD *)a3,
            *(_DWORD *)(a3 + 4),
            v44,
            *(_DWORD *)(a3 + 12),
            *(_DWORD *)(a3 + 16),
            *(_DWORD *)(a3 + 20),
            *(_DWORD *)(a3 + 24));
        }
        goto LABEL_117;
      }
    }
    v40 = v27;
    if ( (v27 & 0x10) != 0 )
    {
      if ( (v5 & 1) == 0 )
      {
        goto LABEL_13;
      }
      v5 |= 0x10u;
      *(_BYTE *)(a1 + 4435) |= 1u;
      v40 = *(_DWORD *)(a3 + 8);
    }
    goto LABEL_103;
  }
  v28 = (_WORD *)(a1 + 4724);
  v5 |= 1u;
  *(_WORD *)(a1 + 4724) |= 1u;
  if ( *(_BYTE *)(a1 + 4433) != 1
    || (v50 = (_QWORD *)(a1 + 4744), !*(_QWORD *)(a1 + 4744))
    || (v29 = (_QWORD *)(a1 + 4424), !*(_QWORD *)(a1 + 4424)) )
  {
LABEL_87:
    v27 = *(_DWORD *)(a3 + 8);
    goto LABEL_96;
  }
  v30 = 0;
  v31 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 4416) + 4LL);
  v32 = v31 - 1;
  if ( !v7 || (v50 = (_QWORD *)(a1 + 4744), (*(_DWORD *)(a3 + 8) & 4) == 0) )
  {
LABEL_73:
    *v28 = (4 * v31) | 3;
    v34 = v32 + 1;
    *(_WORD *)(a1 + 4726) = KeQueryActiveGroupCount();
    if ( v30 < v34 )
    {
      v35 = 16LL * v30;
      do
      {
        epi16 = _mm_extract_epi16(*(__m128i *)(*v29 + v35), 4);
        v37 = *(_QWORD *)(*v29 + v35);
        if ( epi16 != 0xFFFF )
        {
          if ( v54 && (*(_BYTE *)(a3 + 8) & 0xC) == 0xC )
          {
            v5 |= 8u;
            *(_WORD *)(v35 + *(_QWORD *)(a3 + 32) + 8) = epi16;
            *(_QWORD *)(v35 + *(_QWORD *)(a3 + 32)) = v37;
          }
          if ( v30 < 0xFF )
          {
            for ( i = 0; v37; v37 >>= 1 )
            {
              if ( (v37 & 1) != 0 )
              {
                v39 = i + (epi16 << 6);
                if ( *(_BYTE *)(v39 + *v50) == 0xFF )
                {
                  *(_BYTE *)(v39 + *v50) = v30;
                }
              }
              ++i;
            }
          }
        }
        ++v30;
        v35 += 16LL;
      }
      while ( v30 < v34 );
    }
    v9 = v55;
    goto LABEL_87;
  }
  v33 = *(_DWORD *)(a3 + 20);
  v30 = *(_DWORD *)(a3 + 16);
  if ( v30 <= v33 && v33 <= v32 )
  {
    v32 = *(_DWORD *)(a3 + 20);
    v28 = (_WORD *)(a1 + 4724);
    v29 = (_QWORD *)(a1 + 4424);
    v5 |= 4u;
    LOWORD(v31) = v33 - v30 + 1;
    v50 = (_QWORD *)(a1 + 4744);
    goto LABEL_73;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x19u, (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids);
  }
  v10 = -1056964607;
LABEL_117:
  if ( v5 != *(_DWORD *)(a3 + 8) )
  {
    if ( (v5 & 2) != 0 )
    {
      *(_DWORD *)(a1 + 4728) = 0;
    }
    if ( (v5 & 1) != 0 )
    {
      *(_BYTE *)(a1 + 4435) &= ~1u;
      *(_WORD *)(a1 + 4724) = 0;
    }
    if ( (v5 & 0x20) != 0 )
    {
      *(_BYTE *)(a1 + 4435) &= ~2u;
    }
  }
  return v10;
}
