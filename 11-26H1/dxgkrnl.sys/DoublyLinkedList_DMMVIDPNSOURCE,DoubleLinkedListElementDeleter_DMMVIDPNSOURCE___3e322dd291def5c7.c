/*
 * XREFs of ??0?$DoublyLinkedList@VDMMVIDPNSOURCE@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNSOURCE@@@@@@QEAA@AEBV0@@Z
 * Callers:
 *     ??0DMMVIDPNSOURCESET@@QEAA@AEBV0@@Z
 * Callees:
 *     ??0DMMVIDPNSOURCE@@IEAA@AEBV0@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DoublyLinkedList<DMMVIDPNSOURCE,DoubleLinkedListElementDeleter<DMMVIDPNSOURCE>>::DoublyLinkedList<DMMVIDPNSOURCE,DoubleLinkedListElementDeleter<DMMVIDPNSOURCE>>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // r14
  const struct DMMVIDPNSOURCE *v5; // rsi
  __int64 v6; // rax
  DMMVIDPNSOURCE *Pool2; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  DMMVIDPNSOURCE *v10; // r9
  DMMVIDPNSOURCE *v11; // rax
  __int64 v12; // r8
  _QWORD *v13; // rcx
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v18; // rcx

  *(_DWORD *)(a1 + 40) = 1;
  *(_QWORD *)a1 = &DoublyLinkedList<DMMVIDPNSOURCE,DoubleLinkedListElementDeleter<DMMVIDPNSOURCE>>::`vftable';
  *(_DWORD *)(a1 + 8) = 0;
  if ( !(**(unsigned __int8 (__fastcall ***)(__int64))a2)(a2) || !*(_QWORD *)(a2 + 16) || !*(_QWORD *)(a2 + 24) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 155;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_rList.IsValid()", 155LL, 0LL, 0LL, 0LL, 0LL);
  }
  v4 = (_QWORD *)(a1 + 16);
  v5 = 0LL;
  *(_QWORD *)(a1 + 24) = a1 + 16;
  *(_QWORD *)(a1 + 16) = a1 + 16;
  *(_QWORD *)(a1 + 32) = 0LL;
  v6 = *(_QWORD *)(a2 + 16);
  if ( v6 != a2 + 16 )
  {
    v5 = (const struct DMMVIDPNSOURCE *)(v6 - 8);
  }
  while ( v5 )
  {
    Pool2 = (DMMVIDPNSOURCE *)ExAllocatePool2(POOL_FLAG_PAGED, 0xB8uLL, 'KgxD');
    if ( !Pool2 || (v11 = DMMVIDPNSOURCE::DMMVIDPNSOURCE(Pool2, v5), (v10 = v11) == 0LL) )
    {
      WdLogSingleEntry0(6LL, v8, v9, v10);
      WdLogGlobalForLineNumber = 172;
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          172LL,
          v15,
          v16,
          0LL,
          1,
          -1,
          L"Failed to allocate memory for doubly linked list element",
          172,
          0,
          0,
          0,
          0);
      }
      *(_DWORD *)(a1 + 8) = -1073741801;
      return a1;
    }
    v12 = 0LL;
    if ( (_QWORD *)*v4 != v4 )
    {
      v12 = *v4 - 8LL;
    }
    while ( v12 )
    {
      if ( (DMMVIDPNSOURCE *)v12 == v11 )
      {
        goto LABEL_28;
      }
      v13 = *(_QWORD **)(v12 + 8);
      v12 = (__int64)(v13 - 1);
      if ( v13 == v4 )
      {
        v12 = 0LL;
      }
    }
    v14 = *(_QWORD **)(a1 + 24);
    if ( (_QWORD *)*v14 != v4 )
    {
      __fastfail(3u);
    }
    *((_QWORD *)v11 + 2) = v14;
    *((_QWORD *)v11 + 1) = v4;
    *v14 = (char *)v11 + 8;
    *(_QWORD *)(a1 + 24) = (char *)v11 + 8;
    ++*(_QWORD *)(a1 + 32);
LABEL_28:
    v18 = *((_QWORD *)v5 + 1);
    v5 = (const struct DMMVIDPNSOURCE *)(v18 - 8);
    if ( v18 == a2 + 16 )
    {
      v5 = 0LL;
    }
  }
  if ( *(_QWORD *)(a1 + 32) != *(_QWORD *)(a2 + 32) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 186;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"this->GetNumElements() == i_rList.GetNumElements()",
      186LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *(_DWORD *)(a1 + 40) = 2;
  return a1;
}
