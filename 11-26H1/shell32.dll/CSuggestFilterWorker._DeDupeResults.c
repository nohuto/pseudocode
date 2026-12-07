/*
 * XREFs of ?_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ
 * Callers:
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ
 * Callees:
 *     ?s_CompareFilter@CSuggestFilterWorker@@SAHPEAUIFilterWorkerItem@@0_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_DeletePtr
 */

__int64 __fastcall CSuggestFilterWorker::_DeDupeResults(LPARAM lParam)
{
  _DWORD *v1; // rax
  int i; // ebx
  __int64 v4; // r9
  int v5; // eax
  __int64 v6; // r9
  __int64 *v7; // rsi

  v1 = *(_DWORD **)(lParam + 160);
  if ( v1 && *v1 )
  {
    for ( i = 1; ; ++i )
    {
      v4 = *(_QWORD *)(lParam + 160);
      v5 = v4 ? *(_DWORD *)v4 : 0;
      if ( i >= v5 )
      {
        break;
      }
      v6 = *(_QWORD *)(v4 + 8);
      v7 = *(__int64 **)(v6 + 8LL * i);
      if ( !(unsigned int)CSuggestFilterWorker::s_CompareFilter(*(__int64 **)(v6 + 8LL * i - 8), v7, lParam) )
      {
        DPA_DeletePtr(*(HDPA *)(lParam + 160), i);
        (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
        --i;
      }
    }
  }
  return 0LL;
}
