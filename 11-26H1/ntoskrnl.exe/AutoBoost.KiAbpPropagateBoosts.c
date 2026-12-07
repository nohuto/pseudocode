/*
 * XREFs of ?KiAbpPropagateBoosts@AutoBoost@@YAXPEAU_AB_BOOST_CONTEXT@1@@Z
 * Callers:
 *     ?KiAbpConvertWaiterToOwner@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@K@Z
 * Callees:
 *     ?KiAbpProcessThreadState@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_STATE@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 */

void __fastcall AutoBoost::KiAbpPropagateBoosts(
        AutoBoost *this,
        struct AutoBoost::_AB_BOOST_CONTEXT *a2,
        __int64 a3,
        struct AutoBoost::_AB_BOOST_CONTEXT *a4)
{
  __int64 *v5; // rsi
  __int64 i; // rdi
  signed __int32 v7[10]; // [rsp+0h] [rbp-28h] BYREF

  v5 = (__int64 *)*((_QWORD *)this + 1);
  *((_DWORD *)this + 6) = *((_DWORD *)this + 6) & 0xFFFFFFF8 | 4;
  for ( i = *v5; *v5; i = *v5 )
  {
    *v5 = *(_QWORD *)i;
    *(_QWORD *)i = 1LL;
    _InterlockedOr(v7, 0);
    if ( *(_BYTE *)(i - 16) )
    {
      AutoBoost::KiAbpProcessThreadState((AutoBoost *)(i - 808), *(struct _KTHREAD **)(i + 328), this, a4);
    }
    _InterlockedDecrement16((volatile signed __int16 *)(i + 60));
  }
}
