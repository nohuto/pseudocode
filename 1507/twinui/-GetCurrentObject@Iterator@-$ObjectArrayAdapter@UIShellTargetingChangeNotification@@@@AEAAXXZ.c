/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@AEAAXXZ @ 0x180035D84
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_1c9c69440c2b549f9790d13c067d95f3_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180035C50 (-Run@-$CTaskWrapper@V_lambda_1c9c69440c2b549f9790d13c067d95f3_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180039490 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@QEAA@QEAV1@I@Z @ 0x1801BF488 (--0Iterator@-$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@QEAA@QEAV1@I@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180036480 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ObjectArrayAdapter<IShellTargetingChangeNotification>::Iterator::GetCurrentObject(__int64 a1)
{
  void **v1; // rsi
  __int64 v3; // r14
  __int64 result; // rax
  void *v5; // r14
  CGITCallbackArray *v6; // r15
  unsigned int v7; // ebp
  __int64 (__fastcall *v8)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (void **)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 )
  {
    *v1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  for ( result = *(_QWORD *)(a1 + 16); *(_DWORD *)a1 < *(_DWORD *)(result + 8); result = *(_QWORD *)(a1 + 16) )
  {
    v5 = *v1;
    v6 = **(CGITCallbackArray ***)(a1 + 16);
    if ( *v1 )
    {
      *v1 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    v7 = *(_DWORD *)a1;
    v8 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v6 + 32LL);
    if ( v8 == CGITCallbackArray::GetAt )
      result = CGITCallbackArray::GetAt(v6, v7, &GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1, v1);
    else
      result = v8(v6, v7, &GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1, v1);
    if ( (int)result >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x30,
      (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)result);
    ++*(_DWORD *)a1;
  }
  return result;
}
