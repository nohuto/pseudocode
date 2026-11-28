/*
 * XREFs of ?_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18030B7D0
 * Callers:
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ @ 0x18030B1E0 (-DoWork@CSuggestFilterWorker@@UEAAJXZ.c)
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18030C5C8 (-_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     DPA_DeletePtr @ 0x1800AC1F0 (DPA_DeletePtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_CompareFilter@CSuggestFilterWorker@@SAHPEAUIFilterWorkerItem@@0_J@Z @ 0x18030C780 (-s_CompareFilter@CSuggestFilterWorker@@SAHPEAUIFilterWorkerItem@@0_J@Z.c)
 */

__int64 __fastcall CSuggestFilterWorker::_DeDupeResults(LPARAM lParam)
{
  _DWORD *v1; // rax
  int v3; // edi
  __int64 i; // rsi
  _DWORD *v5; // rax
  __int64 v6; // rdx
  void *v7; // r14

  v1 = *(_DWORD **)(lParam + 160);
  if ( v1 )
    LODWORD(v1) = *v1;
  if ( (_DWORD)v1 )
  {
    v3 = 1;
    for ( i = 8LL; ; i += 8LL )
    {
      v5 = *(_DWORD **)(lParam + 160);
      if ( v5 )
        LODWORD(v5) = *v5;
      if ( v3 >= (int)v5 )
        break;
      v6 = *(_QWORD *)(*(_QWORD *)(lParam + 160) + 8LL);
      v7 = *(void **)(i + v6);
      if ( !CSuggestFilterWorker::s_CompareFilter(*(void **)(i + v6 - 8), v7, lParam) )
      {
        g_pfn_DPA_DeletePtr(*(HDPA *)(lParam + 160), v3);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
        --v3;
        i -= 8LL;
      }
      ++v3;
    }
  }
  return 0LL;
}
