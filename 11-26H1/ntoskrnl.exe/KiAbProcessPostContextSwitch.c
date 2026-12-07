/*
 * XREFs of KiAbProcessPostContextSwitch
 * Callers:
 *     KeYieldExecution
 *     KiCheckForThreadDispatch
 *     KiDirectSwitchThread
 *     KiDispatchInterrupt
 *     KiExitDispatcher
 *     KiHandleDeferredPreemption
 *     KiQuantumEnd
 *     KiSwapThread
 * Callees:
 *     ?KiAbpAcquireEntryLockRaw@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpProcessPostContextSwitch@LegacyAutoBoost@@YAXPEAU_KTHREAD@@@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 */

void __fastcall KiAbProcessPostContextSwitch(
        __int64 a1,
        struct _KTHREAD *a2,
        struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *a3)
{
  __int64 v4; // rbx
  struct AutoBoost::_AB_THREAD_ENTRY *v5; // rdx
  unsigned int v6; // ebp
  bool i; // zf
  __int64 v8; // rax
  __int64 v9; // r15
  __int64 v10; // r14
  struct AutoBoost::_AB_THREAD_ENTRY *v11; // rdx
  AutoBoost *v12; // rcx
  __int64 v13; // r8
  char v14; // dl
  __int64 v15; // rcx
  __int64 v16; // [rsp+58h] [rbp+10h]

  if ( (KiAbpGlobalState & 1) != 0 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 1136) + 8LL);
    if ( v4 )
    {
      if ( (unsigned __int16)(1LL << *(_BYTE *)(v4 + 14)) - 1 != (*(_WORD *)(v4 + 8) | *(_WORD *)(v4 + 10)) )
      {
        if ( *(_BYTE *)(a1 + 793) )
        {
          v5 = (struct AutoBoost::_AB_THREAD_ENTRY *)(unsigned __int16)((1LL << *(_BYTE *)(v4 + 14)) - 1);
          v6 = (unsigned int)v5 ^ (unsigned __int16)(*(_WORD *)(v4 + 8) | *(_WORD *)(v4 + 10));
          for ( i = !_BitScanForward((unsigned int *)&v8, v6); !i; i = !_BitScanForward((unsigned int *)&v8, v6) )
          {
            v9 = (unsigned int)v8;
            v10 = 48 * v8;
            if ( (*(_BYTE *)(48 * v8 + v4 + 49) & 4) == 0
              && !*(_DWORD *)(v10 + v4 + 56)
              && (*(_BYTE *)(v10 + v4 + 48) & 2) != 0
              && *(_QWORD *)(v10 + v4 + 16) )
            {
              AutoBoost::KiAbpAcquireEntryLockRaw((AutoBoost *)(v10 + v4 + 16), v5);
              *(_BYTE *)(v10 + v4 + 49) |= 1u;
              AutoBoost::KiAbpEntryUnlink(v12, v11);
              v13 = *(_QWORD *)(v10 + v4 + 56);
              *(_DWORD *)(v10 + v4 + 56) = 0;
              _InterlockedAnd8((volatile signed __int8 *)(v10 + v4 + 51), 0xFEu);
              v14 = *(_BYTE *)(v10 + v4 + 52);
              *(_QWORD *)(v10 + v4 + 16) = 0LL;
              *(_WORD *)(v10 + v4 + 48) = 0;
              *(_WORD *)(v10 + v4 + 16 - 48LL * (v14 & 0x7F) - 8) |= 1 << (v14 & 0xF);
              AutoBoost::KiAbpUnboostThread(a1, 0LL, v13);
              v15 = *(_QWORD *)(a1 + 800);
              if ( v15 )
              {
                v16 = *(_QWORD *)(v15 + 8 * v9);
                HIBYTE(v16) &= ~0x80u;
                *(_QWORD *)(v15 + 8 * v9) = v16;
              }
            }
            v6 &= v6 - 1;
          }
        }
      }
    }
  }
  else
  {
    LegacyAutoBoost::KiAbpProcessPostContextSwitch((LegacyAutoBoost *)a1, a2, a3);
  }
}
