/*
 * XREFs of PciBridgeGetDefaultRequirements
 * Callers:
 *     PciProcessNewBridgedBus
 * Callees:
 *     PciBridgeMaximumWindowAlignment
 *     PciOverrideBridgeRequirements
 */

void __fastcall PciBridgeGetDefaultRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  int i; // edi
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // r14
  __int64 v10; // rax
  __int64 v11; // rcx
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v12; // r12
  unsigned __int8 Type; // al
  ULONGLONG v14; // rax
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // r9

  for ( i = 0; i < 3; ++i )
  {
    if ( i )
    {
      if ( i == 1 )
      {
        v7 = *(_QWORD *)(a1 + 24);
        v8 = a2;
        v9 = a3;
        v10 = 656LL;
        v11 = 16LL;
      }
      else
      {
        if ( i != 2 )
        {
          return;
        }
        v7 = *(_QWORD *)(a1 + 56);
        v8 = a2 + 32;
        v9 = a3 + 32;
        v10 = 676LL;
        v11 = 48LL;
      }
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 88);
      v8 = a2 + 64;
      v9 = a3 + 64;
      v10 = 696LL;
      v11 = 80LL;
    }
    v12 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(v10 + a1);
    if ( *(_BYTE *)(v11 + a1) )
    {
      *(_BYTE *)v8 = 1;
      *(_BYTE *)v9 = 1;
    }
    else
    {
      Type = v12->Type;
      *(_BYTE *)v8 = 0;
      *(_BYTE *)v9 = 0;
      if ( Type )
      {
        *(_QWORD *)(v8 + 16) = *(_QWORD *)(v11 + a1 + 16);
        *(_QWORD *)(v9 + 16) = *(_QWORD *)(v11 + a1 + 16);
        v14 = RtlCmDecodeMemIoResource(v12, 0LL);
        *(_QWORD *)(v8 + 8) = v14;
        *(_QWORD *)(v9 + 8) = v14;
      }
      else
      {
        *(_QWORD *)(v8 + 8) = v7;
        *(_QWORD *)(v8 + 16) = PciBridgeMaximumWindowAlignment(v7);
        *(_QWORD *)(v9 + 8) = 0LL;
        *(_QWORD *)(v9 + 16) = PciBridgeMaximumWindowAlignment(0LL);
      }
    }
    v15 = *(_QWORD *)(*(_QWORD *)a1 + 136LL);
    if ( (!v15 || *(_QWORD *)(v15 + 176)) && (*(_DWORD *)(a1 + 920) & 0x400000LL) != 0 || !v12->Type )
    {
      v16 = *(_DWORD *)(*(_QWORD *)a1 + 1592LL);
      if ( (v16 & 1) == 0 || (v16 & 2) != 0 )
      {
        v17 = 0LL;
      }
      else
      {
        v17 = a3;
      }
      PciOverrideBridgeRequirements(a1, i, a2, v17);
    }
  }
}
