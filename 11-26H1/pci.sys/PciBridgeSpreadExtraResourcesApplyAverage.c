/*
 * XREFs of PciBridgeSpreadExtraResourcesApplyAverage
 * Callers:
 *     PciBridgeSpreadExtraResources
 * Callees:
 *     PciFindResourceHintBySlot
 *     WPP_RECORDER_SF_DDDsiiii
 */

void __fastcall PciBridgeSpreadExtraResourcesApplyAverage(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5)
{
  __int64 v5; // rdi
  __int64 v8; // rbp
  __int64 v10; // rsi
  __int64 *ResourceHintBySlot; // rax
  __int64 *v12; // rbx
  __int64 *v13; // rdx
  __int64 *v14; // r11
  __int64 v15; // r10
  bool v16; // cf
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r9
  const char *v21; // rdx
  int v22; // [rsp+20h] [rbp-78h]

  v5 = *(_QWORD *)(a1 + 184);
  v8 = a2;
  v10 = 0LL;
  while ( v5 )
  {
    ResourceHintBySlot = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 1336), *(_DWORD *)(v5 + 36));
    v12 = ResourceHintBySlot;
    if ( ResourceHintBySlot && *((_BYTE *)ResourceHintBySlot + 70) && !*((_BYTE *)ResourceHintBySlot + v8 + 71) )
    {
      if ( (_DWORD)v8 )
      {
        v13 = ResourceHintBySlot + 30;
        v14 = ResourceHintBySlot + 20;
      }
      else
      {
        v13 = ResourceHintBySlot + 26;
        v14 = ResourceHintBySlot + 16;
      }
      v15 = *v14;
      v16 = (unsigned __int64)*v14 < 0x100000;
      *(_OWORD *)v13 = 0LL;
      if ( v16 )
      {
        v15 = 0x100000LL;
      }
      *((_OWORD *)v13 + 1) = 0LL;
      if ( a3 )
      {
        v17 = a3;
        if ( a5 == v5 )
        {
          v17 = a4 - v10;
        }
        v18 = ~(v15 - 1);
        v19 = v18 & (v15 + v17 - 1);
        if ( v19 + v10 > a4 )
        {
          v19 = v18 & (a4 - v10);
        }
        v20 = 0LL;
        if ( v10 + v19 <= a4 )
        {
          v20 = v19;
        }
        if ( v20 )
        {
          v13[1] = v20;
          v10 += v20;
          v13[2] = v15;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
          {
            v21 = "memory";
            if ( (_DWORD)v8 )
            {
              v21 = "prefetch";
            }
            WPP_RECORDER_SF_DDDsiiii(
              *(PVOID *)(a1 + 1248),
              (__int64)v21,
              *(_DWORD *)(v5 + 36) & 0x1F,
              v20,
              v22,
              *(_DWORD *)(v5 + 32),
              *(_DWORD *)(v5 + 36) & 0x1F,
              (unsigned __int8)*(_DWORD *)(v5 + 36) >> 5,
              v21);
          }
        }
      }
      *((_BYTE *)v12 + v8 + 71) = 1;
    }
    v5 = *(_QWORD *)(v5 + 152);
  }
}
