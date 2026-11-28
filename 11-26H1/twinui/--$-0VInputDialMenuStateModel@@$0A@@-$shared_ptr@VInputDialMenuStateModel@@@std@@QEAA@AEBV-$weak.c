/*
 * XREFs of ??$?0VInputDialMenuStateModel@@$0A@@?$shared_ptr@VInputDialMenuStateModel@@@std@@QEAA@AEBV?$weak_ptr@VInputDialMenuStateModel@@@1@@Z @ 0x180231DCC
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x180049260 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?_Throw_bad_weak_ptr@std@@YAXXZ @ 0x180237854 (-_Throw_bad_weak_ptr@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::shared_ptr<InputDialMenuStateModel>::shared_ptr<InputDialMenuStateModel>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // r9
  signed __int32 v3; // eax
  signed __int32 v4; // ett

  *a1 = 0LL;
  a1[1] = 0LL;
  v2 = a2[1];
  if ( !v2 )
LABEL_7:
    std::_Throw_bad_weak_ptr();
  v3 = *(_DWORD *)(v2 + 8);
  do
  {
    if ( !v3 )
      goto LABEL_7;
    v4 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 8), v3 + 1, v3);
  }
  while ( v4 != v3 );
  *a1 = *a2;
  a1[1] = a2[1];
  return a1;
}
