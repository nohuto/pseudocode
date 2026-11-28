/*
 * XREFs of ?_CreateManualResetEvent@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJPEAPEAX@Z @ 0x180306B54
 * Callers:
 *     ?_StartThread@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ @ 0x18030AB4C (-_StartThread@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

signed int __fastcall CComTaskThread<CCscComTaskContext>::_CreateManualResetEvent(__int64 a1, _QWORD *a2)
{
  HANDLE EventW; // rax

  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *a2 = EventW;
  if ( EventW )
    return 0;
  else
    return ResultFromLastError();
}
