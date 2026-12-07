/*
 * XREFs of HalpBlkHandleMachineCheckAbort
 * Callers:
 *     HalpBlkMachineCheckAbort
 * Callees:
 *     HalpBlkFatalErrorHalt
 */

__int64 __fastcall HalpBlkHandleMachineCheckAbort(unsigned __int64 a1)
{
  unsigned __int64 v1; // rax
  unsigned __int8 v2; // di
  __int64 result; // rax
  unsigned int v4; // r14d
  unsigned int v5; // ebp
  unsigned int v6; // ebx
  __int64 v7; // rdi

  if ( BYTE3(KeGetPcr()->NtTib.ExceptionList[2].Handler) != 2 )
  {
    HalpBlkFatalErrorHalt(0x12u, a1);
  }
  v1 = __readmsr(0x179u);
  v2 = v1;
  if ( (v1 & 0x1000000) == 0 )
  {
    HalpBlkFatalErrorHalt(0x12u, a1);
  }
  result = __readmsr(0x17Au);
  if ( (result & 1) == 0 )
  {
    HalpBlkFatalErrorHalt(0x12u, a1);
  }
  v4 = v2;
  if ( v2 )
  {
    v5 = 0;
    v6 = ((unsigned int)result >> 3) & 1;
    do
    {
      result = __readmsr(4 * v5 + 1025);
      v7 = result;
      if ( result < 0 )
      {
        result = (unsigned __int64)result >> 61;
        if ( (result & 1) != 0 )
        {
          result = 0x4200000000000000LL;
          if ( (v7 & 0x4200000000000000LL) != 0 )
          {
            HalpBlkFatalErrorHalt(0x12u, a1);
          }
          if ( v6 )
          {
            if ( (v7 & 0x180000000000000LL) == 0x180000000000000LL )
            {
              HalpBlkFatalErrorHalt(0x12u, a1);
            }
          }
        }
      }
      ++v5;
    }
    while ( v5 < v4 );
  }
  return result;
}
