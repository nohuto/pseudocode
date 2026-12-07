/*
 * XREFs of ?Clear@?$DoublyLinkedList@VDMMVIDPNSOURCEMODE@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNSOURCEMODE@@@@@@QEAAXXZ
 * Callers:
 *     ??1DMMVIDPNSOURCEMODESET@@UEAA@XZ
 *     ??_E?$DoublyLinkedList@VDMMVIDPNSOURCEMODE@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNSOURCEMODE@@@@@@UEAAPEAXI@Z
 *     ??_G?$IndexedSet@VDMMVIDPNSOURCEMODE@@@@UEAAPEAXI@Z
 *     ?Clear@?$Set@VDMMVIDPNSOURCEMODE@@@@UEAAXXZ
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

int __fastcall DoublyLinkedList<DMMVIDPNSOURCEMODE,DoubleLinkedListElementDeleter<DMMVIDPNSOURCEMODE>>::Clear(
        __int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rcx

  v2 = (_QWORD *)(a1 + 16);
  while ( 1 )
  {
    v3 = (_QWORD *)*v2;
    if ( (_QWORD *)*v2 == v2 )
    {
      break;
    }
    if ( (_QWORD *)v3[1] != v2 || (v6 = *v3, *(_QWORD **)(*v3 + 8LL) != v3) )
    {
      __fastfail(3u);
    }
    *v2 = v6;
    *(_QWORD *)(v6 + 8) = v2;
    --*(_QWORD *)(a1 + 32);
    *v3 = 0LL;
    v3[1] = 0LL;
    if ( v3 != (_QWORD *)-56LL )
    {
      (*(void (__fastcall **)(_QWORD *, __int64))v3[7])(v3 + 7, 1LL);
    }
  }
  if ( *(_QWORD *)(a1 + 32) )
  {
    LODWORD(v3) = WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 394;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        LODWORD(v3) = McTemplateK0zqqzxxxxx_EtwWriteTransfer(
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
  return (int)v3;
}
