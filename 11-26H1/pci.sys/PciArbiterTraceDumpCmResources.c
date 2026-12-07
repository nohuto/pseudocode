/*
 * XREFs of PciArbiterTraceDumpCmResources
 * Callers:
 *     PciArbiterTraceDumpAllocationParameters
 *     PciMemoryArbiter_ReinitializeArbiter
 *     PciProgramMemoryArbiter
 * Callees:
 *     PciArbiterTrace
 */

char __fastcall PciArbiterTraceDumpCmResources(
        __int64 a1,
        const char *a2,
        unsigned int a3,
        _CM_PARTIAL_RESOURCE_DESCRIPTOR *a4)
{
  _UNKNOWN **v4; // rax
  unsigned __int8 *p_Type; // rbx
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v8; // rbp
  __int64 v9; // r14
  ULONGLONG v10; // rax
  ULONGLONG Start[2]; // [rsp+50h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  v4 = &retaddr;
  p_Type = &a4->Type;
  Start[0] = 0LL;
  if ( PciEnableArbiterTracing == 1 )
  {
    if ( a3 )
    {
      v8 = a4;
      v9 = a3;
      do
      {
        v10 = RtlCmDecodeMemIoResource(v8, Start);
        LOBYTE(v4) = PciArbiterTrace(
                       a1,
                       4uLL,
                       a2,
                       "    0x%I64x - 0x%I64x (0x%I64x) (Type: %d) (Flags: 0x%x)",
                       Start[0],
                       v10 + Start[0] - 1,
                       v10,
                       *p_Type,
                       *((unsigned __int16 *)p_Type + 1));
        ++v8;
        p_Type += 20;
        --v9;
      }
      while ( v9 );
    }
    else
    {
      LOBYTE(v4) = PciArbiterTrace(a1, 4uLL, a2, "    <None>");
    }
  }
  return (char)v4;
}
