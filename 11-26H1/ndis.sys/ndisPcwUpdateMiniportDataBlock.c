/*
 * XREFs of ?ndisPcwUpdateMiniportDataBlock@@YAXPEAU_NDIS_PCW_DATA_BLOCK@@W4_NDIS_COUNTER_SET_ID@@_KJ@Z
 * Callers:
 *     ?ndisPcwDeleteConsumer@@YAXPEAU_NDIS_PCW_CONSUMER_BLOCK@@@Z
 *     ?ndisPcwEnableAlwaysOnCounterSet@@YAXPEAU_NDIS_MINIPORT_BLOCK@@AEAVKRegKey@@W4_NDIS_COUNTER_SET_ID@@KPEB_W@Z
 *     ?ndisPcwNotifyMiniportCreation@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPcwReferenceMiniportDataBlock@@YAXPEAU_NDIS_PCW_DATA_BLOCK@@W4_NDIS_COUNTER_SET_ID@@_K@Z
 * Callees:
 *     <none>
 */

void __fastcall ndisPcwUpdateMiniportDataBlock(__int64 a1, int a2, unsigned int a3, int a4)
{
  int v4; // r10d
  _DWORD *v5; // rbx
  _DWORD *v6; // r11
  unsigned int v7; // edi
  int v8; // edx
  __int64 v9; // rax
  __int64 v10; // rax
  bool i; // zf
  __int64 v12; // rcx
  unsigned int j; // eax

  *(_DWORD *)(a1 + 168) += a4;
  v4 = 0;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v8 = a2 - 1;
  if ( v8 )
  {
    if ( v8 == 1 )
    {
      v9 = *(_QWORD *)(a1 + 176);
      v5 = (_DWORD *)(a1 + 104);
      v7 = 13;
      v6 = (_DWORD *)(v9 + 80);
      if ( !v9 )
      {
        v6 = 0LL;
      }
    }
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 176);
    v5 = (_DWORD *)a1;
    v7 = 26;
    if ( v10 )
    {
      v6 = (_DWORD *)(v10 + 48);
    }
  }
  for ( i = !_BitScanForward((unsigned int *)&v12, a3); !i; i = !_BitScanForward((unsigned int *)&v12, a3) )
  {
    if ( (unsigned int)v12 >= v7 )
    {
      break;
    }
    v5[v12] += a4;
    a3 &= ~(1 << v12);
  }
  if ( v6 )
  {
    for ( j = 0; j < v7; ++v5 )
    {
      if ( *v5 )
      {
        v4 |= 1 << j;
      }
      ++j;
    }
    *v6 = v4;
  }
}
