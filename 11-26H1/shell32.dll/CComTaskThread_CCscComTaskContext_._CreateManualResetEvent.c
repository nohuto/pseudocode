/*
 * XREFs of ?_CreateManualResetEvent@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJPEAPEAX@Z
 * Callers:
 *     ?_StartThread@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ
 * Callees:
 *     ResultFromLastError
 */

signed int __fastcall CComTaskThread<CCscComTaskContext>::_CreateManualResetEvent(__int64 a1, _QWORD *a2)
{
  HANDLE EventW; // rax

  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *a2 = EventW;
  if ( EventW )
  {
    return 0;
  }
  else
  {
    return ResultFromLastError();
  }
}
