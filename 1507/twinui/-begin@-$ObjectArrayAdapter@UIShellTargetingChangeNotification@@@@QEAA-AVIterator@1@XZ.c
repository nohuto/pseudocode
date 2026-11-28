/*
 * XREFs of ?begin@?$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@QEAA?AVIterator@1@XZ @ 0x180035E38
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_1c9c69440c2b549f9790d13c067d95f3_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180035C50 (-Run@-$CTaskWrapper@V_lambda_1c9c69440c2b549f9790d13c067d95f3_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180039490 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180036480 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ObjectArrayAdapter<IShellTargetingChangeNotification>::begin(__int64 a1, __int64 a2)
{
  void **v2; // rsi
  __int64 v4; // r14
  void *v5; // r14
  CGITCallbackArray *v6; // r15
  unsigned int v7; // ebp
  __int64 (__fastcall *v8)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // rbx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_DWORD *)a2 = 0;
  v2 = (void **)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = a1;
  v4 = *(_QWORD *)(a2 + 8);
  if ( v4 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  for ( ; *(_DWORD *)a2 < *(_DWORD *)(*(_QWORD *)(a2 + 16) + 8LL); ++*(_DWORD *)a2 )
  {
    v5 = *v2;
    v6 = **(CGITCallbackArray ***)(a2 + 16);
    if ( *v2 )
    {
      *v2 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    v7 = *(_DWORD *)a2;
    v8 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v6 + 32LL);
    if ( v8 == CGITCallbackArray::GetAt )
      v9 = CGITCallbackArray::GetAt(v6, v7, &GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1, v2);
    else
      v9 = v8(v6, v7, &GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1, v2);
    if ( v9 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x30,
      (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v9);
  }
  return a2;
}
