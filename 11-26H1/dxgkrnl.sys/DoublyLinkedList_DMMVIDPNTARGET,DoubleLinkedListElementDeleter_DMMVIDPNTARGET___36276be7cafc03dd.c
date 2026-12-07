/*
 * XREFs of ??0?$DoublyLinkedList@VDMMVIDPNTARGET@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGET@@@@@@QEAA@AEBV0@@Z
 * Callers:
 *     ??0DMMVIDPNTARGETSET@@QEAA@AEBV0@@Z
 * Callees:
 *     ??0DMMVIDPNTARGET@@IEAA@AEBV0@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DoublyLinkedList<DMMVIDPNTARGET,DoubleLinkedListElementDeleter<DMMVIDPNTARGET>>::DoublyLinkedList<DMMVIDPNTARGET,DoubleLinkedListElementDeleter<DMMVIDPNTARGET>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  _QWORD *v6; // r14
  const struct DMMVIDPNTARGET *v7; // rsi
  __int64 v8; // rax
  DMMVIDPNTARGET *Pool2; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  DMMVIDPNTARGET *v12; // r9
  DMMVIDPNTARGET *v13; // rax
  __int64 v14; // r8
  _QWORD *v15; // rcx
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx

  *(_DWORD *)(a1 + 40) = 1;
  *(_QWORD *)a1 = &DoublyLinkedList<DMMVIDPNTARGET,DoubleLinkedListElementDeleter<DMMVIDPNTARGET>>::`vftable';
  *(_DWORD *)(a1 + 8) = 0;
  if ( !(**(unsigned __int8 (__fastcall ***)(__int64))a2)(a2) || !*(_QWORD *)(a2 + 16) || !*(_QWORD *)(a2 + 24) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 155;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(155LL, v4, v5, 0LL, 2, -1, L"i_rList.IsValid()", 155, 0, 0, 0, 0);
      }
    }
  }
  v6 = (_QWORD *)(a1 + 16);
  v7 = 0LL;
  *(_QWORD *)(a1 + 24) = a1 + 16;
  *(_QWORD *)(a1 + 16) = a1 + 16;
  *(_QWORD *)(a1 + 32) = 0LL;
  v8 = *(_QWORD *)(a2 + 16);
  if ( v8 != a2 + 16 )
  {
    v7 = (const struct DMMVIDPNTARGET *)(v8 - 8);
  }
  while ( v7 )
  {
    Pool2 = (DMMVIDPNTARGET *)ExAllocatePool2(POOL_FLAG_PAGED, 0x80uLL, 'KgxD');
    if ( !Pool2 || (v13 = DMMVIDPNTARGET::DMMVIDPNTARGET(Pool2, v7), (v12 = v13) == 0LL) )
    {
      WdLogSingleEntry0(6LL, v10, v11, v12);
      WdLogGlobalForLineNumber = 172;
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          172LL,
          v17,
          v18,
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
    v14 = 0LL;
    if ( (_QWORD *)*v6 != v6 )
    {
      v14 = *v6 - 8LL;
    }
    while ( v14 )
    {
      if ( (DMMVIDPNTARGET *)v14 == v13 )
      {
        goto LABEL_24;
      }
      v15 = *(_QWORD **)(v14 + 8);
      v14 = (__int64)(v15 - 1);
      if ( v15 == v6 )
      {
        v14 = 0LL;
      }
    }
    v16 = *(_QWORD **)(a1 + 24);
    if ( (_QWORD *)*v16 != v6 )
    {
      __fastfail(3u);
    }
    *((_QWORD *)v13 + 2) = v16;
    *((_QWORD *)v13 + 1) = v6;
    *v16 = (char *)v13 + 8;
    *(_QWORD *)(a1 + 24) = (char *)v13 + 8;
    ++*(_QWORD *)(a1 + 32);
LABEL_24:
    v19 = *((_QWORD *)v7 + 1);
    v7 = (const struct DMMVIDPNTARGET *)(v19 - 8);
    if ( v19 == a2 + 16 )
    {
      v7 = 0LL;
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
