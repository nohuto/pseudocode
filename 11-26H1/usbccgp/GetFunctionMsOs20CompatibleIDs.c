/*
 * XREFs of GetFunctionMsOs20CompatibleIDs @ 0x14002CCE4
 * Callers:
 *     GetFunctionMSOSCompatibleIDs @ 0x14002CC64 (GetFunctionMSOSCompatibleIDs.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     GetNextMsOs20Descriptor @ 0x14000FEC8 (GetNextMsOs20Descriptor.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x14002CDAC (GetFunctionMsOs20FunctionSubset.c)
 */

char __fastcall GetFunctionMsOs20CompatibleIDs(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int16 *FunctionMsOs20FunctionSubset; // rax
  __int64 v7; // r8
  unsigned __int64 v8; // rbx
  bool v9; // zf
  unsigned __int16 *v10; // r8
  int v11; // edx
  unsigned __int16 *v13; // [rsp+58h] [rbp+20h] BYREF

  FunctionMsOs20FunctionSubset = (unsigned __int16 *)GetFunctionMsOs20FunctionSubset();
  if ( FunctionMsOs20FunctionSubset )
  {
    v7 = *FunctionMsOs20FunctionSubset;
    v8 = (unsigned __int64)FunctionMsOs20FunctionSubset + FunctionMsOs20FunctionSubset[3];
    v9 = (unsigned __int16 *)((char *)FunctionMsOs20FunctionSubset + v7) == 0LL;
    v10 = (unsigned __int16 *)((char *)FunctionMsOs20FunctionSubset + v7);
    v13 = v10;
    if ( !v9 )
    {
      while ( 1 )
      {
        if ( v10[1] == 3 )
        {
          *a2 = v10 + 2;
          *a3 = v10 + 6;
          return 1;
        }
        if ( !GetNextMsOs20Descriptor(v8, &v13) )
          break;
        v10 = v13;
        if ( !v13 )
          return 0;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v11) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v11, 8, 73, (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids);
      }
    }
  }
  return 0;
}
