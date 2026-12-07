/*
 * XREFs of HalpDpStartProcessor
 * Callers:
 *     HalpDpReplaceControl
 * Callees:
 *     HalGetProcessorIdByNtNumber
 *     HalpInterruptStartProcessor
 *     HalpQueryMaximumRegisteredProcessorCount
 */

__int64 __fastcall HalpDpStartProcessor(ULONG_PTR BugCheckParameter2, __int64 a2, __int64 a3, unsigned int a4)
{
  ULONG_PTR v5; // rdi
  ULONG_PTR MaximumRegisteredProcessorCount; // rbp
  __int64 i; // rax
  unsigned int v10; // edx
  ULONG_PTR v11; // rbx
  __int64 result; // rax
  ULONG_PTR BugCheckParameter3[7]; // [rsp+30h] [rbp-38h] BYREF

  v5 = (unsigned int)BugCheckParameter2;
  LODWORD(BugCheckParameter3[0]) = 0;
  MaximumRegisteredProcessorCount = (unsigned int)HalpQueryMaximumRegisteredProcessorCount();
  if ( (int)HalGetProcessorIdByNtNumber(v5, (__int64)BugCheckParameter3) < 0 )
  {
    KeBugCheckEx(0x5Cu, 0x2001uLL, (unsigned int)v5, (unsigned int)MaximumRegisteredProcessorCount, 0LL);
  }
  for ( i = 0LL; (unsigned int)i < a4; i = (unsigned int)(i + 1) )
  {
    if ( *(_DWORD *)(a2 + 4 * i) == LODWORD(BugCheckParameter3[0]) )
    {
      v10 = *(_DWORD *)(a3 + 4 * i);
      v11 = v5;
      goto LABEL_8;
    }
  }
  v10 = 0;
  v11 = v5;
  if ( (_DWORD)i == a4 )
  {
    KeBugCheckEx(0x5Cu, 0x2001uLL, v5, LODWORD(BugCheckParameter3[0]), 1uLL);
  }
LABEL_8:
  result = HalpInterruptStartProcessor(v5, v10, 3, (const void *)(HalpHiberProcState + 1632 * v11));
  if ( (_DWORD)result != 4 )
  {
    KeBugCheckEx(0x5Cu, 0x2001uLL, v11, MaximumRegisteredProcessorCount, 2uLL);
  }
  return result;
}
