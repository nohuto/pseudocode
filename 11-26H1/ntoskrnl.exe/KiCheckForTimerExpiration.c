/*
 * XREFs of KiCheckForTimerExpiration
 * Callers:
 *     KeAccumulateTicks
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     HalRequestSoftwareInterrupt
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiResetClockIntervalOneShot
 *     KiSetClockIntervalOneShot
 *     KiSetDpcRequestFlag
 */

void __fastcall KiCheckForTimerExpiration(__int64 a1, unsigned int a2)
{
  unsigned __int16 *v2; // r14
  bool v3; // di
  _BYTE *v5; // rbx
  __int64 v6; // r11
  __int64 v7; // r15
  __int64 v8; // r12
  bool v9; // r9
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r11
  __int64 v12; // rax
  int v13; // edx
  unsigned __int64 v14; // r15
  unsigned __int8 CurrentIrql; // bp
  __int64 v16; // r14
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // ecx
  int v20; // ebp
  unsigned int v21; // r10d
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rdx
  unsigned int v24; // eax
  __int16 v25; // ax
  unsigned int v26; // [rsp+30h] [rbp-58h]
  _QWORD v27[2]; // [rsp+38h] [rbp-50h] BYREF
  __int128 v28; // [rsp+48h] [rbp-40h] BYREF

  v2 = (unsigned __int16 *)(a1 + 14652);
  v28 = 0LL;
  v3 = 0;
  v5 = (_BYTE *)a1;
  if ( (*(_BYTE *)(a1 + 14652) & 8) == 0 )
  {
    if ( KiSerializeTimerExpiration )
    {
      if ( !*(_BYTE *)(a1 + 33) )
      {
        goto LABEL_21;
      }
      a1 = KiProcessorBlock[0];
    }
    v6 = a1 + 16768;
    if ( a1 != -16768 )
    {
      v7 = KiLastPseudoHrTimerExpiration;
      v8 = *(_QWORD *)(a1 + 33664);
      v9 = *(_QWORD *)(a1 + 33672) != KiLastNonHrTimerExpiration;
      v27[0] = a1 + 33664;
      if ( KiGlobalTimerResolutionRequests )
      {
        v9 = v8 != KiLastPseudoHrTimerExpiration;
      }
      if ( !v9 && v8 == KiLastPseudoHrTimerExpiration )
      {
LABEL_10:
        if ( v5[33] )
        {
          if ( v9
            || v8 == v7
            || *(_QWORD *)&SharedUserData.InterruptTime.LowPart < (unsigned __int64)qword_140F27A30
            || *(_QWORD *)&SharedUserData.InterruptTime.LowPart
             + (unsigned __int64)(unsigned int)KePseudoHrTimeIncrement <= (unsigned __int64)(unsigned int)KeNonHrTimeIncrement
                                                                        + qword_140F27A30 )
          {
            if ( !v3 )
            {
              if ( v9 )
              {
                v3 = (unsigned __int64)KiNextTimer2DueTime <= *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
              }
              else if ( v8 == v7 || (unsigned __int64)qword_140F27A18 > *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
              {
                v10 = qword_140F279E8;
                if ( qword_140F27A00 < (unsigned __int64)qword_140F279E8 )
                {
                  v10 = qword_140F27A00;
                }
                if ( v10 <= *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
                {
                  v3 = 1;
                }
              }
              else
              {
                v3 = 1;
              }
            }
          }
          else
          {
            KiLastNonHrTimerExpiration = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            v3 = 1;
          }
        }
        goto LABEL_21;
      }
      v16 = v27[0];
      v17 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 18;
      v18 = 0LL;
      v26 = -1;
LABEL_41:
      v19 = *(_DWORD *)(v6 + 4 * v18 + 16912);
      v20 = v19 + 255;
      v21 = v19 - 1;
      if ( (unsigned int)(v17 - v19) < 0x100 )
      {
        v20 = v17;
      }
      v22 = v6 + ((unsigned __int64)(unsigned int)v18 << 13);
      v27[0] = v22;
      while ( 1 )
      {
        v23 = *(_QWORD *)(v22 + 32LL * (unsigned __int8)++v21 + 536);
        if ( (_DWORD)v18 != 1 || v9 )
        {
          if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart >= v23 )
          {
            v3 = 1;
LABEL_54:
            if ( !(_DWORD)v18 || v9 )
            {
LABEL_55:
              *(_DWORD *)(v16 + 4 * v18 + 16) = v21;
            }
            v18 = (unsigned int)(v18 + 1);
            LODWORD(v17) = v20;
            if ( (unsigned int)v18 >= 2 )
            {
              v2 = (unsigned __int16 *)(v5 + 14652);
              goto LABEL_10;
            }
            goto LABEL_41;
          }
        }
        else if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart >= v23 )
        {
          v24 = v26;
          if ( v26 >= v21 )
          {
            v24 = v21;
          }
          v26 = v24;
          if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart
             + (unsigned __int64)(unsigned int)KePseudoHrTimeIncrement > (unsigned int)KeNonHrTimeIncrement + v23 )
          {
            v21 = v24;
            v3 = 1;
            v9 = 1;
            KiLastNonHrTimerExpiration = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            goto LABEL_55;
          }
          v22 = v27[0];
        }
        if ( v21 == v20 )
        {
          goto LABEL_54;
        }
      }
    }
  }
LABEL_21:
  if ( !v5[33] )
  {
    goto LABEL_22;
  }
  v11 = qword_140F279E8;
  if ( qword_140F27A00 < (unsigned __int64)qword_140F279E8 )
  {
    v11 = qword_140F27A00;
  }
  if ( v11 > *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
  {
    v12 = KiClockOwnerOneShotRequest;
    v13 = -1;
    if ( !KiClockOwnerOneShotRequest )
    {
      v12 = -1LL;
    }
    if ( v12 != v11 )
    {
      v14 = KeMaximumIncrement + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 15 )
      {
        __writecr8(0xFuLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v13) = 15;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v13);
      }
      if ( v14 > v11 )
      {
        KiSetClockIntervalOneShot(v11, *(ULONGLONG *)&SharedUserData.InterruptTime.LowPart);
      }
      else
      {
        KiResetClockIntervalOneShot();
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
LABEL_22:
    if ( !v3 )
    {
      goto LABEL_23;
    }
  }
  if ( (KiSetDpcRequestFlag(v2, 8) & 0xA9) == 0 )
  {
    if ( v5[32] )
    {
      v5[6] = 1;
    }
    else
    {
      HalRequestSoftwareInterrupt(2);
    }
  }
LABEL_23:
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x40000) != 0 && KeGetCurrentIrql() == 13 )
  {
    v25 = 0;
    *(_QWORD *)&v28 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    WORD4(v28) = 0;
    if ( v5[33] )
    {
      v25 = 1;
      WORD4(v28) = 1;
    }
    if ( (*(_BYTE *)v2 & 8) != 0 )
    {
      v25 |= 8u;
      WORD4(v28) = v25;
    }
    if ( a2 <= 1 )
    {
      WORD4(v28) = v25 | 0x10;
    }
    v27[1] = 16LL;
    v27[0] = &v28;
    EtwTraceKernelEvent((__int64)v27, 1u, 0x40040000u, 3919, 0x500A02u);
  }
}
