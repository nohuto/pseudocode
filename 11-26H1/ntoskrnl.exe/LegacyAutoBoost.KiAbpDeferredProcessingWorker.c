/*
 * XREFs of ?KiAbpDeferredProcessingWorker@LegacyAutoBoost@@YAXPEAU_KDPC@@PEAX11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbProcessThreadLocks@LegacyAutoBoost@@YAXPEAU_KTHREAD@@T_KI_AB_BOOST_STRATEGY@1@PEAU_SINGLE_LIST_ENTRY@@22@Z
 *     KiReadyDeferredReadyList
 */

void __fastcall LegacyAutoBoost::KiAbpDeferredProcessingWorker(
        LegacyAutoBoost *this,
        struct _KDPC *a2,
        _QWORD *a3,
        void *a4)
{
  struct _KTHREAD *v5; // rsi
  struct _SINGLE_LIST_ENTRY *v6; // rdi
  struct _SINGLE_LIST_ENTRY v7; // rbx
  _QWORD *v8; // rbx
  signed __int32 v9[8]; // [rsp+0h] [rbp-58h] BYREF
  _QWORD *v10; // [rsp+70h] [rbp+18h] BYREF

  v10 = 0LL;
  v5 = (struct _KTHREAD *)(a3 + 4679);
  v6 = (struct _SINGLE_LIST_ENTRY *)(a3 + 4678);
  while ( 1 )
  {
    if ( !v6->Next )
    {
      while ( *(_QWORD *)&v5->Header.Lock )
      {
        v8 = *(_QWORD **)&v5->Header.Lock;
        *(_QWORD *)&v5->Header.Lock = **(_QWORD **)&v5->Header.Lock;
        *v8 = 1LL;
        _InterlockedOr(v9, 0);
        if ( *((_BYTE *)v8 - 16) )
        {
          LegacyAutoBoost::KiAbProcessThreadLocks(
            (AutoBoost *)(v8 - 101),
            (struct _KTHREAD *)4,
            (struct LegacyAutoBoost::_AB_PRIORITY *)&v10,
            v5,
            v6);
        }
        _InterlockedDecrement16((volatile signed __int16 *)v8 + 30);
      }
      if ( !v6->Next )
      {
        break;
      }
    }
    v7.Next = v6->Next;
    if ( v6->Next )
    {
      v6->Next = v7.Next->Next;
    }
    v7.Next->Next = (struct _SINGLE_LIST_ENTRY *)1;
    _InterlockedOr(v9, 0);
    if ( BYTE1(v7.Next[-3].Next) )
    {
      LegacyAutoBoost::KiAbProcessThreadLocks(
        (AutoBoost *)&v7.Next[-102],
        (struct _KTHREAD *)2,
        (struct LegacyAutoBoost::_AB_PRIORITY *)&v10,
        v5,
        0LL);
    }
    _InterlockedDecrement16((volatile signed __int16 *)&v7.Next[6].Next + 2);
  }
  a3[4684] = 0LL;
  KiReadyDeferredReadyList((struct _KPRCB *)a3, &v10);
}
