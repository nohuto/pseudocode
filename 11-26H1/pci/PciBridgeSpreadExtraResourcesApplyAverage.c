/*
 * XREFs of PciBridgeSpreadExtraResourcesApplyAverage @ 0x14006D9B0
 * Callers:
 *     PciBridgeSpreadExtraResources @ 0x14006E504 (PciBridgeSpreadExtraResources.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDsiiii @ 0x14001E23C (WPP_RECORDER_SF_DDDsiiii.c)
 *     PciFindResourceHintBySlot @ 0x1400A5A58 (PciFindResourceHintBySlot.c)
 */

void __fastcall PciBridgeSpreadExtraResourcesApplyAverage(
        _QWORD *a1,
        int a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5)
{
  __int64 v5; // rdi
  __int64 v8; // rbp
  __int64 v10; // rsi
  __int64 ResourceHintBySlot; // rax
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 *v14; // r11
  __int64 v15; // r10
  bool v16; // cf
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r9
  const char *v21; // rdx
  int v22; // [rsp+20h] [rbp-78h]

  v5 = a1[23];
  v8 = a2;
  v10 = 0LL;
  while ( v5 )
  {
    ResourceHintBySlot = PciFindResourceHintBySlot(a1[167], *(unsigned int *)(v5 + 36));
    v12 = ResourceHintBySlot;
    if ( ResourceHintBySlot && *(_BYTE *)(ResourceHintBySlot + 70) && !*(_BYTE *)(v8 + ResourceHintBySlot + 71) )
    {
      if ( (_DWORD)v8 )
      {
        v13 = ResourceHintBySlot + 240;
        v14 = (__int64 *)(ResourceHintBySlot + 160);
      }
      else
      {
        v13 = ResourceHintBySlot + 208;
        v14 = (__int64 *)(ResourceHintBySlot + 128);
      }
      v15 = *v14;
      v16 = (unsigned __int64)*v14 < 0x100000;
      *(_OWORD *)v13 = 0LL;
      if ( v16 )
        v15 = 0x100000LL;
      *(_OWORD *)(v13 + 16) = 0LL;
      if ( a3 )
      {
        v17 = a3;
        if ( a5 == v5 )
          v17 = a4 - v10;
        v18 = ~(v15 - 1);
        v19 = v18 & (v15 + v17 - 1);
        if ( v19 + v10 > a4 )
          v19 = v18 & (a4 - v10);
        v20 = 0LL;
        if ( v10 + v19 <= a4 )
          v20 = v19;
        if ( v20 )
        {
          *(_QWORD *)(v13 + 8) = v20;
          v10 += v20;
          *(_QWORD *)(v13 + 16) = v15;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
          {
            v21 = "memory";
            if ( (_DWORD)v8 )
              v21 = "prefetch";
            WPP_RECORDER_SF_DDDsiiii(a1[156], (__int64)v21, *(_DWORD *)(v5 + 36) & 0x1F, v20, v22);
          }
        }
      }
      *(_BYTE *)(v8 + v12 + 71) = 1;
    }
    v5 = *(_QWORD *)(v5 + 152);
  }
}
