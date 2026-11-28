/*
 * XREFs of PciExcludeRangesFromWindow @ 0x1C002B430
 * Callers:
 *     PciProgramIoArbiter @ 0x1C002C7F0 (PciProgramIoArbiter.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciExcludeRangesFromWindow(
        unsigned __int64 a1,
        ULONGLONG a2,
        struct _RTL_RANGE_LIST *a3,
        struct _RTL_RANGE_LIST *a4)
{
  PRTL_RANGE i; // rax
  NTSTATUS result; // eax
  ULONGLONG Start; // rdx
  bool v10; // cf
  PRTL_RANGE Range; // [rsp+40h] [rbp-38h] BYREF
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+48h] [rbp-30h] BYREF

  RtlGetFirstRange(a4, &Iterator, &Range);
  for ( i = Range; Range; i = Range )
  {
    if ( !i->Owner )
    {
      Start = i->Start;
      v10 = a1 < i->Start;
      if ( a1 > i->Start )
      {
        if ( i->End < a1 )
          goto LABEL_3;
        v10 = a1 < Start;
      }
      if ( !v10 || a2 >= Start )
      {
        result = RtlAddRange(a3, Start, i->End, 0, 1u, 0LL, 0LL);
        if ( result < 0 )
          return result;
      }
    }
LABEL_3:
    RtlGetNextRange(&Iterator, &Range, 1u);
  }
  return 0;
}
