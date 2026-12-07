/*
 * XREFs of HalpBlkMceInitialize
 * Callers:
 *     HalpBlkProcessorStartup
 * Callees:
 *     <none>
 */

unsigned __int64 HalpBlkMceInitialize()
{
  unsigned __int64 v0; // rax
  unsigned int i; // r8d
  unsigned __int64 v2; // rax
  unsigned __int64 result; // rax

  v0 = __readmsr(0x179u);
  for ( i = 0; i < (unsigned __int8)v0; __writemsr(4 * i++ + 1025, 0LL) )
  {
    ;
  }
  v2 = __readcr4();
  result = v2 | 0x40;
  __writecr4(result);
  return result;
}
