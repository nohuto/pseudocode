/*
 * XREFs of PciBridgeGetDefaultRequirements @ 0x1C00364B0
 * Callers:
 *     PciProcessNewBridgedBus @ 0x1C0035870 (PciProcessNewBridgedBus.c)
 * Callees:
 *     PciOverrideRequirement @ 0x1C00476D4 (PciOverrideRequirement.c)
 */

__int64 __fastcall PciBridgeGetDefaultRequirements(struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a1, __int64 a2, __int64 a3)
{
  unsigned int i; // ebx
  __int64 v7; // r14
  __int64 v8; // rsi
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v9; // r8
  $312CD84AA73AE372B5C0D63842C1E760 *p_Vector; // rcx
  __int64 v11; // rax
  bool v12; // zf
  unsigned __int64 v13; // rcx
  __int64 result; // rax
  __int64 v15; // r8
  ULONGLONG v16; // rax
  __int64 v17; // r8
  __int64 v18; // r8

  for ( i = 0; i < 3; ++i )
  {
    if ( i )
    {
      if ( i == 1 )
      {
        v7 = a2;
        v9 = a1 + 20;
        v8 = a3;
        p_Vector = &a1->u.Memory48 + 1;
      }
      else
      {
        v7 = a2 + 32;
        v8 = a3 + 32;
        v9 = a1 + 21;
        p_Vector = ($312CD84AA73AE372B5C0D63842C1E760 *)&a1[2].u.MessageInterrupt.Translated.Vector;
      }
    }
    else
    {
      v7 = a2 + 64;
      v8 = a3 + 64;
      v9 = a1 + 22;
      p_Vector = ($312CD84AA73AE372B5C0D63842C1E760 *)&a1[4];
    }
    v11 = *(_QWORD *)&p_Vector->Length48;
    if ( LOBYTE(p_Vector->Start.LowPart) )
    {
      *(_BYTE *)v7 = 1;
      *(_BYTE *)v8 = 1;
    }
    else
    {
      v12 = v9->Type == 0;
      *(_BYTE *)v7 = 0;
      *(_BYTE *)v8 = 0;
      if ( v12 )
      {
        *(_QWORD *)(v7 + 8) = v11;
        v13 = 0x8000000000000000uLL;
        if ( v11 )
        {
          if ( (v11 & 0x8000000000000000uLL) == 0 )
          {
            do
              v13 >>= 1;
            while ( (v13 & v11) == 0 );
          }
        }
        else
        {
          v13 = 1LL;
        }
        *(_QWORD *)(v7 + 16) = v13;
        *(_QWORD *)(v8 + 8) = 0LL;
        *(_QWORD *)(v8 + 16) = 1LL;
      }
      else
      {
        *(_QWORD *)(v7 + 16) = *(__int64 *)((char *)&p_Vector[1].Start.QuadPart + 4);
        *(_QWORD *)(v8 + 16) = *(__int64 *)((char *)&p_Vector[1].Start.QuadPart + 4);
        v16 = RtlCmDecodeMemIoResource(v9, 0LL);
        *(_QWORD *)(v7 + 8) = v16;
        *(_QWORD *)(v8 + 8) = v16;
      }
    }
  }
  result = *(_QWORD *)(*(_QWORD *)&a1->Type + 88LL);
  v15 = *(_QWORD *)(*(_QWORD *)(result + 8) + 8LL * *(unsigned __int8 *)(*(_QWORD *)&a1->Type + 244LL) + 88);
  if ( v15 )
  {
    PciOverrideRequirement(v15 + 64, a2 + 64);
    PciOverrideRequirement(v17, a2);
    return PciOverrideRequirement(v18 + 32, a2 + 32);
  }
  return result;
}
