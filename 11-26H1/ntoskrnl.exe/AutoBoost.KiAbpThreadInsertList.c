/*
 * XREFs of ?KiAbpThreadInsertList@AutoBoost@@YAKPEAU_KTHREAD@@PEAU_SINGLE_LIST_ENTRY@@1@Z
 * Callers:
 *     ?KiAbpApplyTargetPriority@AutoBoost@@YAKPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@U_AB_PRIORITY@1@PEAU_AB_BOOST_CONTEXT@1@PEAT_AB_IO_BOOST@1@@Z
 *     ?KiAbpProcessBaseIoPriorityChangeInternal@AutoBoost@@YAXPEAU_KTHREAD@@K@Z
 *     PsBoostThreadIo
 *     PsBoostThreadIoEx
 *     PsBoostThreadIoQoS
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall AutoBoost::KiAbpThreadInsertList(
        AutoBoost *this,
        struct _KTHREAD *a2,
        struct _SINGLE_LIST_ENTRY *a3,
        struct _SINGLE_LIST_ENTRY *a4)
{
  unsigned int v4; // edi
  unsigned int v6; // ebp
  __int64 result; // rax

  v4 = 0;
  v6 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)this + 16, 0LL) )
  {
    do
    {
      if ( (++v6 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v6);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *((_QWORD *)this + 8) );
  }
  if ( a3->Next == (struct _SINGLE_LIST_ENTRY *)1 )
  {
    v4 = 1;
    a3->Next = *(struct _SINGLE_LIST_ENTRY **)&a2->Header.Lock;
    *(_QWORD *)&a2->Header.Lock = a3;
  }
  *((_QWORD *)this + 8) = 0LL;
  result = v4;
  if ( v4 )
  {
    _InterlockedIncrement16((volatile signed __int16 *)this + 434);
  }
  return result;
}
