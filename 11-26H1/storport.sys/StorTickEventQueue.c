/*
 * XREFs of StorTickEventQueue
 * Callers:
 *     RaidUnitPendingDpcRoutine
 * Callees:
 *     RaidAdapterRequestComplete
 *     RaidUnitAbortSrb
 *     StorEtwHwTimeoutDetectedEvent
 *     StorEtwMiniportBugAbortTimeoutEvent
 *     StorEtwMiniportBugResetBrokenEvent
 */

__int64 __fastcall StorTickEventQueue(__int64 a1, _DWORD *a2, KSPIN_LOCK **a3, _QWORD *a4)
{
  unsigned int v4; // ebx
  __int64 v5; // r13
  unsigned int v6; // ecx
  char v7; // r15
  unsigned int v9; // ebp
  KSPIN_LOCK *v10; // rdi
  KSPIN_LOCK *v11; // r14
  KSPIN_LOCK v12; // rcx
  unsigned int v13; // eax
  char v15; // r14
  unsigned int v16; // r13d
  KSPIN_LOCK v17; // rdx
  _DWORD *v18; // r14
  __int64 v19; // r10
  __int64 v20; // r11
  ULONGLONG v21; // r8
  __int64 v22; // rax
  ULONGLONG v23; // r10
  __int64 v24; // rax
  __int64 v25; // r9
  __int64 v26; // rcx
  ULONG_PTR v27; // r8
  __int16 v28; // ax
  __int64 v29; // r8
  unsigned int v30; // ecx
  KSPIN_LOCK v31; // rdx
  KSPIN_LOCK *v32; // rax
  unsigned int v33; // eax
  unsigned int v34; // edx
  _WORD *v35; // r8
  int v36; // eax
  __int64 v37; // rbx
  __int64 v38; // rcx
  unsigned __int64 v39; // rax
  __int64 v40; // rcx
  char v41; // [rsp+30h] [rbp-A8h]
  char v42; // [rsp+31h] [rbp-A7h]
  __int64 v43; // [rsp+38h] [rbp-A0h]
  __int64 v44; // [rsp+40h] [rbp-98h]
  unsigned int v45; // [rsp+48h] [rbp-90h]
  int v46; // [rsp+4Ch] [rbp-8Ch]
  __int64 v47; // [rsp+50h] [rbp-88h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-80h] BYREF
  __int128 v49; // [rsp+70h] [rbp-68h] BYREF
  ULONGLONG UnbiasedInterruptTime; // [rsp+80h] [rbp-58h]
  char v52; // [rsp+E8h] [rbp+10h]

  v4 = 0;
  v5 = a1;
  v43 = 0LL;
  v6 = a2[1];
  v7 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _interlockedbittestandreset((volatile signed __int32 *)(v5 + 512), 2u);
  v45 = v6;
  v9 = 0;
  v10 = 0LL;
  if ( a3 )
  {
    *a3 = 0LL;
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( (*a2 & 1) != 0 )
  {
    v15 = 1;
    v41 = 0;
    v42 = 1;
    v16 = 0;
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    while ( 1 )
    {
      v52 = 0;
      while ( v4 < a2[2] )
      {
        v44 = 0LL;
        v10 = (KSPIN_LOCK *)&a2[16 * v4 + 16];
        v47 = 0LL;
        v46 = 0;
        ++v16;
        v43 = 0LL;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v10 + 5, &LockHandle);
        if ( v15 )
        {
          v32 = (KSPIN_LOCK *)v10[2];
          v10[4] = (KSPIN_LOCK)v32;
          if ( v32 != v10 + 2 )
          {
            v7 = 1;
          }
        }
        v17 = v10[4];
        v18 = v10 + 2;
        if ( (KSPIN_LOCK *)v17 == v10 + 2 )
        {
          v29 = 0LL;
          v19 = 0LL;
        }
        else
        {
          v19 = v17 - 64;
          v20 = *(_QWORD *)(v17 + 24);
          v43 = v17 - 64;
          v21 = v20 + (unsigned int)(5000000 * *(_DWORD *)(v17 + 16));
          if ( v21 > UnbiasedInterruptTime || (*(_BYTE *)(v17 - 48) & 0x1C) == 0x10 )
          {
            v10[4] = (KSPIN_LOCK)v18;
            v43 = v17 - 64;
LABEL_35:
            v29 = v44;
            goto LABEL_38;
          }
          v22 = *(_QWORD *)(v17 + 160);
          v23 = *(_QWORD *)(v22 + 1408);
          if ( v21 < v23 )
          {
            v24 = *(_QWORD *)(v22 + 24);
            v49 = 0LL;
            v25 = *(_QWORD *)(v24 + 16);
            v26 = *(_QWORD *)(v25 + 48);
            if ( !v26 )
            {
              goto LABEL_24;
            }
            v33 = *(unsigned __int16 *)(v25 + 40);
            if ( !(_WORD)v33 )
            {
              goto LABEL_24;
            }
            v34 = v33 >> 1;
            do
            {
              if ( !v34 )
              {
                goto LABEL_24;
              }
              v35 = (_WORD *)(v26 + 2LL * --v34);
            }
            while ( *v35 != 92 );
            if ( v35 )
            {
              v27 = (ULONG_PTR)(v35 + 1);
            }
            else
            {
LABEL_24:
              v27 = *(_QWORD *)(v25 + 48);
            }
            v28 = *(_WORD *)(v25 + 40) - v27;
            *((_QWORD *)&v49 + 1) = v27;
            LOWORD(v49) = v26 + v28;
            WORD1(v49) = v26 + v28 + 2;
            if ( MiniportBugActionPolicy == 1 )
            {
              StorEtwMiniportBugResetBrokenEvent(v43, v23 - v20, (__int64)&v49);
            }
            else if ( MiniportBugActionPolicy == 2 )
            {
              KeBugCheckEx(0xF0u, 1uLL, v27, *(_QWORD *)(v43 + 168), *(_QWORD *)(*(_QWORD *)(v43 + 224) + 8LL));
            }
          }
          v19 = v43;
          if ( (*a2 & 4) != 0 )
          {
            v36 = *(_DWORD *)(v43 + 776);
            if ( v36 == 3 )
            {
              v29 = 0LL;
              v9 = -1073741643;
              v52 = 0;
            }
            else if ( v36 )
            {
              v29 = 0LL;
              if ( (*(_BYTE *)(v43 + 17) & 4) != 0 )
              {
                v52 = 1;
                v10[4] = *(_QWORD *)v10[4];
              }
            }
            else
            {
              v52 = 1;
              v10[4] = *(_QWORD *)v10[4];
              v44 = *(_QWORD *)(v43 + 224);
              v38 = *(_QWORD *)(v43 + 168);
              v47 = v38;
              v39 = *(unsigned __int8 *)(v38 + 2);
              if ( (_BYTE)v39 == 40 )
              {
                v39 = *(unsigned int *)(v38 + 20);
              }
              v46 = v39;
              if ( (unsigned int)v39 <= 0x20 )
              {
                v40 = 0x1000D0000LL;
                if ( _bittest64(&v40, v39) )
                {
                  goto LABEL_35;
                }
              }
              if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v43 + 776), 1, 0) )
              {
                goto LABEL_35;
              }
              v29 = 0LL;
              v44 = 0LL;
              v47 = 0LL;
              if ( (*(_BYTE *)(v43 + 17) & 4) == 0 )
              {
                v10[4] = (KSPIN_LOCK)v18;
              }
            }
          }
          else
          {
            v29 = 0LL;
            v9 = -1073741643;
          }
        }
LABEL_38:
        if ( (*a2 & 4) != 0 )
        {
          if ( v9 != -1073741643 )
          {
            goto LABEL_40;
          }
          goto LABEL_53;
        }
        if ( v9 == -1073741643 )
        {
          *((_DWORD *)v10 + 12) = -2;
          goto LABEL_53;
        }
        v30 = *((_DWORD *)v10 + 12);
        if ( !v30 )
        {
          goto LABEL_47;
        }
        if ( v30 > v45 )
        {
          v30 -= v45;
          *((_DWORD *)v10 + 12) = v30;
LABEL_47:
          if ( v30 )
          {
            goto LABEL_40;
          }
          goto LABEL_48;
        }
        *((_DWORD *)v10 + 12) = 0;
        v30 = 0;
LABEL_48:
        v31 = *v10;
        if ( (*(_DWORD *)(*v10 + 48) & 1) != 0 )
        {
          *((_DWORD *)v10 + 12) = v30 + v45;
LABEL_40:
          if ( v41 || !v29 )
          {
            goto LABEL_41;
          }
          goto LABEL_53;
        }
        v19 = v31 - 48;
        *((_DWORD *)v10 + 12) = -2;
        v43 = v31 - 48;
        v9 = -1073741643;
LABEL_53:
        if ( v19 && *(_DWORD *)(v19 + 776) != 3 )
        {
          StorEtwHwTimeoutDetectedEvent(v19, (*a2 & 4) != 0);
          v41 = 1;
        }
LABEL_41:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( v9 == -1073741643 )
        {
          break;
        }
        if ( v44 )
        {
          if ( v46 == 16 )
          {
            v37 = v43;
            v9 = -1073741643;
            StorEtwMiniportBugAbortTimeoutEvent(v43);
            v5 = a1;
            goto LABEL_97;
          }
          if ( (unsigned int)(v46 - 18) > 1 && v46 != 32 )
          {
            *(_BYTE *)(v43 + 17) |= 4u;
            if ( (int)RaidUnitAbortSrb(v44, v47) < 0 )
            {
              v37 = v43;
              *(_BYTE *)(v43 + 17) &= ~4u;
              if ( _InterlockedCompareExchange((volatile signed __int32 *)(v43 + 776), 0, 1) != 4 )
              {
                v5 = a1;
                v9 = -1073741643;
                goto LABEL_97;
              }
              RaidAdapterRequestComplete(*(_QWORD *)(v44 + 24), v43, 1);
              v4 = 0;
              v9 = 0;
              goto LABEL_43;
            }
          }
        }
        v15 = v42;
        ++v4;
      }
      v4 = 0;
LABEL_43:
      v15 = 0;
      v42 = 0;
      if ( !v52 || v16 >= 0x64 )
      {
        v5 = a1;
LABEL_11:
        if ( v9 == -1073741643 )
        {
          v37 = v43;
          goto LABEL_97;
        }
        goto LABEL_12;
      }
    }
  }
  if ( !a2[2] )
  {
    return v9;
  }
  while ( 1 )
  {
    v11 = (KSPIN_LOCK *)&a2[16 * (unsigned __int64)v4];
    v10 = v11 + 8;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v11 + 13, &LockHandle);
    v12 = v11[8];
    v13 = *((_DWORD *)v11 + 28);
    if ( (KSPIN_LOCK *)*v10 != v10 )
    {
      v7 = 1;
    }
    if ( v13 >= 0xFFFFFFFE )
    {
      goto LABEL_10;
    }
    if ( v13 && v13 <= v45 )
    {
      break;
    }
    if ( v13 > v45 )
    {
      v13 -= v45;
      *((_DWORD *)v11 + 28) = v13;
    }
    if ( !v13 )
    {
      goto LABEL_76;
    }
LABEL_10:
    v9 = 0;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( ++v4 >= a2[2] )
    {
      goto LABEL_11;
    }
  }
  *((_DWORD *)v11 + 28) = 0;
LABEL_76:
  v37 = v12 - 48;
  StorEtwHwTimeoutDetectedEvent(v12 - 48, 0);
  *((_DWORD *)v11 + 28) = -2;
  v9 = -1073741643;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_97:
  if ( a3 )
  {
    *a3 = v10;
  }
  if ( a4 && v37 )
  {
    *a4 = *(_QWORD *)(v37 + 168);
  }
LABEL_12:
  if ( v7 )
  {
    _interlockedbittestandset((volatile signed __int32 *)(v5 + 512), 2u);
  }
  return v9;
}
