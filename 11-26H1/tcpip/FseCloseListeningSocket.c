/*
 * XREFs of FseCloseListeningSocket @ 0x1401BD420
 * Callers:
 *     PtClientUninitialize @ 0x1401BCEB8 (PtClientUninitialize.c)
 * Callees:
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     FseWskEnqueueOp @ 0x1401BFC78 (FseWskEnqueueOp.c)
 */

PDEVICE_OBJECT *__fastcall FseCloseListeningSocket(__int64 a1)
{
  _SLIST_ENTRY *v2; // rcx
  PDEVICE_OBJECT *result; // rax

  v2 = *(_SLIST_ENTRY **)(a1 + 88);
  _InterlockedIncrement((volatile signed __int32 *)&v2[2].Next->Next + 2);
  FseWskEnqueueOp(v2);
  KeWaitForSingleObject((PVOID)(a1 + 56), Executive, 0, 0, 0LL);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    return (PDEVICE_OBJECT *)WPP_SF_(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0x1Bu,
                               (__int64)&WPP_768185f8a52a3ec4eb69bcc4141700e8_Traceguids);
  return result;
}
