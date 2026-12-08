/*
 * XREFs of MiMarkSharedImageCfgBits
 * Callers:
 *     MiCommitVadCfgBits
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     MiCopyToCfgBitMap
 *     MiGetControlAreaLoadConfig
 *     MiIsCfgBitMapPageShared
 *     MiSetProtectionOnSection
 *     MiVadDeleted
 */

__int64 __fastcall MiMarkSharedImageCfgBits(__int64 *a1, int a2, __int64 a3)
{
  __int64 *v3; // rbp
  __int64 ControlAreaLoadConfig; // rax
  __int64 v6; // r8
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // r12
  ULONG_PTR v10; // r15
  volatile signed __int64 *v11; // rbx
  struct _KLOCK_ENTRIES *v12; // r9
  AutoBoost *v13; // rax
  void *v14; // rdx
  AutoBoost *v15; // rdi
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // r14
  unsigned __int64 v19; // r12
  unsigned __int64 i; // rdi
  int IsCfgBitMapPageShared; // eax
  unsigned __int64 v22; // rsi
  int v23; // ebp
  __int64 v25; // r8
  unsigned int v26; // eax
  _KPROCESS *Process; // [rsp+50h] [rbp-78h]
  unsigned __int64 v28; // [rsp+58h] [rbp-70h]
  unsigned int v29[26]; // [rsp+60h] [rbp-68h] BYREF
  int v31; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v32; // [rsp+E0h] [rbp+18h] BYREF
  unsigned __int64 v33; // [rsp+E8h] [rbp+20h]

  v31 = a2;
  v3 = a1;
  memset(v29, 0, 28);
  Process = KeGetCurrentThread()->ApcState.Process;
  ControlAreaLoadConfig = MiGetControlAreaLoadConfig(**(_QWORD **)(a3 + 80));
  v7 = *(unsigned int *)(v6 + 24);
  v8 = *(unsigned __int8 *)(v6 + 32);
  v9 = *(unsigned int *)(v6 + 28);
  v33 = *(_QWORD *)(ControlAreaLoadConfig + 8);
  v10 = v3[2];
  LOBYTE(v31) = *(_BYTE *)(v6 + 33);
  v32 = *v3;
  v11 = (volatile signed __int64 *)(v10 + 40);
  v13 = (AutoBoost *)KeAbPreAcquire(v10 + 40, 0LL, 0LL, v12);
  v15 = v13;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 40), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v10 + 40), v13, (struct _KTHREAD *)(v10 + 40));
  }
  if ( v15 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v15, v14);
    }
    else
    {
      *((_BYTE *)v15 + 10) = 1;
    }
  }
  if ( (unsigned int)MiVadDeleted(v10) )
  {
    if ( (_InterlockedExchangeAdd64(v11, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v10 + 40));
    }
    KeAbPostRelease(v10 + 40);
    return 3221225738LL;
  }
  v16 = (v7 | (v8 << 32)) << 12;
  v17 = v32 + (((v7 | (v8 << 32)) << 6) & 0x3FFFFFFFFFFFFFFLL);
  v18 = v17 + (((((v9 | ((unsigned __int64)(unsigned __int8)v31 << 32)) << 12) | 0xFFF) - v16 + 1) >> 6);
  v28 = v32 + (v16 >> 6);
  memset(v29, 0, 28);
  v19 = (v18 - 1) | 0xFFF;
  for ( i = v17 & 0xFFFFFFFFFFFFF000uLL; i <= v19; i += 4096LL )
  {
    IsCfgBitMapPageShared = MiIsCfgBitMapPageShared(i, v10);
    if ( IsCfgBitMapPageShared == 3 )
    {
      v22 = i | 0x1FFFFF;
      if ( (i | 0x1FFFFF) > v19 )
      {
        v22 = (v18 - 1) | 0xFFF;
      }
      goto LABEL_12;
    }
    if ( IsCfgBitMapPageShared == 2 )
    {
      v22 = i | 0xFFF;
LABEL_12:
      v23 = MiSetProtectionOnSection((__int64)Process, v10, i, v22, 2, 0, &v32, &v31);
      if ( v23 < 0 )
      {
        goto LABEL_19;
      }
      i = v22 - 4095;
      v17 = v28;
LABEL_14:
      v3 = a1;
      continue;
    }
    if ( IsCfgBitMapPageShared != 1 )
    {
      if ( i >= v17 )
      {
        v25 = 0LL;
      }
      else
      {
        v25 = (unsigned int)(v17 - i);
      }
      if ( i + 4096 <= v18 )
      {
        v26 = 4096 - v25;
      }
      else
      {
        v26 = v18 - i - v25;
        if ( (_DWORD)v18 - (_DWORD)i == (_DWORD)v25 )
        {
          break;
        }
      }
      v23 = MiCopyToCfgBitMap(
              (__int64)v3,
              v33,
              v25,
              0,
              (char *)(i + (unsigned int)v25),
              v10,
              (unsigned int)(v25 + i - v17) >> 1 << 7,
              v29,
              v26,
              a3);
      if ( v23 < 0 )
      {
        goto LABEL_19;
      }
      goto LABEL_14;
    }
  }
  v23 = 0;
LABEL_19:
  if ( (_InterlockedExchangeAdd64(v11, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v10 + 40));
  }
  KeAbPostRelease(v10 + 40);
  return (unsigned int)v23;
}
