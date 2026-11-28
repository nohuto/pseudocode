/*
 * XREFs of Fl4tProcessorAddHandler @ 0x1401B2C00
 * Callers:
 *     FlProcessorAddHandler @ 0x1401AA2BC (FlProcessorAddHandler.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Fl4tProcessorAddHandler(unsigned int a1, unsigned int a2)
{
  return NetioStackBlockProcessorAddHandler(qword_14022B5C8, a1, a2);
}
