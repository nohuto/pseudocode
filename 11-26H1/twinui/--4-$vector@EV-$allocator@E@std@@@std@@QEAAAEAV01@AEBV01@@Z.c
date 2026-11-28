/*
 * XREFs of ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180232CA0
 * Callers:
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x180232CD0 (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 * Callees:
 *     ??$_Assign_counted_range@PEAE@?$vector@EV?$allocator@E@std@@@std@@AEAAXPEAE_K@Z @ 0x180232124 (--$_Assign_counted_range@PEAE@-$vector@EV-$allocator@E@std@@@std@@AEAAXPEAE_K@Z.c)
 */

void **__fastcall std::vector<unsigned char>::operator=(void **a1, __int64 a2)
{
  if ( a1 != (void **)a2 )
    std::vector<unsigned char>::_Assign_counted_range<unsigned char *>(
      a1,
      *(char **)a2,
      *(_QWORD *)(a2 + 8) - *(_QWORD *)a2);
  return a1;
}
