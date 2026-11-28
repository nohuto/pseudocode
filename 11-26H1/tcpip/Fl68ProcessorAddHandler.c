/*
 * XREFs of Fl68ProcessorAddHandler @ 0x1401B27B0
 * Callers:
 *     FlProcessorAddHandler @ 0x1401AA2BC (FlProcessorAddHandler.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Fl68ProcessorAddHandler(unsigned int a1, unsigned int a2)
{
  return NetioStackBlockProcessorAddHandler(qword_14022AF88, a1, a2);
}
