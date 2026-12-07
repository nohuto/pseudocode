/*
 * XREFs of MiInitializeColorBase
 * Callers:
 *     MiDemoteValidLargePageOneLevel
 *     MiMakeZeroedPageTablesEx
 *     MmCreateShadowMapping
 * Callees:
 *     MiInitializePageColorBase
 */

unsigned int *__fastcall MiInitializeColorBase(unsigned __int64 a1, int a2, __int64 a3)
{
  struct _LIST_ENTRY **p_Blink; // rcx

  if ( a1 >= 0x7FFFFFFF0000LL
    && (a1 < qword_140E2E200 || a1 > qword_140E2E210)
    && (a1 < 0xFFFFF68000000000uLL || a1 > 0xFFFFF6FFFFFFFFFFuLL) )
  {
    p_Blink = 0LL;
  }
  else
  {
    p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  }
  return MiInitializePageColorBase((__int64)p_Blink, 3, a2, a3);
}
