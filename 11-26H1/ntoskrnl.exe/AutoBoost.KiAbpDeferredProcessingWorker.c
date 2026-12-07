/*
 * XREFs of ?KiAbpDeferredProcessingWorker@AutoBoost@@YAXPEAU_KDPC@@PEAX11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpProcessThreadState@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_STATE@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 */

void __fastcall AutoBoost::KiAbpDeferredProcessingWorker(
        AutoBoost *this,
        struct _KDPC *a2,
        struct _KPRCB *a3,
        struct AutoBoost::_AB_BOOST_CONTEXT *a4)
{
  _SINGLE_LIST_ENTRY *p_AbPropagateBoostsList; // r15
  unsigned int v5; // edi
  _SINGLE_LIST_ENTRY *p_AbSelfIoBoostsList; // r14
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  struct _SINGLE_LIST_ENTRY *v9; // rbx
  struct _SINGLE_LIST_ENTRY *v10; // rbx
  char v11; // di
  signed __int32 v12[8]; // [rsp+0h] [rbp-78h] BYREF
  _QWORD v13[2]; // [rsp+20h] [rbp-58h] BYREF
  _SINGLE_LIST_ENTRY *v14; // [rsp+30h] [rbp-48h]
  int v15; // [rsp+38h] [rbp-40h]
  int v16; // [rsp+3Ch] [rbp-3Ch]
  struct _SINGLE_LIST_ENTRY v17; // [rsp+90h] [rbp+18h] BYREF

  v13[0] = &v17;
  p_AbPropagateBoostsList = &a3->AbPropagateBoostsList;
  v13[1] = &a3->AbPropagateBoostsList;
  v17.Next = 0LL;
  v16 = 0;
  v5 = 2;
  p_AbSelfIoBoostsList = &a3->AbSelfIoBoostsList;
  v15 = 2;
  do
  {
    Next = p_AbSelfIoBoostsList->Next;
    v14 = 0LL;
    if ( Next )
    {
      do
      {
        p_AbSelfIoBoostsList->Next = Next->Next;
        Next->Next = (struct _SINGLE_LIST_ENTRY *)1;
        _InterlockedOr(v12, 0);
        if ( BYTE1(Next[-3].Next) )
        {
          AutoBoost::KiAbpProcessThreadState(
            (AutoBoost *)&Next[-102],
            (struct _KTHREAD *)Next[40].Next,
            (struct AutoBoost::_AB_THREAD_STATE *)v13,
            a4);
        }
        _InterlockedDecrement16((volatile signed __int16 *)&Next[6].Next + 2);
        Next = p_AbSelfIoBoostsList->Next;
      }
      while ( p_AbSelfIoBoostsList->Next );
    }
    v9 = p_AbPropagateBoostsList->Next;
    v5 = v5 & 0xFFFFFFF8 | 4;
    v14 = p_AbSelfIoBoostsList;
    v15 = v5;
    if ( v9 )
    {
      do
      {
        p_AbPropagateBoostsList->Next = v9->Next;
        v9->Next = (struct _SINGLE_LIST_ENTRY *)1;
        _InterlockedOr(v12, 0);
        if ( LOBYTE(v9[-2].Next) )
        {
          AutoBoost::KiAbpProcessThreadState(
            (AutoBoost *)&v9[-101],
            (struct _KTHREAD *)v9[41].Next,
            (struct AutoBoost::_AB_THREAD_STATE *)v13,
            a4);
        }
        _InterlockedDecrement16((volatile signed __int16 *)&v9[7].Next + 2);
        v9 = p_AbPropagateBoostsList->Next;
      }
      while ( p_AbPropagateBoostsList->Next );
    }
  }
  while ( p_AbSelfIoBoostsList->Next );
  v10 = v17.Next;
  a3->AbDpc.DeferredContext = 0LL;
  if ( v10 )
  {
    v11 = 0;
    v17.Next = v10->Next;
    do
    {
      KiDeferredReadySingleThread(a3, (__int64)&v10[-27], &v17, 0LL);
      v10 = v17.Next;
      ++v11;
      if ( v17.Next )
      {
        v17.Next = v17.Next->Next;
      }
      if ( (v11 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch((char *)&a3->DeferredDispatchInterrupts);
      }
    }
    while ( v10 );
  }
  KiFlushSoftwareInterruptBatch((char *)&a3->DeferredDispatchInterrupts);
}
