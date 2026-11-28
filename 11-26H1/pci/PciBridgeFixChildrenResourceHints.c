/*
 * XREFs of PciBridgeFixChildrenResourceHints @ 0x14006FAB8
 * Callers:
 *     PciProcessBus @ 0x14009E444 (PciProcessBus.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDD @ 0x140013F44 (WPP_RECORDER_SF_DDDD_ea_140013F44.c)
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment @ 0x14001B88C (PciFpbVectorSpaceGranularityEncodingToNumericAlignment.c)
 *     PciFindResourceHintBySlot @ 0x1400A5A58 (PciFindResourceHintBySlot.c)
 */

void __fastcall PciBridgeFixChildrenResourceHints(__int64 a1)
{
  int v2; // esi
  __int64 v3; // rbx
  unsigned __int64 v4; // rax
  int *v5; // r8
  __int64 v6; // r9
  unsigned __int64 v7; // rax
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 ResourceHintBySlot; // rax

  if ( *(_QWORD *)(a1 + 1336) )
  {
    v2 = 0;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 200), Executive, 0, 0, 0LL);
    v3 = *(_QWORD *)(a1 + 184);
    if ( v3 )
    {
      do
      {
        ++v2;
        if ( *(_BYTE *)(v3 + 52) == 1
          && PciFindResourceHintBySlot(*(_QWORD *)(a1 + 1336), *(unsigned int *)(v3 + 36))
          && (*(_DWORD *)(v3 + 1996) & 1) != 0 )
        {
          v4 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(2, *(_WORD *)(v3 + 2006) & 0xF, 0LL);
          if ( v4 > *(_QWORD *)(v6 + 128) )
          {
            *(_QWORD *)(v6 + 128) = v4;
            *(_QWORD *)(v6 + 120) = (*(_QWORD *)(v6 + 120) + v4 - 1) & ~(v4 - 1);
          }
          v7 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(3, *(_BYTE *)(v3 + 2007) & 0xF, v5);
          if ( v7 > *(_QWORD *)(v8 + 160) )
          {
            v9 = *(_QWORD *)(v8 + 152) - 1LL;
            *(_QWORD *)(v8 + 160) = v7;
            *(_QWORD *)(v8 + 152) = ~(v7 - 1) & (v7 + v9);
          }
        }
        v3 = *(_QWORD *)(v3 + 152);
      }
      while ( v3 );
      if ( v2 == 1 )
      {
        v10 = *(_QWORD *)(a1 + 184);
        if ( v10 )
        {
          if ( *(_BYTE *)(v10 + 52) == 1 )
          {
            if ( _bittest64((const signed __int64 *)(v10 + 1712), 0x28u) )
            {
              ResourceHintBySlot = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 1336), *(unsigned int *)(v10 + 36));
              if ( ResourceHintBySlot )
              {
                *(_BYTE *)(ResourceHintBySlot + 70) = 1;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
                {
                  WPP_RECORDER_SF_DDDD(
                    *(_QWORD *)(a1 + 1248),
                    4u,
                    4u,
                    0x4Bu,
                    (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
                    *(_DWORD *)(a1 + 324),
                    *(_DWORD *)(*(_QWORD *)(a1 + 184) + 32LL),
                    *(_DWORD *)(*(_QWORD *)(a1 + 184) + 36LL) & 0x1F,
                    (*(_DWORD *)(*(_QWORD *)(a1 + 184) + 36LL) >> 5) & 7);
                }
              }
            }
          }
        }
      }
    }
    KeSetEvent((PRKEVENT)(a1 + 200), 0, 0);
    KeLeaveCriticalRegion();
  }
}
