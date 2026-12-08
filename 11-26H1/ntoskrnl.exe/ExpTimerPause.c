/*
 * XREFs of ExpTimerPause
 * Callers:
 *     ExWakeTimersPause
 *     PsInsertVirtualizedTimer
 *     PspPauseProcessVirtualTimers
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KiCancelTimer
 *     KiDecodeTolerableDelayValue
 *     KxReleaseSpinLock
 */

void __fastcall ExpTimerPause(unsigned __int64 a1, __int64 a2, unsigned __int64 a3, char a4)
{
  char v8; // al
  char v9; // r14
  unsigned __int64 v10; // r11
  int v11; // edi
  unsigned __int8 v12; // cl

  if ( !a4 )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 64));
  }
  v8 = *(_BYTE *)(a1 + 304);
  if ( (v8 & 2) == 0 )
  {
    *(_BYTE *)(a1 + 304) = v8 | 2;
    v9 = KiCancelTimer((PKTIMER)a1, 0);
    if ( v9 )
    {
      v12 = *(_BYTE *)(a1 + 1);
      v11 = 1;
      if ( (v12 & 1) == 0 )
      {
        v11 = 2;
        if ( (v12 & 2) != 0 )
        {
          v11 = 3;
        }
      }
      *(_DWORD *)(a1 + 320) = (unsigned int)KiDecodeTolerableDelayValue(v12 >> 2) / 0x2710;
    }
    else
    {
      v10 = 0LL;
      v11 = 0;
    }
    _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
    if ( !v9 )
    {
      LOBYTE(v11) = 0;
LABEL_8:
      *(_BYTE *)(a1 + 248) = v11;
      goto LABEL_9;
    }
    switch ( v11 )
    {
      case 1:
        if ( v10 <= a3 )
        {
          *(_QWORD *)(a1 + 312) = 0LL;
          goto LABEL_8;
        }
        v10 = a2 + v10 - a3;
        break;
      case 2:
        *(_QWORD *)(a1 + 312) = (a3 - v10) & ((a3 - (unsigned __int128)v10) >> 64);
        goto LABEL_8;
      case 3:
        break;
      default:
        goto LABEL_8;
    }
    *(_QWORD *)(a1 + 312) = v10;
    goto LABEL_8;
  }
LABEL_9:
  if ( !a4 )
  {
    KxReleaseSpinLock((PKSPIN_LOCK)(a1 + 64));
  }
}
