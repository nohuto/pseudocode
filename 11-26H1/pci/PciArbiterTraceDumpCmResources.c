/*
 * XREFs of PciArbiterTraceDumpCmResources @ 0x14006F1CC
 * Callers:
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x140070640 (PciMemoryArbiter_ReinitializeArbiter.c)
 *     PciProgramMemoryArbiter @ 0x140094EE4 (PciProgramMemoryArbiter.c)
 *     PciArbiterTraceDumpAllocationParameters @ 0x140097B28 (PciArbiterTraceDumpAllocationParameters.c)
 * Callees:
 *     PciArbiterTrace @ 0x140096A78 (PciArbiterTrace.c)
 */

_UNKNOWN **__fastcall PciArbiterTraceDumpCmResources(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a4)
{
  _UNKNOWN **result; // rax
  unsigned __int8 *p_Type; // rbx
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v8; // rbp
  __int64 v9; // r14
  ULONGLONG v10; // rax
  ULONGLONG Start[2]; // [rsp+50h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  result = &retaddr;
  p_Type = &a4->Type;
  Start[0] = 0LL;
  if ( LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) == 1 )
  {
    if ( a3 )
    {
      v8 = a4;
      v9 = a3;
      do
      {
        v10 = RtlCmDecodeMemIoResource(v8, Start);
        result = (_UNKNOWN **)PciArbiterTrace(
                                a1,
                                4LL,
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
      return (_UNKNOWN **)PciArbiterTrace(a1, 4LL, a2, "    <None>");
    }
  }
  return result;
}
