/*
 * XREFs of ?Clear@?$DoublyLinkedList@VDMMVIDPNTARGETMODE@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGETMODE@@@@@@QEAAXXZ
 * Callers:
 *     ??1DMMVIDPNTARGETMODESET@@UEAA@XZ
 *     ??_E?$Set@VDMMVIDPNTARGETMODE@@@@UEAAPEAXI@Z
 *     ??_G?$DoublyLinkedList@VDMMVIDPNTARGETMODE@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGETMODE@@@@@@UEAAPEAXI@Z
 *     ?Clear@?$Set@VDMMVIDPNTARGETMODE@@@@UEAAXXZ
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

int __fastcall DoublyLinkedList<DMMVIDPNTARGETMODE,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODE>>::Clear(
        __int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8

  v2 = (_QWORD *)(a1 + 16);
  while ( 1 )
  {
    v3 = (_QWORD *)*v2;
    if ( (_QWORD *)*v2 == v2 )
    {
      break;
    }
    if ( (_QWORD *)v3[1] != v2 || (v4 = *v3, *(_QWORD **)(*v3 + 8LL) != v3) )
    {
      __fastfail(3u);
    }
    *v2 = v4;
    *(_QWORD *)(v4 + 8) = v2;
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
                        v5,
                        v6,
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
