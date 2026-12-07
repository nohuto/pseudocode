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
  AutoBoost *v12; // rax
  void *v13; // rdx
  AutoBoost *v14; // rdi
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // r12
  unsigned __int64 i; // rdi
  int IsCfgBitMapPageShared; // eax
  unsigned __int64 v21; // rsi
  int v22; // ebp
  __int64 v24; // r8
  unsigned int v25; // eax
  _KPROCESS *Process; // [rsp+50h] [rbp-78h]
  unsigned __int64 v27; // [rsp+58h] [rbp-70h]
  unsigned int v28[26]; // [rsp+60h] [rbp-68h] BYREF
  int v30; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v31; // [rsp+E0h] [rbp+18h] BYREF
  unsigned __int64 v32; // [rsp+E8h] [rbp+20h]

  v30 = a2;
  v3 = a1;
  memset(v28, 0, 28);
  Process = KeGetCurrentThread()->ApcState.Process;
  ControlAreaLoadConfig = MiGetControlAreaLoadConfig(**(_QWORD **)(a3 + 80));
  v7 = *(unsigned int *)(v6 + 24);
  v8 = *(unsigned __int8 *)(v6 + 32);
  v9 = *(unsigned int *)(v6 + 28);
  v32 = *(_QWORD *)(ControlAreaLoadConfig + 8);
  v10 = v3[2];
  LOBYTE(v30) = *(_BYTE *)(v6 + 33);
  v31 = *v3;
  v11 = (volatile signed __int64 *)(v10 + 40);
  v12 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v10 + 40), 0LL);
  v14 = v12;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 40), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v10 + 40), v12, (struct _KTHREAD *)(v10 + 40));
  }
  if ( v14 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v14, v13);
    }
    else
    {
      *((_BYTE *)v14 + 10) = 1;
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
  v15 = (v7 | (v8 << 32)) << 12;
  v16 = v31 + (((v7 | (v8 << 32)) << 6) & 0x3FFFFFFFFFFFFFFLL);
  v17 = v16 + (((((v9 | ((unsigned __int64)(unsigned __int8)v30 << 32)) << 12) | 0xFFF) - v15 + 1) >> 6);
  v27 = v31 + (v15 >> 6);
  memset(v28, 0, 28);
  v18 = (v17 - 1) | 0xFFF;
  for ( i = v16 & 0xFFFFFFFFFFFFF000uLL; i <= v18; i += 4096LL )
  {
    IsCfgBitMapPageShared = MiIsCfgBitMapPageShared(i, v10);
    if ( IsCfgBitMapPageShared == 3 )
    {
      v21 = i | 0x1FFFFF;
      if ( (i | 0x1FFFFF) > v18 )
      {
        v21 = (v17 - 1) | 0xFFF;
      }
      goto LABEL_12;
    }
    if ( IsCfgBitMapPageShared == 2 )
    {
      v21 = i | 0xFFF;
LABEL_12:
      v22 = MiSetProtectionOnSection((__int64)Process, v10, i, v21, 2, 0, &v31, &v30);
      if ( v22 < 0 )
      {
        goto LABEL_19;
      }
      i = v21 - 4095;
      v16 = v27;
LABEL_14:
      v3 = a1;
      continue;
    }
    if ( IsCfgBitMapPageShared != 1 )
    {
      if ( i >= v16 )
      {
        v24 = 0LL;
      }
      else
      {
        v24 = (unsigned int)(v16 - i);
      }
      if ( i + 4096 <= v17 )
      {
        v25 = 4096 - v24;
      }
      else
      {
        v25 = v17 - i - v24;
        if ( (_DWORD)v17 - (_DWORD)i == (_DWORD)v24 )
        {
          break;
        }
      }
      v22 = MiCopyToCfgBitMap(
              (__int64)v3,
              v32,
              v24,
              0,
              (char *)(i + (unsigned int)v24),
              v10,
              (unsigned int)(v24 + i - v16) >> 1 << 7,
              v28,
              v25,
              a3);
      if ( v22 < 0 )
      {
        goto LABEL_19;
      }
      goto LABEL_14;
    }
  }
  v22 = 0;
LABEL_19:
  if ( (_InterlockedExchangeAdd64(v11, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v10 + 40));
  }
  KeAbPostRelease(v10 + 40);
  return (unsigned int)v22;
}
