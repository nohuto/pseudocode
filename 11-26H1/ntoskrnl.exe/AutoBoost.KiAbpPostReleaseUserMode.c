/*
 * XREFs of ?KiAbpPostReleaseUserMode@AutoBoost@@YAXPEAU_KTHREAD@@PEAX@Z
 * Callers:
 *     KeAbUserModeEntryFree
 * Callees:
 *     ?KiAbpAcquireEntryLockRaw@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall AutoBoost::KiAbpPostReleaseUserMode(
        AutoBoost *this,
        struct _KTHREAD *a2,
        void *a3,
        struct _SINGLE_LIST_ENTRY *a4)
{
  unsigned __int8 v4; // di
  __int64 v6; // rbx
  unsigned __int8 CurrentIrql; // si
  __int64 v8; // r15
  __int64 v9; // rdi
  char v10; // al
  _QWORD *v11; // r14
  struct AutoBoost::_AB_THREAD_ENTRY *v12; // rdx
  AutoBoost *v13; // rcx
  char v14; // dl
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // [rsp+50h] [rbp+8h]

  v4 = (unsigned __int8)a2;
  v6 = *(_QWORD *)(*((_QWORD *)this + 142) + 8LL);
  if ( v6 && (unsigned __int8)a2 < *(_BYTE *)(v6 + 14) )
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
    v8 = v4;
    v9 = 48LL * v4;
    v10 = *(_BYTE *)(v9 + v6 + 48);
    if ( (v10 & 1) != 0 )
    {
      *(_BYTE *)(v9 + v6 + 49) |= 1u;
      v11 = (_QWORD *)(v9 + v6 + 16);
      if ( (v10 & 2) != 0 )
      {
        AutoBoost::KiAbpAcquireEntryLockRaw((AutoBoost *)(v9 + v6 + 16), (struct AutoBoost::_AB_THREAD_ENTRY *)a2);
        AutoBoost::KiAbpEntryUnlink(v13, v12);
        _InterlockedAnd8((volatile signed __int8 *)(v9 + v6 + 51), 0xFEu);
      }
      v14 = *(_BYTE *)(v9 + v6 + 52);
      v15 = *(_QWORD *)(v9 + v6 + 56);
      *v11 = 0LL;
      *(_DWORD *)(v9 + v6 + 56) = 0;
      *(_WORD *)(v9 + v6 + 48) = 0;
      v16 = v14 & 0x7F;
      LOWORD(v11[-6 * (unsigned __int8)v16 - 1]) |= 1 << (v16 & 0xF);
      AutoBoost::KiAbpUnboostThread((volatile signed __int32 *)this, v16, v15, a4);
    }
    v17 = *((_QWORD *)this + 100);
    if ( v17 )
    {
      v18 = *(_QWORD *)(v17 + 8 * v8);
      HIBYTE(v18) &= ~0x80u;
      *(_QWORD *)(v17 + 8 * v8) = v18;
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
}
