/*
 * XREFs of ?KiAbpPostWaitUserMode@AutoBoost@@YAXPEAU_KTHREAD@@PEAX@Z
 * Callers:
 *     KeWaitForAlertByThreadId
 * Callees:
 *     ?KiAbpAcquireEntryLockRaw@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall AutoBoost::KiAbpPostWaitUserMode(AutoBoost *this, struct _KTHREAD *a2, void *a3)
{
  struct _KTHREAD *v3; // rbp
  __int64 v5; // rbx
  unsigned __int8 CurrentIrql; // r14
  __int64 v7; // rsi
  __int64 i; // rax
  __int64 v9; // rdi
  struct AutoBoost::_AB_THREAD_ENTRY *v10; // rdx
  __int64 v11; // r15
  struct AutoBoost::_AB_THREAD_ENTRY *v12; // rdx
  AutoBoost *v13; // rcx
  __int64 v14; // r8
  char v15; // dl
  struct AutoBoost::_AB_THREAD_ENTRY *v16; // [rsp+50h] [rbp+8h]

  v3 = a2;
  v5 = *(_QWORD *)(*((_QWORD *)this + 142) + 8LL);
  if ( v5 )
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
    v7 = *((_QWORD *)this + 100);
    if ( v7 )
    {
      for ( i = 0LL; (unsigned int)i < *(unsigned __int8 *)(v5 + 14); i = (unsigned int)(i + 1) )
      {
        v9 = 8 * i;
        v16 = *(struct AutoBoost::_AB_THREAD_ENTRY **)(8 * i + v7);
        v10 = v16;
        if ( v3 == (struct _KTHREAD *)((unsigned __int64)v16 & 0x7FFFFFFFFFFFFFFCLL) )
        {
          LOBYTE(v10) = (unsigned __int8)v16 & 0xFE;
          LOBYTE(v16) = (unsigned __int8)v16 & 0xFE;
          v11 = v5 + 48 * i;
          if ( (*(_BYTE *)(v11 + 48) & 2) != 0 && (*(_BYTE *)(v11 + 49) & 4) != 0 )
          {
            AutoBoost::KiAbpAcquireEntryLockRaw((AutoBoost *)(v11 + 16), v10);
            *(_BYTE *)(v11 + 49) |= 1u;
            AutoBoost::KiAbpEntryUnlink(v13, v12);
            v14 = *(_QWORD *)(v11 + 56);
            *(_DWORD *)(v11 + 56) = 0;
            _InterlockedAnd8((volatile signed __int8 *)(v11 + 51), 0xFEu);
            v15 = *(_BYTE *)(v11 + 52);
            *(_QWORD *)(v11 + 16) = 0LL;
            *(_WORD *)(v11 + 48) = 0;
            *(_WORD *)(v11 + 16 - 48LL * (v15 & 0x7F) - 8) |= 1 << (v15 & 0xF);
            AutoBoost::KiAbpUnboostThread(this, v3, v14);
            HIBYTE(v16) &= ~0x80u;
          }
          *(_QWORD *)(v9 + v7) = v16;
          *(_BYTE *)(v11 + 49) &= ~8u;
          break;
        }
      }
    }
    if ( CurrentIrql != 0xFF )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
  }
}
