/*
 * XREFs of ?_FreeView@CViewFramework@@AEAAXPEAUVIEW@@@Z @ 0x18027B9A0
 * Callers:
 *     ?_InitViews@CViewFramework@@AEAAJXZ @ 0x18027BE0C (-_InitViews@CViewFramework@@AEAAJXZ.c)
 *     ?_ShutdownViews@CViewFramework@@AEAAXXZ @ 0x18027C5EC (-_ShutdownViews@CViewFramework@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CViewFramework::_FreeView(CViewFramework *this, struct VIEW *a2)
{
  void *v2; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rdi
  HANDLE ProcessHeap; // rax

  v2 = (void *)*((_QWORD *)a2 + 2);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)a2 + 2) = 0LL;
  }
  v4 = (void *)*((_QWORD *)a2 + 3);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)a2 + 3) = 0LL;
  }
  v5 = (void *)*((_QWORD *)a2 + 4);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)a2 + 4) = 0LL;
  }
  v6 = (void *)*((_QWORD *)a2 + 5);
  if ( v6 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
    *((_QWORD *)a2 + 5) = 0LL;
  }
}
