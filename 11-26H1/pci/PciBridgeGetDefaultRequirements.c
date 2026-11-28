/*
 * XREFs of PciBridgeGetDefaultRequirements @ 0x140071794
 * Callers:
 *     PciProcessNewBridgedBus @ 0x140072780 (PciProcessNewBridgedBus.c)
 * Callees:
 *     PciBridgeMaximumWindowAlignment @ 0x14006FE9C (PciBridgeMaximumWindowAlignment.c)
 *     PciOverrideBridgeRequirements @ 0x1400A65A0 (PciOverrideBridgeRequirements.c)
 */

__int64 __fastcall PciBridgeGetDefaultRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int i; // edi
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rcx
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v13; // r12
  unsigned __int8 Type; // al
  ULONGLONG v15; // rax
  int v16; // eax
  __int64 v17; // r9
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  for ( i = 0; i < 3; ++i )
  {
    if ( i )
    {
      if ( i == 1 )
      {
        v8 = *(_QWORD *)(a1 + 24);
        v9 = a2;
        v10 = a3;
        v11 = 656LL;
        v12 = 16LL;
      }
      else
      {
        if ( i != 2 )
          return result;
        v8 = *(_QWORD *)(a1 + 56);
        v9 = a2 + 32;
        v10 = a3 + 32;
        v11 = 676LL;
        v12 = 48LL;
      }
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 88);
      v9 = a2 + 64;
      v10 = a3 + 64;
      v11 = 696LL;
      v12 = 80LL;
    }
    v13 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(v11 + a1);
    if ( *(_BYTE *)(v12 + a1) )
    {
      *(_BYTE *)v9 = 1;
      *(_BYTE *)v10 = 1;
    }
    else
    {
      Type = v13->Type;
      *(_BYTE *)v9 = 0;
      *(_BYTE *)v10 = 0;
      if ( Type )
      {
        *(_QWORD *)(v9 + 16) = *(_QWORD *)(v12 + a1 + 16);
        *(_QWORD *)(v10 + 16) = *(_QWORD *)(v12 + a1 + 16);
        v15 = RtlCmDecodeMemIoResource(v13, 0LL);
        *(_QWORD *)(v9 + 8) = v15;
        *(_QWORD *)(v10 + 8) = v15;
      }
      else
      {
        *(_QWORD *)(v9 + 8) = v8;
        *(_QWORD *)(v9 + 16) = PciBridgeMaximumWindowAlignment(v8);
        *(_QWORD *)(v10 + 8) = 0LL;
        *(_QWORD *)(v10 + 16) = PciBridgeMaximumWindowAlignment(0LL);
      }
    }
    result = *(_QWORD *)(*(_QWORD *)a1 + 136LL);
    if ( (!result || *(_QWORD *)(result + 176)) && (result = *(unsigned int *)(a1 + 920), (result & 0x400000) != 0)
      || !v13->Type )
    {
      v16 = *(_DWORD *)(*(_QWORD *)a1 + 1592LL);
      if ( (v16 & 1) == 0 || (v16 & 2) != 0 )
        v17 = 0LL;
      else
        v17 = a3;
      result = PciOverrideBridgeRequirements(a1, (unsigned int)i, a2, v17);
    }
  }
  return result;
}
