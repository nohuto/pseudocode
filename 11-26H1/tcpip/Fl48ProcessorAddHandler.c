/*
 * XREFs of Fl48ProcessorAddHandler @ 0x1401B2A00
 * Callers:
 *     FlProcessorAddHandler @ 0x1401AA2BC (FlProcessorAddHandler.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Fl48ProcessorAddHandler(unsigned int a1, unsigned int a2)
{
  return NetioStackBlockProcessorAddHandler(qword_14022B2A8, a1, a2);
}
