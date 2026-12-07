/*
 * XREFs of PopPepRequestWork
 * Callers:
 *     PopPepCompleteComponentIdleState
 *     PopPepComponentSetResidency
 *     PopPepComponentSetWakeHint
 *     PopPepIdleTimeoutRoutine
 *     PopPepProcessEvent
 *     PopPepSurprisePowerOn
 *     PopPepUpdateConstraints
 * Callees:
 *     ExTryQueueWorkItem
 *     KeReleaseSemaphore
 */

void __fastcall PopPepRequestWork(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned int v4; // ebx
  void *v5; // r14
  _KSEMAPHORE *v6; // r15
  __int64 v7; // rbp
  unsigned int v8; // edi
  __int64 *v9; // rax

  if ( a3 > a2 )
  {
    v3 = *(_DWORD *)(a1 + 24) & 0x20;
    v4 = a3 - a2;
    if ( a3 != a2 )
    {
      v5 = &unk_140F13740;
      v6 = (_KSEMAPHORE *)&unk_140F13720;
      if ( (*(_DWORD *)(a1 + 24) & 0x20) != 0 )
      {
        v6 = &Semaphore;
        v5 = &unk_140F13AC0;
      }
      while ( 1 )
      {
        KeReleaseSemaphore(v6, 0, 1, 0);
        v7 = 0LL;
        v8 = 1;
        while ( 1 )
        {
          _m_prefetchw(v5);
          if ( (_InterlockedOr((volatile signed __int32 *)v5, v8) & v8) == 0 )
          {
            break;
          }
LABEL_13:
          v7 = (unsigned int)(v7 + 1);
          v8 = __ROL4__(v8, 1);
          if ( (unsigned int)v7 >= 4 )
          {
            goto LABEL_10;
          }
        }
        v9 = (__int64 *)&unk_140F13750;
        if ( v3 )
        {
          v9 = (__int64 *)&unk_140F13AD0;
        }
        if ( !ExTryQueueWorkItem(&v9[5 * v7], 0x30u) )
        {
          break;
        }
LABEL_10:
        if ( !--v4 )
        {
          return;
        }
      }
      _InterlockedAnd((volatile signed __int32 *)v5, ~v8);
      goto LABEL_13;
    }
  }
}
