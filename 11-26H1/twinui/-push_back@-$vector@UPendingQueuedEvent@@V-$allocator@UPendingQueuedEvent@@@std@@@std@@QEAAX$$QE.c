/*
 * XREFs of ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x180116ED4
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800C8500 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___ @ 0x180114C94 (wil--ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___.c)
 * Callees:
 *     ??$construct@UPendingQueuedEvent@@U1@@?$_Default_allocator_traits@V?$allocator@UPendingQueuedEvent@@@std@@@std@@SAXAEAV?$allocator@UPendingQueuedEvent@@@1@QEAUPendingQueuedEvent@@$$QEAU3@@Z @ 0x1801153FC (--$construct@UPendingQueuedEvent@@U1@@-$_Default_allocator_traits@V-$allocator@UPendingQueuedEve.c)
 */

char *__fastcall std::vector<PendingQueuedEvent>::push_back(__int64 *a1, _QWORD *a2)
{
  _QWORD *v3; // rdx
  char *result; // rax
  __int64 v5; // r9

  v3 = (_QWORD *)a1[1];
  if ( v3 == (_QWORD *)a1[2] )
    return std::vector<PendingQueuedEvent>::_Emplace_reallocate<PendingQueuedEvent>(a1, (__int64)v3, (__int64)a2);
  result = (char *)std::_Default_allocator_traits<std::allocator<PendingQueuedEvent>>::construct<PendingQueuedEvent,PendingQueuedEvent>(
                     (__int64)a1,
                     v3,
                     a2);
  *(_QWORD *)(v5 + 8) += 24LL;
  return result;
}
