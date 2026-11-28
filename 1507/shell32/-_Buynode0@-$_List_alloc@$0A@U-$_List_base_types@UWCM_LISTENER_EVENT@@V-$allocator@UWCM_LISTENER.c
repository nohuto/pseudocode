/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UWCM_LISTENER_EVENT@@PEAX@2@PEAU32@0@Z @ 0x1800A0DE0
 * Callers:
 *     ??0CWcmListener@@QEAA@XZ @ 0x1800A0C4C (--0CWcmListener@@QEAA@XZ.c)
 *     ??$_Buynode@AEBUWCM_LISTENER_EVENT@@@?$_List_buy@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAAPEAU?$_List_node@UWCM_LISTENER_EVENT@@PEAX@1@PEAU21@0AEBUWCM_LISTENER_EVENT@@@Z @ 0x1800A0D98 (--$_Buynode@AEBUWCM_LISTENER_EVENT@@@-$_List_buy@UWCM_LISTENER_EVENT@@V-$allocator@UWCM_LISTENER.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180164518 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_List_alloc<0,std::_List_base_types<WCM_LISTENER_EVENT>>::_Buynode0(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  HANDLE ProcessHeap; // rax
  _QWORD *result; // rax

  ProcessHeap = GetProcessHeap();
  result = HeapAlloc(ProcessHeap, 8u, 0x28uLL);
  if ( !result )
    std::_Xbad_alloc();
  if ( !a2 )
  {
    a2 = result;
    a3 = result;
  }
  try
  {
    *result = a2;
    if ( result != (_QWORD *)-8LL )
      result[1] = a3;
  }
  catch ( ... )
  {
    CZeroInitNew::operator delete(result);
    throw;
  }
  return result;
}
