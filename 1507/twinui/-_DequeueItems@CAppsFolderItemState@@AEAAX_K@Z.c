/*
 * XREFs of ?_DequeueItems@CAppsFolderItemState@@AEAAX_K@Z @ 0x1802846E4
 * Callers:
 *     ?_DoCommit@CAppsFolderItemState@@AEAAXXZ @ 0x18028478C (-_DoCommit@CAppsFolderItemState@@AEAAXXZ.c)
 * Callees:
 *     ??_GCItemStateOperation@@QEAAPEAXI@Z @ 0x180280F38 (--_GCItemStateOperation@@QEAAPEAXI@Z.c)
 */

void __fastcall CAppsFolderItemState::_DequeueItems(CAppsFolderItemState *this, unsigned __int64 a2)
{
  unsigned __int64 v4; // r15
  unsigned __int64 i; // rdi
  unsigned __int64 v6; // rax
  CItemStateOperation *v7; // rbp
  __int64 v8; // rax

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v4 = *((_QWORD *)this + 4);
  for ( i = 0LL; ; ++i )
  {
    v6 = v4;
    if ( a2 < v4 )
      v6 = a2;
    if ( i >= v6 )
      break;
    v7 = (CItemStateOperation *)**((_QWORD **)this + 3);
    v8 = *((_QWORD *)this + 4);
    if ( v8 )
    {
      if ( v8 != 1 )
        memmove(*((void **)this + 3), (const void *)(*((_QWORD *)this + 3) + 8LL), 8 * (v8 - 1));
      --*((_QWORD *)this + 4);
    }
    if ( v7 )
      CItemStateOperation::`scalar deleting destructor'(v7);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
}
