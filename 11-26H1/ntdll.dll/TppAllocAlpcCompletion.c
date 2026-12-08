/*
 * XREFs of TppAllocAlpcCompletion
 * Callers:
 *     TpAllocAlpcCompletion
 *     TpAllocAlpcCompletionEx
 * Callees:
 *     NtAlpcSetInformation
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     TpAdjustBindingCount
 *     TppCleanupGroupAddMember
 *     TppCleanupGroupMemberDestroy
 *     TppCleanupGroupMemberInitialize
 *     TppGetCurrentThreadNumaNode
 *     TppRaiseInvalidParameter
 */

__int64 __fastcall TppAllocAlpcCompletion(
        _QWORD *a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        PTP_CALLBACK_ENVIRON a5,
        char a6)
{
  unsigned int Flags; // ebx
  char *Heap_0; // rax
  char *v11; // rdi
  int v12; // ebx
  __int64 v13; // rcx
  _DWORD *v14; // rbx
  char *v15; // r14
  __int64 v16; // r14
  __int128 PortInformation; // [rsp+38h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  if ( a5 )
  {
    Flags = a5->u.Flags;
  }
  else
  {
    Flags = 0;
  }
  if ( a1 && a3 && a2 && (Flags & 0xFFFFFFFC) == 0 && !NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    *a1 = 0LL;
    Heap_0 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, (TppHeapTag + 0x80000) | 8, 0x128uLL);
    v11 = Heap_0;
    if ( Heap_0 )
    {
      *((_QWORD *)Heap_0 + 31) = retaddr;
      v12 = TppCleanupGroupMemberInitialize(
              (_TP_IO *)(Heap_0 + 72),
              a4,
              a5,
              Flags,
              (__int64)TppAlpcpCleanupGroupMemberVFuncs);
      if ( v12 >= 0 )
      {
        *((_QWORD *)v11 + 19) = a3;
        *((_DWORD *)v11 + 72) &= ~1u;
        *((_DWORD *)v11 + 72) |= a6 != 0;
        *((_QWORD *)v11 + 34) = a2;
        v13 = *((_QWORD *)v11 + 27);
        *((_QWORD *)v11 + 7) = TppAlpcpExecuteCallback;
        v14 = v11 + 64;
        v15 = v11 + 68;
        if ( v13 )
        {
          TppGetCurrentThreadNumaNode(v13, (int *)v11 + 16, v11 + 68, 0LL);
        }
        else
        {
          *v14 = 0;
          *v15 = 0;
        }
        *((_QWORD *)v11 + 4) = 0LL;
        *((_QWORD *)v11 + 6) = v11 + 40;
        *((_QWORD *)v11 + 5) = v11 + 40;
        *(_QWORD *)v11 = TppDirectTaskVFuncs;
        *((_DWORD *)v11 + 2) = *v14;
        v11[12] = *v15;
        v16 = *((_QWORD *)v11 + 27);
        PortInformation = 0LL;
        if ( !v16 || NtCurrentPeb()->Ldr->ShutdownInProgress )
        {
          TppRaiseInvalidParameter();
          v12 = -1073741811;
        }
        else
        {
          *((_QWORD *)&PortInformation + 1) = *(_QWORD *)(v16 + 64);
          *(_QWORD *)&PortInformation = v11;
          v12 = NtAlpcSetInformation(a2, AlpcAssociateCompletionPortInformation, &PortInformation, 0x10u);
          if ( v12 >= 0 )
          {
            TpAdjustBindingCount(v16, 1u);
            v12 = 0;
          }
        }
        if ( v12 >= 0 )
        {
          v12 = 0;
          if ( a5 )
          {
            *((_QWORD *)v11 + 13) = a5->FinalizationCallback;
          }
          if ( *((_QWORD *)v11 + 11) )
          {
            TppCleanupGroupAddMember((_RTL_SRWLOCK *)v11 + 9);
          }
        }
        if ( v12 < 0 )
        {
          TppCleanupGroupMemberDestroy((_TP_IO *)(v11 + 72));
        }
      }
    }
    else
    {
      v12 = -1073741801;
    }
    if ( v12 < 0 )
    {
      if ( v11 )
      {
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x80000, v11);
      }
    }
    else
    {
      *a1 = v11;
    }
    return (unsigned int)v12;
  }
  else
  {
    TppRaiseInvalidParameter();
    return 3221225485LL;
  }
}
