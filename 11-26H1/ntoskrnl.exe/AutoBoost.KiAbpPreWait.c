/*
 * XREFs of ?KiAbpPreWait@AutoBoost@@YAXPEAX@Z
 * Callers:
 *     KeAbPreWait
 * Callees:
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall AutoBoost::KiAbpPreWait(AutoBoost *this, struct AutoBoost::_AB_THREAD_ENTRY *a2)
{
  __int64 v3; // rdi
  __int64 v4; // r8
  unsigned __int8 CurrentIrql; // si
  signed __int8 v6; // al
  signed __int8 v7; // tt
  signed __int8 v8; // al
  signed __int8 v9; // tt

  v3 = *((_QWORD *)this - 6 * (*((_BYTE *)this + 36) & 0x7F) - 2);
  *((_BYTE *)this + 33) |= 1u;
  if ( (*((_BYTE *)this + 32) & 2) != 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
    }
    _m_prefetchw((char *)this + 35);
    v6 = *((_BYTE *)this + 35);
    do
    {
      v7 = v6;
      v6 = _InterlockedCompareExchange8((volatile signed __int8 *)this + 35, v6 | 1, v6);
    }
    while ( v7 != v6 );
    if ( (v6 & 1) != 0 )
    {
      do
      {
        while ( (*((_BYTE *)this + 35) & 1) != 0 )
        {
          _mm_pause();
        }
        _m_prefetchw((char *)this + 35);
        v8 = *((_BYTE *)this + 35);
        do
        {
          v9 = v8;
          v8 = _InterlockedCompareExchange8((volatile signed __int8 *)this + 35, v8 | 1, v8);
        }
        while ( v9 != v8 );
      }
      while ( (v8 & 1) != 0 );
    }
    if ( (*((_BYTE *)this + 32) & 2) != 0 )
    {
      AutoBoost::KiAbpEntryUnlink(this, a2);
    }
    _InterlockedAnd8((volatile signed __int8 *)this + 35, 0xFEu);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  *((_BYTE *)this + 33) |= 4u;
  v4 = *((_QWORD *)this + 5);
  *((_DWORD *)this + 10) = 0;
  AutoBoost::KiAbpUnboostThread(v3, a2, v4);
  *((_BYTE *)this + 33) &= ~1u;
}
