/*
 * XREFs of Fl6tProcessorAddHandler @ 0x1401B2E20
 * Callers:
 *     FlProcessorAddHandler @ 0x1401AA2BC (FlProcessorAddHandler.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Fl6tProcessorAddHandler(unsigned int a1, unsigned int a2)
{
  return NetioStackBlockProcessorAddHandler(qword_14022B8E8, a1, a2);
}
