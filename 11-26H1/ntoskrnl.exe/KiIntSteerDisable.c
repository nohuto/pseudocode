/*
 * XREFs of KiIntSteerDisable
 * Callers:
 *     KeDisconnectInterrupt
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeGetPrcb
 *     KeReleaseSpinLock
 *     KiIntSteerLogState
 */

__int64 __fastcall KiIntSteerDisable(__int64 a1, unsigned int a2)
{
  _QWORD *v4; // rbx
  KIRQL v5; // al
  __int64 v6; // r8
  KIRQL i; // bp
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rax
  char *v11; // rdi
  void *v12; // rax
  void **v13; // rcx
  __int64 v14; // rbx
  unsigned __int64 v15; // rsi
  unsigned int v16; // ecx
  unsigned __int64 v17; // rdx
  __int64 Prcb; // rax

  v4 = *(_QWORD **)(*(_QWORD *)a1 + 168LL);
  if ( v4 )
  {
    KiIntSteerLogState(
      *(_QWORD *)(*(_QWORD *)a1 + 168LL),
      (const EVENT_DESCRIPTOR *)PPM_ETW_INTERRUPT_STEERING_STATE_DISCONNECT);
    v5 = KeAcquireSpinLockRaiseToDpc(&KiIntTrackSpinlock);
    v6 = 0LL;
    for ( i = v5; (unsigned int)v6 < a2; *(_QWORD *)(v8 + 168) = 0LL )
    {
      v8 = *(_QWORD *)(a1 + 8 * v6);
      _InterlockedAnd((volatile signed __int32 *)(v8 + 104), 0xFFFFFFFB);
      v6 = (unsigned int)(v6 + 1);
    }
    v9 = *v4;
    if ( *(_QWORD **)(*v4 + 8LL) == v4 )
    {
      v10 = (_QWORD *)v4[1];
      if ( (_QWORD *)*v10 == v4 )
      {
        v11 = (char *)v4[2];
        *v10 = v9;
        *(_QWORD *)(v9 + 8) = v10;
        ExFreePoolWithTag(v4, 'krTI');
        if ( *((char **)v11 + 2) != v11 + 16 )
        {
LABEL_15:
          KeReleaseSpinLock(&KiIntTrackSpinlock, i);
          return 0LL;
        }
        --KiIntTrackRootCount;
        v12 = *(void **)v11;
        if ( *(char **)(*(_QWORD *)v11 + 8LL) == v11 )
        {
          v13 = (void **)*((_QWORD *)v11 + 1);
          if ( *v13 == v11 )
          {
            *v13 = v12;
            *((_QWORD *)v12 + 1) = v13;
            LOWORD(v14) = *((_WORD *)v11 + 84);
            v15 = *((_QWORD *)v11 + 20);
LABEL_10:
            v16 = (unsigned __int16)v14 + 1;
            while ( 1 )
            {
              if ( v15 )
              {
                _BitScanForward64(&v17, v15);
                v15 &= ~(1LL << v17);
                Prcb = KeGetPrcb(*((_DWORD *)qword_140F27D28
                                 + 64 * (unsigned __int16)v14
                                 + (unsigned int)(unsigned __int8)v17));
                if ( (*(_DWORD *)(Prcb + 11800))-- == 1 )
                {
                  _interlockedbittestandset64(
                    (volatile signed __int32 *)(*(_QWORD *)(Prcb + 192) + 112LL),
                    *(unsigned __int8 *)(Prcb + 209));
                }
                goto LABEL_10;
              }
              v14 = (unsigned __int16)(v14 + 1);
              if ( (unsigned int)v14 >= v16 )
              {
                break;
              }
              v15 = *(_QWORD *)(8 * v14 + 8);
            }
            ExFreePoolWithTag(v11, 'krTI');
            goto LABEL_15;
          }
        }
      }
    }
    __fastfail(3u);
  }
  return 0LL;
}
