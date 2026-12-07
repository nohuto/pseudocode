/*
 * XREFs of ?Add@?$Set@VDMMVIDEOPRESENTSOURCE@@@@QEAAEQEAVDMMVIDEOPRESENTSOURCE@@@Z
 * Callers:
 *     ?AddSource@DMMVIDEOPRESENTSOURCESET@@QEAAJV?$auto_ptr@VDMMVIDEOPRESENTSOURCE@@@@@Z
 * Callees:
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDPNTARGETMODESET@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGETMODESET@@@@@@QEAAEQEBVDMMVIDPNTARGETMODESET@@@Z
 *     DxgkLogInternalTriageEvent
 */

char __fastcall Set<DMMVIDEOPRESENTSOURCE>::Add(__int64 a1, __int64 a2)
{
  __int64 v2; // r11
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 v7; // rcx
  __int64 v8; // r10
  __int64 v9; // r11
  _QWORD *v10; // rcx

  v2 = a1 + 24;
  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 != a1 + 24 )
  {
    v3 = v4 - 8;
  }
  while ( v3 )
  {
    if ( v3 == a2 )
    {
      return 0;
    }
    v7 = *(_QWORD *)(v3 + 8);
    v3 = v7 - 8;
    if ( v7 == v2 )
    {
      v3 = 0LL;
    }
  }
  if ( DoublyLinkedList<DMMVIDPNTARGETMODESET,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODESET>>::ContainsByReference(
         a1 + 8,
         a2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 108;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bInsertTailStatus == TRUE", 108LL, 0LL, 0LL, 0LL, 0LL);
  }
  else
  {
    v10 = *(_QWORD **)(v8 + 32);
    if ( *v10 != v9 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a2 + 16) = v10;
    *(_QWORD *)(a2 + 8) = v9;
    *v10 = a2 + 8;
    *(_QWORD *)(v8 + 32) = a2 + 8;
    ++*(_QWORD *)(v8 + 40);
  }
  return 1;
}
