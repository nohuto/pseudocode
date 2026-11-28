/*
 * XREFs of PciBridgeRevalidateSpreadResources @ 0x1400A6BF4
 * Callers:
 *     PciBridgeSpreadExtraResources @ 0x14006E504 (PciBridgeSpreadExtraResources.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDsiiiii @ 0x14001DF6C (WPP_RECORDER_SF_DDDsiiiii.c)
 *     WPP_RECORDER_SF_DDDsiiiiii @ 0x140031B40 (WPP_RECORDER_SF_DDDsiiiiii.c)
 *     PciFpbFindLongestConsecutiveMemoryRangeAvailable @ 0x1400814E4 (PciFpbFindLongestConsecutiveMemoryRangeAvailable.c)
 *     PciFindResourceHintBySlot @ 0x1400A5A58 (PciFindResourceHintBySlot.c)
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
  __int64 v10; // r14
  unsigned __int64 v11; // rbp
  __int64 v12; // rbp
  const char *v13; // rdx
  int v15; // [rsp+20h] [rbp-88h]
  __int64 v16; // [rsp+B0h] [rbp+8h] BYREF

  v16 = 0LL;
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
                                                     (unsigned __int64 *)&v16);
          v8 = LongestConsecutiveMemoryRangeAvailable;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
          {
            v9 = "memory";
            if ( i )
              v9 = "prefetch";
            WPP_RECORDER_SF_DDDsiiiii(
              *(_QWORD *)(a1 + 1248),
              (__int64)v9,
              LongestConsecutiveMemoryRangeAvailable + v16 - 1,
              i != 0 ? 0x20 : 0,
              v15);
          }
          LODWORD(ResourceHintBySlot) = -i;
          v10 = i != 0 ? 0x20 : 0;
          if ( v8 < *(__int64 *)((char *)v5 + v10 + 216) )
          {
            v11 = *(__int64 *)((char *)v5 + v6 + 224);
            if ( v8 >= v11 )
              v12 = v8 & ~(v11 - 1);
            else
              v12 = 0LL;
            ResourceHintBySlot = (__int64 *)&WPP_RECORDER_INITIALIZED;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(ResourceHintBySlot) = BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
              if ( !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
              {
                v13 = "memory";
                if ( i )
                  v13 = "prefetch";
                LOBYTE(ResourceHintBySlot) = WPP_RECORDER_SF_DDDsiiiiii(
                                               *(_QWORD *)(a1 + 1248),
                                               (__int64)v13,
                                               *(_DWORD *)(j + 36) & 0x1F,
                                               v16,
                                               v15);
              }
            }
            *(__int64 *)((char *)v5 + v10 + 216) = v12;
          }
        }
      }
    }
  }
  return (char)ResourceHintBySlot;
}
