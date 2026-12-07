/*
 * XREFs of ?Clear@?$DoublyLinkedList@VDMMVIDPNTARGETMODESET@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGETMODESET@@@@@@QEAAXXZ
 * Callers:
 *     ??_G?$DoublyLinkedList@VDMMVIDPNTARGETMODESET@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGETMODESET@@@@@@UEAAPEAXI@Z
 * Callees:
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DoublyLinkedList<DMMVIDPNTARGETMODESET,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODESET>>::Clear(
        __int64 a1)
{
  _QWORD **v2; // rbx
  _QWORD *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  _QWORD *v6; // rax

  v2 = (_QWORD **)(a1 + 16);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == v2 )
    {
      break;
    }
    if ( (_QWORD **)v3[1] != v2 || (v6 = (_QWORD *)*v3, *(_QWORD **)(*v3 + 8LL) != v3) )
    {
      __fastfail(3u);
    }
    *v2 = v6;
    v6[1] = v2;
    --*(_QWORD *)(a1 + 32);
    *v3 = 0LL;
    v3[1] = 0LL;
    ReferenceCounted::Release((ReferenceCounted *)(v3 + 10));
  }
  if ( *(_QWORD *)(a1 + 32) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 394;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          394LL,
          v4,
          v5,
          0LL,
          2,
          -1,
          L"this->GetNumElements() == 0",
          138,
          0,
          0,
          0,
          0);
      }
    }
  }
}
