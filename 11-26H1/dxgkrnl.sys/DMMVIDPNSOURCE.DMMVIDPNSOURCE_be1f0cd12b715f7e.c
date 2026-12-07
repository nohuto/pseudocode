/*
 * XREFs of ??0DMMVIDPNSOURCE@@IEAA@AEBV0@@Z
 * Callers:
 *     ??0?$DoublyLinkedList@VDMMVIDPNSOURCE@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNSOURCE@@@@@@QEAA@AEBV0@@Z
 * Callees:
 *     ??0?$DoublyLinkedList@VDMMVIDPNSOURCEMODE@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNSOURCEMODE@@@@@@QEAA@AEBV0@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     _guard_dispatch_icall
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

DMMVIDPNSOURCE *__fastcall DMMVIDPNSOURCE::DMMVIDPNSOURCE(DMMVIDPNSOURCE *this, const struct DMMVIDPNSOURCE *a2)
{
  int v2; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  char *Pool2; // rax
  unsigned __int8 (__fastcall ***v8)(_QWORD); // rbx
  unsigned __int8 (__fastcall ***v9)(_QWORD); // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rsi
  __int64 v12; // rbp
  unsigned __int8 (__fastcall ***v13)(__int64); // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  _QWORD *v17; // r14
  _QWORD *v18; // rbx
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  _QWORD *v24; // rcx
  __int64 v25; // rbx
  __int64 v27; // rax
  int v28; // ecx
  __int64 v29; // rax

  v2 = *((_DWORD *)a2 + 6);
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &SetElement::`vftable';
  *((_DWORD *)this + 6) = v2;
  if ( v2 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 240;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          240LL,
          v5,
          v6,
          0LL,
          2,
          -1,
          L"i_Id != D3DDDI_ID_UNINITIALIZED",
          240,
          0,
          0,
          0,
          0);
      }
    }
  }
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 14) = 1833173000;
  *((_DWORD *)this + 18) = 0;
  *(_QWORD *)this = &DMMVIDPNSOURCE::`vftable'{for `IndexedSetElement<unsigned int>'};
  *((_QWORD *)this + 4) = &DMMVIDPNSOURCE::`vftable'{for `ContainedBy<DMMVIDPNSOURCESET>'};
  *((_QWORD *)this + 6) = &DMMVIDPNSOURCE::`vftable'{for `SignedWithClassSignature<DMMVIDPNSOURCE>'};
  *((_QWORD *)this + 8) = &DMMVIDPNSOURCE::`vftable'{for `FallibleConstruction'};
  *((_QWORD *)this + 10) = &DMMVIDPNSOURCE::`vftable'{for `NonReferenceCounted'};
  *((_QWORD *)this + 12) = *((_QWORD *)a2 + 12);
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = &DMM::AutoBuffer<_D3DDDI_MULTISAMPLINGMETHOD>::`vftable'{for `SetElement'};
  *((_QWORD *)this + 19) = &DMM::AutoBuffer<_D3DDDI_MULTISAMPLINGMETHOD>::`vftable'{for `NonReferenceCounted'};
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 256LL;
  *((_DWORD *)this + 22) = 1;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'NPdV');
  v8 = (unsigned __int8 (__fastcall ***)(_QWORD))Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 2) = 0;
    *(_QWORD *)Pool2 = &DoublyLinkedList<DMMVIDPNSOURCEMODESET,DoubleLinkedListElementDeleter<DMMVIDPNSOURCEMODESET>>::`vftable';
    *((_QWORD *)Pool2 + 4) = 0LL;
    *((_QWORD *)Pool2 + 3) = Pool2 + 16;
    *((_QWORD *)Pool2 + 2) = Pool2 + 16;
    *((_DWORD *)Pool2 + 10) = 2;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = (unsigned __int8 (__fastcall ***)(_QWORD))*((_QWORD *)this + 14);
  if ( v8 != v9 && v9 )
  {
    ((void (__fastcall *)(unsigned __int8 (__fastcall ***)(_QWORD), __int64))(*v9)[2])(v9, 1LL);
  }
  *((_QWORD *)this + 14) = v8;
  if ( !v8 )
  {
    WdLogSingleEntry2(6LL, (__int64)this, *((unsigned int *)this + 6));
    WdLogGlobalForLineNumber = 1087;
    goto LABEL_43;
  }
  if ( !(**v8)(v8) )
  {
    WdLogSingleEntry2(7LL, (__int64)this, *((unsigned int *)this + 6));
    v29 = *((_QWORD *)this + 14);
    WdLogGlobalForLineNumber = 1097;
    v28 = *(_DWORD *)(v29 + 8);
    goto LABEL_46;
  }
  if ( *((_QWORD *)a2 + 13) )
  {
    v10 = ExAllocatePool2(POOL_FLAG_PAGED, 0x98uLL, 'NPdV');
    v11 = v10;
    if ( v10 )
    {
      v12 = *((_QWORD *)a2 + 13);
      v13 = (unsigned __int8 (__fastcall ***)(__int64))(v10 + 4);
      v10[1] = 0LL;
      v10[2] = 0LL;
      *v10 = &SetElement::`vftable';
      v10[3] = &Set<DMMVIDPNSOURCEMODE>::`vftable';
      DoublyLinkedList<DMMVIDPNSOURCEMODE,DoubleLinkedListElementDeleter<DMMVIDPNSOURCEMODE>>::DoublyLinkedList<DMMVIDPNSOURCEMODE,DoubleLinkedListElementDeleter<DMMVIDPNSOURCEMODE>>(
        (__int64)(v10 + 4),
        v12 + 32);
      *((_DWORD *)v11 + 20) = 0;
      v11[3] = &Set<DMMVIDPNSOURCEMODE>::`vftable';
      v11[11] = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
      *((_DWORD *)v11 + 24) = 1;
      *((_BYTE *)v11 + 136) = 1;
      v11[14] = 0LL;
      *((_DWORD *)v11 + 32) = 1833173004;
      *v11 = &DMMVIDPNSOURCEMODESET::`vftable'{for `SetElement'};
      v11[3] = &DMMVIDPNSOURCEMODESET::`vftable'{for `IndexedSet<DMMVIDPNSOURCEMODE>'};
      v11[11] = &DMMVIDPNSOURCEMODESET::`vftable'{for `ReferenceCounted'};
      v11[13] = &DMMVIDPNSOURCEMODESET::`vftable'{for `AggregatedBy<DMMVIDPNSOURCE>'};
      v11[15] = &DMMVIDPNSOURCEMODESET::`vftable'{for `SignedWithClassSignature<DMMVIDPNSOURCEMODESET>'};
      if ( (**v13)((__int64)(v11 + 4)) )
      {
        v17 = v11 + 6;
        v18 = 0LL;
        v19 = (_QWORD *)v11[6];
        if ( v19 != v11 + 6 )
        {
          v18 = v19 - 1;
        }
        while ( v18 )
        {
          if ( v18[5] )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 86;
          }
          v18[5] = v11;
          v20 = (_QWORD *)v18[1];
          v18 = v20 - 1;
          if ( v20 == v17 )
          {
            v18 = 0LL;
          }
        }
        v21 = *(_QWORD *)(v12 + 144);
        if ( v21 )
        {
          v22 = 0LL;
          if ( (_QWORD *)*v17 != v17 )
          {
            v22 = *v17 - 8LL;
          }
          while ( v22 )
          {
            if ( *(_DWORD *)(v22 + 24) == *(_DWORD *)(v21 + 24) )
            {
              break;
            }
            v23 = *(_QWORD **)(v22 + 8);
            v22 = (__int64)(v23 - 1);
            if ( v23 == v17 )
            {
              v22 = 0LL;
            }
          }
          v11[18] = v22;
        }
        else
        {
          v11[18] = 0LL;
        }
      }
      else
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v15, v14, v16) + 24) = *((int *)v11 + 10);
        WdLogGlobalForLineNumber = 657;
      }
    }
    else
    {
      v11 = 0LL;
    }
    v24 = (_QWORD *)*((_QWORD *)this + 13);
    if ( v24 && v11 != v24 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v24 + 11));
    }
    *((_QWORD *)this + 13) = v11;
    if ( v11 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))v11[3])(v11 + 3) )
      {
        v25 = *((_QWORD *)this + 13);
        if ( *(_QWORD *)(v25 + 112) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 140;
        }
        *(_QWORD *)(v25 + 112) = this;
        goto LABEL_40;
      }
      WdLogSingleEntry2(7LL, (__int64)this, *((unsigned int *)this + 6));
      v27 = *((_QWORD *)this + 13);
      WdLogGlobalForLineNumber = 1125;
      v28 = *(_DWORD *)(v27 + 40);
LABEL_46:
      *((_DWORD *)this + 18) = v28;
      return this;
    }
    WdLogSingleEntry2(6LL, (__int64)this, *((unsigned int *)this + 6));
    WdLogGlobalForLineNumber = 1116;
LABEL_43:
    *((_DWORD *)this + 18) = -1073741801;
    return this;
  }
LABEL_40:
  *((_DWORD *)this + 22) = 2;
  return this;
}
