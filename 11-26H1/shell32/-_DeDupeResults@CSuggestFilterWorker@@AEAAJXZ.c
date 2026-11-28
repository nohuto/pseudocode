/*
 * XREFs of ?_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18046051C
 * Callers:
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ @ 0x18045F2E0 (-DoWork@CSuggestFilterWorker@@UEAAJXZ.c)
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ @ 0x180461AFC (-_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     DPA_DeletePtr @ 0x18012D538 (DPA_DeletePtr.c)
 *     ?s_CompareFilter@CSuggestFilterWorker@@SAHPEAUIFilterWorkerItem@@0_J@Z @ 0x180461C70 (-s_CompareFilter@CSuggestFilterWorker@@SAHPEAUIFilterWorkerItem@@0_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSuggestFilterWorker::_DeDupeResults(LPARAM lParam)
{
  _DWORD *v1; // rax
  int i; // ebx
  __int64 v4; // r9
  int v5; // eax
  __int64 v6; // r9
  void *v7; // rsi

  v1 = *(_DWORD **)(lParam + 160);
  if ( v1 && *v1 )
  {
    for ( i = 1; ; ++i )
    {
      v4 = *(_QWORD *)(lParam + 160);
      v5 = v4 ? *(_DWORD *)v4 : 0;
      if ( i >= v5 )
        break;
      v6 = *(_QWORD *)(v4 + 8);
      v7 = *(void **)(v6 + 8LL * i);
      if ( !CSuggestFilterWorker::s_CompareFilter(*(void **)(v6 + 8LL * i - 8), v7, lParam) )
      {
        DPA_DeletePtr(*(HDPA *)(lParam + 160), i);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
        --i;
      }
    }
  }
  return 0LL;
}
