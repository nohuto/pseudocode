/*
 * XREFs of ?end@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ @ 0x18008107C
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_dca200d5c2344c5574b877877a4db59a___ @ 0x1800F86C8 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_dca200d5c2344c5574b877877a4db59a___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_0131842935089102bcc390d8cf0b277e___ @ 0x1802D35B0 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_0131842935089102bcc390d8cf0b277e___.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
unsigned int *__fastcall details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::end(
        _DWORD *a1,
        unsigned int *a2)
{
  __int64 *v3; // rdi
  __int64 v4; // rsi
  __int64 (__fastcall *v5)(__int64, _QWORD, GUID *, __int64 *); // rbp
  __int64 v6; // rcx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = a1[2];
  v3 = (__int64 *)(a2 + 2);
  *((_QWORD *)a2 + 1) = 0LL;
  for ( *((_QWORD *)a2 + 2) = a1; *a2 < a1[2]; a1 = (_DWORD *)*((_QWORD *)a2 + 2) )
  {
    v4 = *(_QWORD *)a1;
    v5 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(**(_QWORD **)a1 + 32LL);
    v6 = *v3;
    if ( *v3 )
    {
      *v3 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    v7 = v5(v4, *a2, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v3);
    if ( v7 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x35,
      (int)"shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v7);
    ++*a2;
  }
  return a2;
}
