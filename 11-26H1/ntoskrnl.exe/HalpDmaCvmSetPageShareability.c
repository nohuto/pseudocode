/*
 * XREFs of HalpDmaCvmSetPageShareability
 * Callers:
 *     HalpDmaAllocateMapRegisterFrame
 *     HalpDmaCvmMakeContiguousVirtualBufferPrivate
 *     HalpDmaCvmMakeContiguousVirtualBufferShared
 *     HalpDmaCvmMakeMasterAdapterMapRegistersShared
 *     HalpDmaCvmMakeMdlDevicePrivate
 *     HalpDmaCvmMakeMdlDeviceShared
 *     HalpDmaFreeMapRegisterFrame
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDmaCvmHandleUnrecoverableFrames
 */

void __fastcall HalpDmaCvmSetPageShareability(__int64 a1, __int64 a2, char a3, __int64 *a4)
{
  unsigned int v6; // r14d
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD v11[7]; // [rsp+30h] [rbp-38h] BYREF

  v11[0] = 0LL;
  v6 = a2;
  v7 = a1;
  if ( byte_140FBBEA1 )
  {
    if ( a4 )
    {
      *a4 = a1;
    }
  }
  else
  {
    v8 = qword_140FBBEA8;
    if ( !a3 )
    {
      v7 = ~qword_140FBBEA8 & a1;
    }
    if ( (int)guard_dispatch_icall_no_overrides(v7 >> 12, a2, a3 != 0 ? 3 : 0, v11) >= 0 )
    {
      if ( a4 )
      {
        if ( a3 )
        {
          *a4 = v7 | v8;
        }
        else
        {
          *a4 = v7;
        }
      }
    }
    else if ( !a3 )
    {
      HalpDmaCvmHandleUnrecoverableFrames(v10, v9, v6);
    }
  }
}
