/*
 * XREFs of PciBridgeRevalidateSpreadResources
 * Callers:
 *     PciBridgeSpreadExtraResources
 * Callees:
 *     PciFindResourceHintBySlot
 *     PciFpbFindLongestConsecutiveMemoryRangeAvailable
 *     WPP_RECORDER_SF_DDDsiiiii
 *     WPP_RECORDER_SF_DDDsiiiiii
 */

char __fastcall PciBridgeRevalidateSpreadResources(__int64 a1)
{
  __int64 *ResourceHintBySlot; // rax
  int i; // edi
  __int64 j; // rbx
  __int64 *v5; // rsi
  __int64 v6; // r12
  unsigned __int64 LongestConsecutiveMemoryRangeAvailable; // rax
  unsigned __int64 v8; // r13
  const char *v9; // rdx
  __int64 v10; // r9
  __int64 v11; // r14
  unsigned __int64 v12; // rbp
  __int64 v13; // rbp
  const char *v14; // rdx
  int v16; // [rsp+20h] [rbp-88h]
  __int64 v17; // [rsp+B0h] [rbp+8h] BYREF

  v17 = 0LL;
  LODWORD(ResourceHintBySlot) = *(_DWORD *)(a1 + 1592);
  if ( ((unsigned __int8)ResourceHintBySlot & 1) != 0 )
  {
    for ( i = 0; i < 2; ++i )
    {
      for ( j = *(_QWORD *)(a1 + 184); j; j = *(_QWORD *)(j + 152) )
      {
        ResourceHintBySlot = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 1336), *(_DWORD *)(j + 36));
        v5 = ResourceHintBySlot;
        if ( ResourceHintBySlot && *((_BYTE *)ResourceHintBySlot + 70) && (*(_DWORD *)(j + 1996) & 1) != 0 )
        {
          v6 = i != 0 ? 0x20 : 0;
          LongestConsecutiveMemoryRangeAvailable = PciFpbFindLongestConsecutiveMemoryRangeAvailable(
                                                     a1 + 1400,
                                                     *(__int64 *)((char *)ResourceHintBySlot + v6 + 224),
                                                     i == 0,
                                                     (unsigned __int64 *)&v17);
          v8 = LongestConsecutiveMemoryRangeAvailable;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
          {
            v9 = "memory";
            if ( i )
            {
              v9 = "prefetch";
            }
            v10 = i != 0 ? 0x20 : 0;
            WPP_RECORDER_SF_DDDsiiiii(
              *(PVOID *)(a1 + 1248),
              (__int64)v9,
              LongestConsecutiveMemoryRangeAvailable + v17 - 1,
              v10,
              v16,
              *(_DWORD *)(j + 32),
              *(_DWORD *)(j + 36) & 0x1F,
              (unsigned __int8)*(_DWORD *)(j + 36) >> 5,
              v9,
              *(__int64 *)((char *)v5 + v10 + 216));
          }
          LODWORD(ResourceHintBySlot) = -i;
          v11 = i != 0 ? 0x20 : 0;
          if ( v8 < *(__int64 *)((char *)v5 + v11 + 216) )
          {
            v12 = *(__int64 *)((char *)v5 + v6 + 224);
            if ( v8 >= v12 )
            {
              v13 = v8 & ~(v12 - 1);
            }
            else
            {
              v13 = 0LL;
            }
            ResourceHintBySlot = (__int64 *)&WPP_RECORDER_INITIALIZED;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(ResourceHintBySlot) = PciSkipWppTracing[0];
              if ( !PciSkipWppTracing[0] )
              {
                v14 = "memory";
                if ( i )
                {
                  v14 = "prefetch";
                }
                LOBYTE(ResourceHintBySlot) = WPP_RECORDER_SF_DDDsiiiiii(
                                               *(PVOID *)(a1 + 1248),
                                               (__int64)v14,
                                               *(_DWORD *)(j + 36) & 0x1F,
                                               v17,
                                               v16,
                                               *(_DWORD *)(j + 32),
                                               *(_DWORD *)(j + 36) & 0x1F,
                                               (unsigned __int8)*(_DWORD *)(j + 36) >> 5,
                                               v14,
                                               *(__int64 *)((char *)v5 + v11 + 216),
                                               *(__int64 *)((char *)v5 + v6 + 224));
              }
            }
            *(__int64 *)((char *)v5 + v11 + 216) = v13;
          }
        }
      }
    }
  }
  return (char)ResourceHintBySlot;
}
