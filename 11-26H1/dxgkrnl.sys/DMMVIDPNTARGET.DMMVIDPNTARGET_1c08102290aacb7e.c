/*
 * XREFs of ??0DMMVIDPNTARGET@@IEAA@AEBV0@@Z
 * Callers:
 *     ??0?$DoublyLinkedList@VDMMVIDPNTARGET@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGET@@@@@@QEAA@AEBV0@@Z
 * Callees:
 *     ??0?$DoublyLinkedList@VDMMVIDPNTARGETMODE@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGETMODE@@@@@@QEAA@AEBV0@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     _guard_dispatch_icall
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

DMMVIDPNTARGET *__fastcall DMMVIDPNTARGET::DMMVIDPNTARGET(DMMVIDPNTARGET *this, const struct DMMVIDPNTARGET *a2)
{
  int v2; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rax
  char *Pool2; // rax
  unsigned __int8 (__fastcall ***v9)(_QWORD); // rbx
  unsigned __int8 (__fastcall ***v10)(_QWORD); // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // rsi
  __int64 v13; // rbp
  unsigned __int8 (__fastcall ***v14)(__int64); // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  _QWORD *v18; // r14
  _QWORD *v19; // rbx
  _QWORD *v20; // rax
  __int64 v21; // r8
  _QWORD *v22; // rcx
  __int64 v23; // rbx
  _QWORD *v25; // rcx
  __int64 v26; // rdx
  _QWORD *v27; // rcx
  __int64 v28; // rax
  int v29; // ecx
  __int64 v30; // rax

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
  *((_DWORD *)this + 14) = 1833173001;
  *((_DWORD *)this + 18) = 0;
  *(_QWORD *)this = &DMMVIDPNTARGET::`vftable'{for `IndexedSetElement<unsigned int>'};
  *((_QWORD *)this + 4) = &DMMVIDPNTARGET::`vftable'{for `ContainedBy<DMMVIDPNTARGETSET>'};
  *((_QWORD *)this + 6) = &DMMVIDPNTARGET::`vftable'{for `SignedWithClassSignature<DMMVIDPNTARGET>'};
  *((_QWORD *)this + 8) = &DMMVIDPNSOURCE::`vftable'{for `FallibleConstruction'};
  *((_QWORD *)this + 10) = &DMMVIDPNTARGET::`vftable'{for `NonReferenceCounted'};
  v7 = *((_QWORD *)a2 + 12);
  *((_QWORD *)this + 12) = v7;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 22) = 1;
  _InterlockedAdd((volatile signed __int32 *)(v7 + 72), 1u);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'NPdV');
  v9 = (unsigned __int8 (__fastcall ***)(_QWORD))Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 2) = 0;
    *(_QWORD *)Pool2 = &DoublyLinkedList<DMMVIDPNTARGETMODESET,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODESET>>::`vftable';
    *((_QWORD *)Pool2 + 4) = 0LL;
    *((_QWORD *)Pool2 + 3) = Pool2 + 16;
    *((_QWORD *)Pool2 + 2) = Pool2 + 16;
    *((_DWORD *)Pool2 + 10) = 2;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = (unsigned __int8 (__fastcall ***)(_QWORD))*((_QWORD *)this + 15);
  if ( v9 != v10 && v10 )
  {
    ((void (__fastcall *)(unsigned __int8 (__fastcall ***)(_QWORD), __int64))(*v10)[2])(v10, 1LL);
  }
  *((_QWORD *)this + 15) = v9;
  if ( !v9 )
  {
    WdLogSingleEntry2(6LL, (__int64)this, *((unsigned int *)this + 6));
    WdLogGlobalForLineNumber = 1098;
    goto LABEL_31;
  }
  if ( !(**v9)(v9) )
  {
    WdLogSingleEntry2(7LL, (__int64)this, *((unsigned int *)this + 6));
    v30 = *((_QWORD *)this + 15);
    WdLogGlobalForLineNumber = 1108;
    v29 = *(_DWORD *)(v30 + 8);
    goto LABEL_48;
  }
  if ( *((_QWORD *)a2 + 13) )
  {
    v11 = ExAllocatePool2(POOL_FLAG_PAGED, 0x98uLL, 'NPdV');
    v12 = v11;
    if ( v11 )
    {
      v13 = *((_QWORD *)a2 + 13);
      v14 = (unsigned __int8 (__fastcall ***)(__int64))(v11 + 4);
      v11[1] = 0LL;
      v11[2] = 0LL;
      *v11 = &SetElement::`vftable';
      v11[3] = &IndexedSet<DMMVIDPNTARGETMODE>::`vftable';
      DoublyLinkedList<DMMVIDPNTARGETMODE,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODE>>::DoublyLinkedList<DMMVIDPNTARGETMODE,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODE>>(
        (__int64)(v11 + 4),
        v13 + 32);
      *((_DWORD *)v12 + 20) = 0;
      v12[3] = &IndexedSet<DMMVIDPNTARGETMODE>::`vftable';
      v12[11] = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
      *((_DWORD *)v12 + 24) = 1;
      *((_BYTE *)v12 + 136) = 1;
      v12[14] = 0LL;
      *((_DWORD *)v12 + 32) = 1833173005;
      *v12 = &DMMVIDPNTARGETMODESET::`vftable'{for `SetElement'};
      v12[3] = &DMMVIDPNTARGETMODESET::`vftable'{for `IndexedSet<DMMVIDPNTARGETMODE>'};
      v12[11] = &DMMVIDPNTARGETMODESET::`vftable'{for `ReferenceCounted'};
      v12[13] = &DMMVIDPNTARGETMODESET::`vftable'{for `AggregatedBy<DMMVIDPNTARGET>'};
      v12[15] = &DMMVIDPNTARGETMODESET::`vftable'{for `SignedWithClassSignature<DMMVIDPNTARGETMODESET>'};
      if ( (**v14)((__int64)(v12 + 4)) )
      {
        v18 = v12 + 6;
        v19 = 0LL;
        v20 = (_QWORD *)v12[6];
        if ( v20 != v12 + 6 )
        {
          v19 = v20 - 1;
        }
        while ( v19 )
        {
          if ( v19[5] )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 86;
          }
          v19[5] = v12;
          v25 = (_QWORD *)v19[1];
          v19 = v25 - 1;
          if ( v25 == v18 )
          {
            v19 = 0LL;
          }
        }
        v21 = *(_QWORD *)(v13 + 144);
        if ( v21 )
        {
          v26 = 0LL;
          if ( (_QWORD *)*v18 != v18 )
          {
            v26 = *v18 - 8LL;
          }
          while ( v26 )
          {
            if ( *(_DWORD *)(v26 + 24) == *(_DWORD *)(v21 + 24) )
            {
              break;
            }
            v27 = *(_QWORD **)(v26 + 8);
            v26 = (__int64)(v27 - 1);
            if ( v27 == v18 )
            {
              v26 = 0LL;
            }
          }
          v12[18] = v26;
        }
        else
        {
          v12[18] = 0LL;
        }
      }
      else
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v16, v15, v17) + 24) = *((int *)v12 + 10);
        WdLogGlobalForLineNumber = 665;
      }
    }
    else
    {
      v12 = 0LL;
    }
    v22 = (_QWORD *)*((_QWORD *)this + 13);
    if ( v22 && v12 != v22 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v22 + 11));
    }
    *((_QWORD *)this + 13) = v12;
    if ( v12 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))v12[3])(v12 + 3) )
      {
        v23 = *((_QWORD *)this + 13);
        if ( *(_QWORD *)(v23 + 112) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 140;
        }
        *(_QWORD *)(v23 + 112) = this;
        goto LABEL_26;
      }
      WdLogSingleEntry2(7LL, (__int64)this, *((unsigned int *)this + 6));
      v28 = *((_QWORD *)this + 13);
      WdLogGlobalForLineNumber = 1136;
      v29 = *(_DWORD *)(v28 + 40);
LABEL_48:
      *((_DWORD *)this + 18) = v29;
      return this;
    }
    WdLogSingleEntry2(6LL, (__int64)this, *((unsigned int *)this + 6));
    WdLogGlobalForLineNumber = 1127;
LABEL_31:
    *((_DWORD *)this + 18) = -1073741801;
    return this;
  }
LABEL_26:
  *((_DWORD *)this + 22) = 2;
  return this;
}
